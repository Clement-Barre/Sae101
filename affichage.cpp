#include "affichage.h"
#include <iostream>

using namespace std;


void couleur (const unsigned & coul) {
    cout << "\033[" << coul <<"m";
}


void clearScreen () {
    cout << "\033[H\033[2J";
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


int main(){

}