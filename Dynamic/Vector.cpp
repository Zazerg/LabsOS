#include <math.h>
#include "Vector.h"

Vector Vector::operator+(const Vector &v) const {
    return Vector(this->x_ + v.getX(), this->y_ + v.getY());
}

Number Vector::getX() const {
    return this->x_;
}

Number Vector::getY() const {
    return this->y_;
}

Number Vector::polarLength() const {
    return Number(sqrt(pow(this->x_.getDouble(), 2) + pow(this->y_.getDouble(), 2)));
}

Number Vector::polarAngle() const {
    return Number(atan2(this->y_.getDouble(), this->x_.getDouble()));
}

Vector::Vector(Number x, Number y) : x_(x), y_(y) {}

const Vector Vector::Zero = Vector(Number(0), Number(0));
const Vector Vector::One = Vector(Number(1), Number(1));
