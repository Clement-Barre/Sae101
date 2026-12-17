#include <affichage.h>
#include <chemin.h>
#include <constantes.h>
#include <jeu.h>
#include <labyrinthe.h>
#include <scores.h>
#include <type.h>
#include <iostream>
#include <vector>

using namespace std;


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


int main()
{
    cout << "Hello World!" << endl;
    cout << "encore Hello !" << endl;
    return 0;
}
