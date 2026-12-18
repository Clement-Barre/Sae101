#ifndef CONSTANTES_H
#define CONSTANTES_H
#include <iostream>
#include <vector>

using namespace std;
using Lettre = vector<string>;

const unsigned kReset   (0);
const unsigned kNoir    (30);
const unsigned kRouge   (31);
const unsigned kVert    (32);
const unsigned kJaune   (33);
const unsigned kBleu    (34);
const unsigned kMagenta (35);
const unsigned kCyan    (36);

const char kSymboleJoueur1 = 'X';
const char kSymboleArrivee = 'O';
const char kVide           = ' ';
const char kMur            = '#';
const char kHaut           = 'z';
const char kBas            = 's';
const char kGauche         = 'q';
const char kDroite         = 'd';

const Lettre K = {
    R"( _  __ )",
    R"(| |/ / )",
    R"(| ' /  )",
    R"(|  <   )",
    R"(| . \  )",
    R"(|_|\_\ )",
};
const Lettre A = {
    R"( ________  )",
    R"(|     ___| )",
    R"(|    |___| )",
    R"(|        | )",
    R"(|  |--|  | )",
    R"(|__|  |__| )",
};
const Lettre M = {
    R"( __  __  )",
    R"(|  \/  | )",
    R"(| |\/| | )",
    R"(| |  | | )",
    R"(| |  | | )",
    R"(|_|  |_| )",
};
const Lettre I = {
    R"( ___  )",
    R"(|_ _| )",
    R"( | |  )",
    R"( | |  )",
    R"( | |  )",
    R"(|___| )",
};
const Lettre APOSTROPHE = {
    R"( / )",
    R"(/  )",
    R"(   )",
    R"(   )",
    R"(   )",
    R"(   )",
};
const Lettre S = {
    R"( ____    )",
    R"(/ ___|   )",
    R"(| (___   )",
    R"( \___ \  )",
    R"( ____) | )",
    R"(|_____/  )",
};
const Lettre ESPACE = {
    R"(    )",
    R"(    )",
    R"(    )",
    R"(    )",
    R"(    )",
    R"(    )",
};
const Lettre L = {
    R"(        )",
    R"(| |     )",
    R"(| |     )",
    R"(| |     )",
    R"(| |___  )",
    R"(|_____| )",
};
const Lettre O = {
    R"(  ____   )",
    R"( / __ \  )",
    R"(| |  | | )",
    R"(| |  | | )",
    R"(| |__| | )",
    R"( \____/  )",
};
const Lettre U = {
    R"(         )",
    R"(| |  | | )",
    R"(| |  | | )",
    R"(| |  | | )",
    R"(| |__| | )",
    R"( \____/  )",
};
const Lettre T = {
    R"( _______  )",
    R"(|__   __| )",
    R"(   | |    )",
    R"(   | |    )",
    R"(   | |    )",
    R"(   |_|    )",
};
const vector<Lettre> LOGO = { K, A, M, I, APOSTROPHE, S, ESPACE, L, O, O, K, O, U, T };

#endif // CONSTANTES_H