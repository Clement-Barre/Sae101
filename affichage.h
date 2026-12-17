#ifndef AFFICHAGE_H
#define AFFICHAGE_H
#include <iostream>
#include <type.h>
#include <vector>
#include <constantes.h>
#include <stack>
#include <random>
#include <algorithm>
#include <termios.h>
#include <unistd.h>

using namespace std;

/*!
    \details Fonction pour la gestion des couleurs
    \author Alain Casali
    \author Mathieu Disier
    \date 17-12-2026
    \date 17-12-2026
    \bug Aucun
*/
void couleur(const unsigned & coul);

/*!
    \details Fonction qui permet de clear l'ecran
    \author Alain Casali
    \author Mathieu Disier
    \date 17-12-2026
    \date 17-12-2026
    \bug Aucun
*/
void clearScreen ();

/*!
    \details Fonction qui permet d'afficher la matrice
    \author Alain Casali
    \author Mathieu Disier
    \date 17-12-2026
    \date 17-12-2026
    \bug Aucun
*/

void afficheMatrice2D(const matrice2D & mat);

#endif // AFFICHAGE_H
