#include "Diem.h"
#include <cmath>
using namespace std;

CDiem::CDiem() : x(0), y(0) {}

CDiem::CDiem(double x, double y) : x(x), y(y) {}
CDiem::~CDiem() {}


double CDiem::getX() const {
    return x;
}

double CDiem::getY() const {
    return y;
}

double CDiem::khoangCachGoc() const {
    return sqrt(x * x + y * y);
}

bool CDiem::operator==(const CDiem& other) const {
    if (khoangCachGoc() == other.khoangCachGoc())
        return true;
    else
        return false;
}

bool CDiem::operator!=(const CDiem& other) const {
    if (khoangCachGoc() != other.khoangCachGoc())
        return true;
    else
        return false;
}

bool CDiem::operator<(const CDiem& other) const {
    if (khoangCachGoc() < other.khoangCachGoc())
        return true;
    else
        return false;
}

bool CDiem::operator>(const CDiem& other) const {
    if (khoangCachGoc() > other.khoangCachGoc())
        return true;
    else
        return false;
}

bool CDiem::operator<=(const CDiem& other) const {
    if (*this < other || *this == other)
        return true;
    else
        return false;
}

bool CDiem::operator>=(const CDiem& other) const {
    if (*this > other || *this == other)
        return true;
    else
        return false;
}
