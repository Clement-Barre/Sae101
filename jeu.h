#ifndef JEU_H
#define JEU_H
#include <type.h>
#include <constantes.h>
#include <iostream>
#include <vector>
#include <random>
#include <stack>
#include <algorithm>
#include <termios.h>
#include <unistd.h>
#include <affichage.h>

using namespace std;

/*!
 * \details Fonction qui vérifie si un élement est dans une grille (matrice ou tableau2D)
 * \author Alain Casali
 * \date 03-12-2026
 * \date 03-12-2026
 * \bug Aucun
 */

bool estValide(int ordonnee, int abscisse, unsigned nbLignes, unsigned nbColonnes);

/*!
 * \details Fonction qui permet de comparer deux type position
 * \author Alain Casali
 * \date 03-12-2026
 * \date 03-12-2026
 * \bug Aucun
 */

bool operator ==(const position & p1, const position & p2);

/*!
 * \details Fonction qui initilise une matrice
 * \author Alain Casali
 * \author Barre Clement
 * \date 03-12-2026
 * \date 03-12-2026
 * \bug Aucun
 */

void initMat (matrice2D & mat, unsigned nbligne, unsigned nbColumn, position & positionJoueur, position & posDrapeau);

/*!
    \details Fonction qui permet de bouger le joueur
    \author Alain Casali
    \author Mathieu Diser
    \date 17-12-2026
    \date 17-12-2026
    \bug Aucun
*/

char ignoreCaps(char deplacement);

/*!
    \details Fonction qui permet de bouger le joueur
    \author Alain Casali
    \author Mathieu Diser
    \date 17-12-2026
    \date 17-12-2026
    \bug Aucun
*/

void bougeJeton(matrice2D & mat, char deplacement, position & pos, ushort & nbCoup);

/*!
    \details Permet de lire directement l'input utilisateur
    \author Alain Casali
    \author Mathieu Diser
    \date 17-12-2026
    \date 17-12-2026
    \bug Aucun
*/

char getch();

/*!
    \details Fonction qui permet de lancer le jeu
    \author Alain Casali
    \author Mathieu Diser
    \date 17-12-2026
    \date 17-12-2026
    \bug Aucun
*/

void ppal();



#endif // JEU_H
