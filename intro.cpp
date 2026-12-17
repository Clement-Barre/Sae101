#include <intro.h>
#include <jeu.h>

#include <iostream>
#include <vector>
#include <chrono>
#include <string>
#include <thread>
#include <cstdlib>

using namespace std;
using Lettre = vector<string>;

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
const vector<Lettre> LOGO = { K, A, M, I, APOSTROPHE, S, ESPACE, L, O, O, K, O, U, T };


void dessiner(size_t n) {
    for (size_t ligne = 0; ligne < LOGO[0].size(); ++ligne) {
        for (size_t i = 0; i < n; ++i) {
            cout << LOGO[i][ligne];
        }
        cout << '\n';
    }
}

void jouerIntro() {
    char entree = ' ';
    cout << "Set fullscreen for a better experience" << endl;
    cout << "Press 'k' to start" << endl;
    while (entree != 'k') {
        entree = getch();
    }
    cout << "\033[2J";
    cout << "\033[?25l";

    for (size_t n = 1; n <= LOGO.size(); ++n) {
        cout << "\033[H";
        dessiner(n);
        cout << flush;
        this_thread::sleep_for(chrono::milliseconds(500));
    }
    this_thread::sleep_for(chrono::milliseconds(1000));
    cout << "\033[?25h";
}