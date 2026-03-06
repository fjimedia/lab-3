#ifndef STU_H
#define STU_H

#include "Lik.h"
#include "IDen.h"
#include <string>
using namespace std;

class Stu : public Lik, public IDen {
public:
    int godpos;
    string nomza4;
    double ball;

    Stu(string i, string f, int g, char p, int gp, string n, double b);
    double get() override;
    void inf();
};

#endif