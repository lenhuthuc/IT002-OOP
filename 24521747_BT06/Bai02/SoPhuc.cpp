#include "SoPhuc.h"
#include <iostream>
using namespace std;

CSoPhuc::CSoPhuc() {
	Thuc = 0;
	Ao = 0;
}

CSoPhuc::CSoPhuc(float Thuc, float Ao) {
	this->Thuc = Thuc;
	this->Ao = Ao;
}

CSoPhuc::~CSoPhuc() {}

CSoPhuc CSoPhuc::operator+(const CSoPhuc& x) {
	CSoPhuc tmp;
	tmp.Thuc = Thuc + x.Thuc;
	tmp.Ao = Ao + x.Ao;
	return tmp;
}

CSoPhuc CSoPhuc::operator-(const CSoPhuc& x) {
	CSoPhuc tmp;
	tmp.Thuc = Thuc - x.Thuc;
	tmp.Ao = Ao - x.Ao;
	return tmp;
}

CSoPhuc CSoPhuc::operator*(const CSoPhuc& x) {
	CSoPhuc tmp;
	tmp.Thuc = Thuc * x.Thuc - Ao * x.Ao;
	tmp.Ao = Thuc * x.Ao + Ao * x.Thuc;
	return tmp;
}

CSoPhuc CSoPhuc::operator/(const CSoPhuc& x) {
	CSoPhuc tmp;
	tmp.Thuc = (Thuc * x.Thuc + Ao * x.Ao) / (x.Thuc * x.Thuc + x.Ao * x.Ao);
	tmp.Ao = (Ao * x.Thuc - Thuc * x.Ao) / (x.Thuc * x.Thuc + x.Ao * x.Ao);
	return tmp;
}

CSoPhuc& CSoPhuc::operator+=(const CSoPhuc& x) {
	*this = *this + x;
	return *this;
}

CSoPhuc& CSoPhuc::operator-=(const CSoPhuc& x) {
	*this = *this - x;
	return *this;
}

CSoPhuc& CSoPhuc::operator*=(const CSoPhuc& x) {
	*this = *this * x;
	return *this;
}

CSoPhuc& CSoPhuc::operator/=(const CSoPhuc& x) {
	*this = *this / x;
	return *this;
}

CSoPhuc& CSoPhuc::operator++() {
	*this = *this + CSoPhuc(1, 0);
	return *this;
}

CSoPhuc CSoPhuc::operator++(int) {
	CSoPhuc tmp = *this;
	++(*this);
	return tmp;
}

CSoPhuc& CSoPhuc::operator--() {
	*this = *this - CSoPhuc(1, 0);
	return *this;
}

CSoPhuc CSoPhuc::operator--(int) {
	CSoPhuc tmp = *this;
	--(*this);
	return *this;
}

CSoPhuc& CSoPhuc::operator=(const CSoPhuc& x) {
	this->Ao = x.Ao;
	this->Thuc = x.Thuc;
	return *this;
}

istream& operator>>(istream& is, CSoPhuc& x) {
	cout << endl;
	cout << "Nhap phan thuc: ";
	is >> x.Thuc;
	cout << "Nhap phan ao: ";
	is >> x.Ao;
	return is;
}

ostream& operator<<(ostream& os, const CSoPhuc& x) {
	os << x.Thuc << " + " << x.Ao << "i";
	return os;
}

