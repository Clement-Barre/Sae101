#include <jeu.h>
#include <iostream>
#include <vector>

using namespace std;


void initMat (matrice2D & mat, unsigned nbligne, unsigned nbColumn, position & positionJoueur, position & posDrapeau){
    mat.assign(nbligne, ligne(nbColumn, kVide));
    positionJoueur.ordonnee = 0;
    positionJoueur.abscisse = nbColumn - 1;
    posDrapeau.ordonnee = nbligne - 1;
    posDrapeau.abscisse = 0;
    mat[positionJoueur.ordonnee][positionJoueur.abscisse] = kSymboleJoueur1;
    mat[posDrapeau.ordonnee][posDrapeau.abscisse] = kSymboleArrivee;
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