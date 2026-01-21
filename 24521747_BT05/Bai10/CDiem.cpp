#include "Diem.h"
#include <iostream>
using namespace std;

CDiem::CDiem() : x(0), y(0) {}
CDiem::CDiem(double x, double y) : x(x), y(y) {}
CDiem::~CDiem() {}

int CDiem::getX() const {
	return x;
}

int CDiem::getY() const {
	return y;
}

istream& operator>>(istream& is, CDiem& d) {
	cout << "Nhap toa do x: ";
	is >> d.x;
	cout << "Nhap toa do y: ";
	is >> d.y;
	return is;
}

ostream& operator<<(ostream& os, const CDiem& d) {
	os << "(" << d.x << ", " << d.y << ")";
	return os;
}

CDiem& CDiem::operator=(const CDiem& d) {
	if (this != &d) { 
		this->x = d.x;
		this->y = d.y;
	}
	return *this;
}
