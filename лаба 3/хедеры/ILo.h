#ifndef ILO_H
#define ILO_H

#include <string>
using namespace std;

class ILo {
public:
    virtual void lts() = 0;
    virtual void ltf(string f) = 0;
    virtual ~ILo() {}
};

#endif