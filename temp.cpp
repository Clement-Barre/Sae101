#include <iostream>
#include <vector>
#include <termios.h>
#include <unistd.h>
#include <stack>
#include <random>
#include <algorithm>


using namespace std;

void clearScreen () {
    cout << "\033[H\033[2J";
}

const unsigned kReset   (0);
const unsigned kNoir    (30);
const unsigned kRouge   (31);
const unsigned kVert    (32);
const unsigned kJaune   (33);
const unsigned kBleu    (34);
const unsigned kMagenta (35);
const unsigned kCyan    (36);

void couleur (const unsigned & coul) {
    cout << "\033[" << coul <<"m";
}

typedef vector <char> ligne; // un type représentant une ligne de la grille
typedef vector <ligne> matrice2D; // un type représentant la grille
struct position {
    unsigned abscisse;
    unsigned ordonnee;
}; // un type représentant une coordonnée dans la grille

const char kSymboleJoueur1 = 'X';
const char kSymboleArrivee = 'O';
const char kVide           = ' ';
const char kMur            = '#';

// Truc à garder pour la SAE
bool operator ==(const position & p1, const position & p2){
    return p1.abscisse == p2.abscisse && p1.ordonnee == p2.ordonnee;
}

bool estValide(int ordonnee, int abscisse, unsigned nbLignes, unsigned nbColonnes) {
    return (ordonnee > 0 && ordonnee < static_cast<int>(nbLignes) - 1 &&
            abscisse > 0 && abscisse < static_cast<int>(nbColonnes) - 1);
}

void initMat (matrice2D & mat, unsigned nbligne, unsigned nbColumn, position & positionJoueur, position & posDrapeau){
    mat.assign(nbligne, ligne(nbColumn#include <iostream>
#include <vector>

                              using namespace std;


                              typedef vector <char> ligne; // un type représentant une ligne de la grille
                              typedef vector <ligne> matrice2D; // un type représentant la grille
                              struct position {
                                  unsigned abscisse;
                                  unsigned ordonnee;
                              }; // un type représentant une coordonnée dans la grille

                              const char kSymboleJoueur1 = 'X';
                              const char kSymboleArrivee = 'O';
                              const char kVide           = ' ';
                              // Truc à garder pour la SAE
                              bool operator ==(const position & p1, const position & p2){
                                  return p1.abscisse == p2.abscisse && p1.ordonnee == p2.ordonnee;
                              }


                              int main(){
                                  ppal();
                                  return 0;
                              }, kMur));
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


void afficheMatrice2D(const matrice2D & mat){
    if(mat.empty()) return;
    unsigned nbLignes = mat.size();
    unsigned nbColonnes = mat[0].size();
    for(unsigned k = 0; k < nbColonnes + 1; ++k){
        cout << "--";
    }
    cout<< endl;
    for(unsigned i = 0; i < nbLignes; ++i){
        cout << "|";
        for(unsigned j = 0; j < nbColonnes; ++j){
            if(mat[i][j] == kMur){
                couleur(kMagenta);
                cout << mat[i][j];
                couleur(kReset);
            }
            else if(mat[i][j] == kSymboleJoueur1){
                couleur(kRouge);
                cout << mat[i][j];
                couleur(kReset);
            }
            else if(mat[i][j] == kSymboleArrivee){
                couleur(kBleu);
                cout << mat[i][j];
                couleur(kReset);
            }
            else {
                cout << mat[i][j];
            }
            cout << ' ';
        }
        cout << "|" << endl;
    }
    for(unsigned i = 0; i < nbColonnes + 1; ++i){
        cout << "--";
    }
    cout << endl;
}

void bougeJeton(matrice2D & mat, char deplacement, position & pos, ushort & nbCoup) {
    if (deplacement >= 'A' && deplacement <= 'Z') {
        deplacement = deplacement - 'A' + 'a';
    }

    position cible = pos;

    if (deplacement == 'a' && cible.abscisse > 0) {                      // gauche
        --cible.abscisse;
    }
    else if (deplacement == 'e' && cible.abscisse < mat[0].size() - 1) { // droite
        ++cible.abscisse;
    }
    else if (deplacement == 'z' && cible.ordonnee > 0) {                 // haut
        --cible.ordonnee;
    }
    else if (deplacement == 's' && cible.ordonnee < mat.size() - 1) {    // bas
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
    unsigned nbligne;
    unsigned nbColumn;
    ushort nbCoup = 0;
    char touche;

    cout << "Cb de lignes ?" << endl;
    cin >> nbligne;
    cout << "Cb de colonnes ?" << endl;
    cin >> nbColumn;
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

int main(){
    ppal();
    return 0;
}