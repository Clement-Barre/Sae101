#ifndef TYPE_H
#define TYPE_H
#include <vector>
#include <iostream>
using namespace std;

/*!
 * \details Struct créeant les caractéristiques de position pour le joueur et la sortie
 * \author Alain Casali
 * \date 03-12-2026
 * \date 03-12-2026
 * \bug Aucun
 */

struct position {
    unsigned abscisse;
    unsigned ordonnee;
};

/*!
 * \details Type permettant la création d'une matrice 2D
 * \author Alain Casali
 * \date 03-12-2026
 * \date 03-12-2026
 * \bug Aucun
 */


typedef vector <char> ligne;
typedef vector <ligne> matrice2D;

#endif // TYPE_H