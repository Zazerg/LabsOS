#ifndef NUMBER_H
#define NUMBER_H

#include "Number.h"

class Number {
private:
    double x_;
public:
    explicit Number(double x);
    Number(const Number &x);
    Number operator+(const Number &other) const;
    Number operator-(const Number &other) const;
    Number operator*(const Number &other) const;
    Number operator/(const Number &other) const;
    double getDouble() const;
    static const Number Zero;
    static const Number One;
};

#endif //NUMBER_H
