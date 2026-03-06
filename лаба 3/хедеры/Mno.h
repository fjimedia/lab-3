#ifndef MNO_H
#define MNO_H

#include "Viz.h"

class Mno : public Viz {
public:
    Mno(int sz);
    double get() override;
    void lts() override;
    void ltf(string f) override;
};

#endif