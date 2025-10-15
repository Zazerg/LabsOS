#ifndef VECTOR_H
#define VECTOR_H

#include "Number.h"

#ifdef _WIN32
#ifdef VECTOR_EXPORTS
#define VECTOR_API __declspec(dllexport)
#else
#define VECTOR_API __declspec(dllimport)
#endif
#else
#define VECTOR_API
#endif

class VECTOR_API Vector {
private:
    Number x_, y_;
public:
    Vector(Number x, Number y);
    Number getX() const;
    Number getY() const;
    Number polarLength() const;
    Number polarAngle() const;
    Vector operator+(const Vector &v) const;
    static const Vector Zero;
    static const Vector One;
};

#endif //VECTOR_H
