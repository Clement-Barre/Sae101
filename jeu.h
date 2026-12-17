#ifndef JEU_H
#define JEU_H
#include <type.h>
#include <constantes.h>

/*!
 * \details Fonction qui initilise une matrice
 * \author Alain Casali
 * \author Barre Clement
 * \date 03-12-2026
 * \date 03-12-2026
 * \bug Aucun
 */
void initMat (matrice2D & mat, unsigned nbligne, unsigned nbColumn, position & positionJoueur, position & posDrapeau);


void bougeJeton (matrice2D & mat, char deplacement, position & pos, ushort & nbCoup);

#endif // JEU_H
