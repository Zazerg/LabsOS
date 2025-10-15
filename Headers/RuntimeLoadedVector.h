#ifndef RUNTIMELOADEDVECTOR_H
#define RUNTIMELOADEDVECTOR_H

#include "Number.h"

class RTLVector {
protected:
    Number x_, y_;
public:
    RTLVector(Number x, Number y) : x_(x), y_(y) {}
    virtual Number getX() const = 0;
    virtual Number getY() const = 0;
    virtual Number polarLength() const = 0;
    virtual Number polarAngle() const = 0;
    virtual RTLVector* operator+(const RTLVector &v) const = 0;
    virtual ~RTLVector() {};
};

#endif //RUNTIMELOADEDVECTOR_H
