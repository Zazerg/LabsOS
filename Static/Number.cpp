#include "../Headers/Number.h"

Number::Number(double x) : x_(x) {}

Number::Number(const Number &x) : x_(x.getDouble()) {}

Number Number::operator+(const Number &other) const {
    return Number(x_ + other.x_);
}

Number Number::operator-(const Number &other) const {
    return Number(x_ - other.x_);
}

Number Number::operator*(const Number &other) const {
    return Number(x_ * other.x_);
}

Number Number::operator/(const Number &other) const {
    return Number(x_ / other.x_);
}

double Number::getDouble() const {
    return x_;
}

const Number Number::Zero = Number(0);
const Number Number::One = Number(1);