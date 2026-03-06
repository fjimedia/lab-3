#ifndef MYVIZ_H
#define MYVIZ_H

#include "Viz.h"
#include "IMix.h"

class MyViz : public Viz, public IMix {
public:
    MyViz(int sz);
    double get() override;
    void lts() override;
    void ltf(string f) override;
    void mix() override;
    void mix2(int i, int j) override;
};

#endif