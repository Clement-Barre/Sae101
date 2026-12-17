#ifndef TYPE_H
#define TYPE_H
#include <vector>
#include <iostream>
using namespace std;

struct position {
    unsigned abscisse;
    unsigned ordonnee;
};

typedef vector <char> ligne;
typedef vector <ligne> matrice2D;

#endif // TYPE_H