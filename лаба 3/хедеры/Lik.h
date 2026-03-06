#ifndef LIK_H
#define LIK_H

#include <string>
using namespace std;

class Lik {
public:
    string imya;
    string familiya;
    int god;
    char pol;

    Lik(string i, string f, int g, char p);
};

#endif