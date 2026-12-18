#include "jeu.h"
#include <iostream>
#include <vector>

using namespace std;

bool estValide(int ordonnee, int abscisse, unsigned nbLignes, unsigned nbColonnes) {
    return (ordonnee > 0 && ordonnee < static_cast<int>(nbLignes) - 1 &&
            abscisse > 0 && abscisse < static_cast<int>(nbColonnes) - 1);
}

bool operator ==(const position & p1, const position & p2){
    return p1.abscisse == p2.abscisse && p1.ordonnee == p2.ordonnee;
}

void initMat (matrice2D & mat, unsigned nbligne, unsigned nbColumn, position & positionJoueur, position & posDrapeau){
    mat.assign(nbligne, ligne(nbColumn,kMur));
    random_device generateurMateriel;
    mt19937 moteurAleatoire(generateurMateriel());
    const int deltaOrdonnee[4] = {-2, 2, 0, 0};
    const int deltaAbscisse[4] = {0, 0, -2, 2};
    position depart = {1, 1};
    mat[depart.ordonnee][depart.abscisse] = kVide;
    stack<position> pile;
    pile.push(depart);
    while(!pile.empty()) {
        position actuelle = pile.top();
        vector<int> directions = {0,1,2,3};
        std::shuffle(directions.begin(), directions.end(), moteurAleatoire);
        bool aAvance = false;
        for (int dir : directions){
            int nouvelleOrdonnee = static_cast<int>(actuelle.ordonnee) + deltaOrdonnee[dir];
            int nouvelleAbscisse = static_cast<int>(actuelle.abscisse) + deltaAbscisse[dir];
            if(estValide(nouvelleOrdonnee, nouvelleAbscisse, nbligne, nbColumn) && mat[nouvelleOrdonnee][nouvelleAbscisse] == kMur){
                unsigned murOrdonnee = static_cast<unsigned>(static_cast<int>(actuelle.ordonnee) + deltaOrdonnee[dir] / 2);
                unsigned murAbscisse = static_cast<unsigned>(static_cast<int>(actuelle.abscisse) + deltaAbscisse[dir] / 2);
                mat[murOrdonnee][murAbscisse] = kVide;
                position suivante = {
                    static_cast<unsigned>(nouvelleAbscisse),
                    static_cast<unsigned>(nouvelleOrdonnee)
                };
                mat[suivante.ordonnee][suivante.abscisse] = kVide;
                pile.push(suivante);
                aAvance = true;
                break;
            }
        }
        if(!aAvance){
            pile.pop();
        }
    }
    positionJoueur.abscisse = nbColumn - 2;
    positionJoueur.ordonnee = 0;
    mat[positionJoueur.ordonnee][positionJoueur.abscisse] = kSymboleJoueur1;
    for(unsigned col = 1; col < nbColumn - 1; ++col){
        if(mat[nbligne - 2][col] == kVide){
            posDrapeau.abscisse = col;
            posDrapeau.ordonnee = nbligne - 1;
            mat[posDrapeau.ordonnee][posDrapeau.abscisse] = kSymboleArrivee;
            break;
        }
    }
}

char ignoreCaps(char deplacement) {
    if (deplacement >= 'A' && deplacement <= 'Z') {
        return static_cast<char>(deplacement - 'A' + 'a');
    }
    return deplacement;
}

void bougeJeton(matrice2D & mat, char deplacement, position & pos, ushort & nbCoup) {
    if (mat.empty() || mat[0].empty()) {                                // Evite un crash si case vide
        return;
    }

    const char cmd = ignoreCaps(deplacement);
    position cible = pos;

    if (cmd == kGauche && cible.abscisse > 0) {                         // gauche
        --cible.abscisse;
    }
    else if (cmd == kDroite && cible.abscisse < mat[0].size() - 1) {    // droite
        ++cible.abscisse;
    }
    else if (cmd == kHaut && cible.ordonnee > 0) {                      // haut
        --cible.ordonnee;
    }
    else if (cmd == kBas && cible.ordonnee < mat.size() - 1) {          // bas
        ++cible.ordonnee;
    }

    // On bloque si la position n'a pas changé OU si la case visée est un mur
    if (!(cible == pos) && mat[cible.ordonnee][cible.abscisse] != kMur) {
        mat[pos.ordonnee][pos.abscisse] = kVide;
        pos = cible;
        mat[pos.ordonnee][pos.abscisse] = kSymboleJoueur1;
        ++nbCoup;
    }
}


char getch() {
    char buf = 0;
    struct termios old_tio, new_tio;

    tcgetattr(STDIN_FILENO, &old_tio); // Sauvegarde des paramètres actuels
    new_tio = old_tio;
    new_tio.c_lflag &= ~(ICANON | ECHO); // Désactivation du mode canonique et de l'écho
    tcsetattr(STDIN_FILENO, TCSANOW, &new_tio); // Application des nouveaux paramètres

    read(STDIN_FILENO, &buf, 1); // Lecture d'un seul caractère

    tcsetattr(STDIN_FILENO, TCSANOW, &old_tio); // Restauration des paramètres initiaux
    return buf;
}

void ppal(){
    matrice2D mat;
    position positionJoueur;
    position posDrapeau;
    unsigned nbligne = 0;
    unsigned nbColumn = 0;
    ushort nbCoup = 0;
    char touche;

    while (nbligne < 5 || nbligne > 45) {
        cout << "Cb de lignes ? (minimum 5 et maximum 45)" << endl;
        cin >> nbligne;
        if (nbligne%2 == 0) {nbligne += 1;};
    } while (nbColumn < 5 || nbColumn > 85) {
        cout << "Cb de colonnes ? (minimum 5 et maximum 85)" << endl;
        cin >> nbColumn;
        if (nbColumn%2 == 0) {nbColumn += 1;};
    }
    cin.ignore();   // enlève le '\n' resté après la saisie du nombre

    initMat(mat, nbligne, nbColumn, positionJoueur, posDrapeau);

    while (!(positionJoueur == posDrapeau)) {
        clearScreen();
        afficheMatrice2D(mat);
        cout << "Où vous déplacer ? a. Gauche ; z. Haut ; e. Droite ; s. Bas : ";
        touche = getch();
        bougeJeton(mat, touche, positionJoueur, nbCoup);
    }

    clearScreen();
    afficheMatrice2D(mat);
    cout << "Bravo ! Arrivé en " << nbCoup << " déplacements." << endl;
}
