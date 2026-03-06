#ifndef VIZ_H
#define VIZ_H

#include "ILo.h"
#include <string>
using namespace std;

class Viz : public ILo {
protected:
    double* a;
    int n;

public:
    Viz();
    Viz(int sz);
    virtual ~Viz();

    void set1(int p, double v);
    void setM(double m[], int sz);
    virtual double get();

    virtual void lts();
    virtual void ltf(string f);
};

#endif