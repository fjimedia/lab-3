#ifndef PRE_H
#define PRE_H

#include "Lik.h"
#include "IDen.h"
#include <string>
using namespace std;

class Pre : public Lik, public IDen {
public:
    int gr;
    string dl;
    string st;
    string zv;
    int sj;

    Pre(string i, string f, int g, char p, int gr2, string d, string s, string z, int sj2);
    double get() override;
    void inf();
};

#endif