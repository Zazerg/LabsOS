#include "RuntimeLoadedVector.h"

#include <math.h>
#include "../Headers/RuntimeLoadedVector.h"

class RuntimeLoadedVector : public RTLVector {
public:
    RuntimeLoadedVector(Number x, Number y) : RTLVector(x, y) {};

    RTLVector* operator+(const RTLVector &v) const {
        return new RuntimeLoadedVector(this->x_ + v.getX(), this->y_ + v.getY());
    }

    Number getX() const {
        return this->x_;
    }

    Number getY() const {
        return this->y_;
    }

    Number polarLength() const {
        return Number(sqrt(pow(this->x_.getDouble(), 2) + pow(this->y_.getDouble(), 2)));
    }

    Number polarAngle() const {
        return Number(atan2(this->y_.getDouble(), this->x_.getDouble()));
    }
};

#ifdef _WIN32
#define RTLVECTOR_API __declspec(dllexport)
#else
#define RTLVECTOR_API
#endif
extern "C" RTLVECTOR_API RTLVector* createVector(Number x, Number y) {
    return new RuntimeLoadedVector(x, y);
}
