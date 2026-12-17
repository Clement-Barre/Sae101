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

const Lettre K = {
    R"( _  __ )",
    R"(| |/ / )",
    R"(| ' /  )",
    R"(|  <   )",
    R"(| . \  )",
    R"(|_|\_\ )",
};
const Lettre A = {
    R"(     /\      )",
    R"(    /  \     )",
    R"(   / /\ \    )",
    R"(  / /__\ \   )",
    R"( / /    \ \  )",
    R"(/_/      \_\ )",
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
    R"(| |     )",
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
    R"(| |  | | )",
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

#endif // CONSTANTES_H