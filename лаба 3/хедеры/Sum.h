#ifndef SUM_H
#define SUM_H

#include "Viz.h"

class Sum : public Viz {
public:
    Sum(int sz);
    double get() override;
    void lts() override;
    void ltf(string f) override;
};

#endif
