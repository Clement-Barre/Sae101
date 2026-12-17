#include <iostream>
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
}