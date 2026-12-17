#include <affichage.h>
#include <iostream>


using namespace std;


void couleur (const unsigned & coul) {
    cout << "\033[" << coul << "m" ;
}

void clearScreen () {
    cout << "\033[H\033[2J";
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