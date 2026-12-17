#include <iostream>
#include <vector>

using namespace std;

void clearScreen () {
    cout << "\033[H\033[2J";
}

const char kMur = '#';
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
// Truc à garder pour la SAE
bool operator ==(const position & p1, const position & p2){
    return p1.abscisse == p2.abscisse && p1.ordonnee == p2.ordonnee;
}



void initMat (matrice2D & mat, unsigned nbligne, unsigned nbColumn,
             position & positionJoueur, position & posDrapeau){
    mat.assign(nbligne, ligne(nbColumn, kVide));
    positionJoueur.ordonnee = 0;
    positionJoueur.abscisse = nbColumn - 1;
    posDrapeau.ordonnee = nbligne - 1;
    posDrapeau.abscisse = 0;
    mat[positionJoueur.ordonnee][positionJoueur.abscisse] = kSymboleJoueur1;
    mat[posDrapeau.ordonnee][posDrapeau.abscisse] = kSymboleArrivee;
}


void afficheMatrice2D(const matrice2D & mat){
    for(size_t k = 0; k <= mat[0].size()+1; ++k){
        cout << "-";
    }
    cout<< endl;
    for(size_t i = 0; i < mat.size(); ++i){
        cout << "|";
        for(size_t j = 0; j < mat[i].size(); ++j){
            if(mat[i][j] == kSymboleJoueur1){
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
        }
        cout << "|" << endl;
    }
    for(size_t y = 0; y <= mat[0].size()+1; ++y){
        cout << "-";
    }
    cout << endl;
}

void bougeJeton (matrice2D & mat, char deplacement, position & pos, ushort & nbCoup){
    if (deplacement >= 'A' && deplacement <= 'Z') {
        deplacement = deplacement - 'A' + 'a';
    }
    position ancienne = pos;

    if (deplacement == 'a' && pos.abscisse > 0) {                 // gauche
        --pos.abscisse;
    }
    else if (deplacement == 'e' && pos.abscisse < mat[0].size() - 1) { // droite
        ++pos.abscisse;
    }
    else if (deplacement == 'z' && pos.ordonnee > 0) {            // haut
        --pos.ordonnee;
    }
    else if (deplacement == 's' && pos.ordonnee < mat.size() - 1) {    // bas
        ++pos.ordonnee;
    }

    // Si la position a changé : on déplace le X et on compte le coup
    if (!(pos == ancienne)) {
        mat[ancienne.ordonnee][ancienne.abscisse] = kVide;
        mat[pos.ordonnee][pos.abscisse] = kSymboleJoueur1;
        ++nbCoup;
    }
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
        cin.get(touche);
        cin.ignore();   // enlève le '\n' laissé par la touche Entrée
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