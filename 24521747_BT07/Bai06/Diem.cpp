#include "Diem.h"
#include <iostream>
using namespace std;

CDiem::CDiem() : x(0), y(0) {}
CDiem::CDiem(int x, int y) : x(x), y(y) {}
CDiem::~CDiem() {}

int CDiem::getX() const {
	return x;
}

int CDiem::getY() const {
	return y;
}

bool CDiem::operator==(const CDiem& other) const {
	if (this->x == other.x && this->y == other.y) {
		return true;
	}
	return false;
}

bool CDiem::operator!=(const CDiem& other) const {
	if (this->x != other.x || this->y != other.y) {
		return true;
	}
	return false;
}

bool CDiem::operator<(const CDiem& other) const {
	if (this->x < other.x || (this->x == other.x && this->y < other.y)) {
		return true;
	}
	return false;
}

bool CDiem::operator>(const CDiem& other) const {
	if (this->x > other.x || (this->x == other.x && this->y > other.y)) {
		return true;
	}
	return false;
}

bool CDiem::operator<=(const CDiem& other) const {
	if (*this < other || *this == other) {
		return true;
	}
	return false;
}

bool CDiem::operator>=(const CDiem& other) const {
	if (*this > other || *this == other) {
		return true;
	}
	return false;
}

istream& operator>>(istream& is, CDiem& d) {
	is >> d.x >> d.y;
	return is;
}

ostream& operator<<(ostream& os, CDiem& d) {
	os << "(" << d.x << ", " << d.y << ")";
	return os;
}

