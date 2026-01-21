#include "DiemKhongGian.h"
#include <iostream>
using namespace std;

CDiemKhongGian::CDiemKhongGian() : x(0), y(0), z(0) {}
CDiemKhongGian::CDiemKhongGian(int x, int y, int z) : x(x), y(y), z(z) {}
CDiemKhongGian::~CDiemKhongGian() {}

int CDiemKhongGian::getX() const {
	return x;
}

int CDiemKhongGian::getY() const {
	return y;
}

int CDiemKhongGian::getZ() const {
	return z;
}

bool CDiemKhongGian::operator==(const CDiemKhongGian& other) const {
	if (this->x == other.x && this->y == other.y && this->z == other.z) {
		return true;
	}
	return false;
}

bool CDiemKhongGian::operator!=(const CDiemKhongGian& other) const {
	if (this->x != other.x || this->y != other.y || this->z != other.z) {
		return true;
	}
	return false;
}

bool CDiemKhongGian::operator<(const CDiemKhongGian& other) const {
	if (this->x < other.x || (this->x == other.x && this->y < other.y) ||
		(this->x == other.x && this->y == other.y && this->z < other.z)) {
		return true;
	}
	return false;
}

bool CDiemKhongGian::operator>(const CDiemKhongGian& other) const {
	if (this->x > other.x || (this->x == other.x && this->y > other.y) ||
		(this->x == other.x && this->y == other.y && this->z > other.z)) {
		return true;
	}
	return false;
}

bool CDiemKhongGian::operator<=(const CDiemKhongGian& other) const {
	if (*this < other || *this == other) {
		return true;
	}
	return false;
}

bool CDiemKhongGian::operator>=(const CDiemKhongGian& other) const {
	if (*this > other || *this == other) {
		return true;
	}
	return false;
}

istream& operator>>(istream& is, CDiemKhongGian& d) {
	is >> d.x >> d.y >> d.z;
	return is;
}

ostream& operator<<(ostream& os, CDiemKhongGian& d) {
	os << "(" << d.x << ", " << d.y << ", " << d.z << ")";
	return os;
}

