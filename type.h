#ifndef TYPE_H
#define TYPE_H
#include <vector>
#include <iostream>

using namespace std;

#endif // TYPE_H

struct position {
    unsigned abscisse;
    unsigned ordonnee;
};

typedef vector<char> ligne;
typedef vector<ligne> matrice2D;