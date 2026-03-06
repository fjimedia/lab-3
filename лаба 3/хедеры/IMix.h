#ifndef IMIX_H
#define IMIX_H

class IMix {
public:
    virtual void mix() = 0;
    virtual void mix2(int i, int j) = 0;
    virtual ~IMix() {}
};

#endif