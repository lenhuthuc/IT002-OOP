#include "SoPhuc.h"
#include <iostream>
using namespace std;

CSoPhuc::CSoPhuc() : thuc(0), ao(0) {}
CSoPhuc::CSoPhuc(double thuc, double ao) : thuc(thuc), ao(ao) {}

CSoPhuc::~CSoPhuc() {}

double CSoPhuc::Module() const {
	double module = sqrt(thuc * thuc + ao * ao);
	return module;
}

double CSoPhuc::getThuc() const {
	return thuc;
}

double CSoPhuc::getAo() const {
	return ao;
}

bool CSoPhuc::operator==(const CSoPhuc& other) const {
	if (this->Module() == other.Module()) {
		return true;
	}
	return false;
}

bool CSoPhuc::operator!=(const CSoPhuc& other) const {
	if (this->Module() != other.Module()) {
		return true;
	}
	return false;
}

bool CSoPhuc::operator<(const CSoPhuc& other) const {
	if (this->Module() < other.Module()) {
		return true;
	}
	return false;
}

bool CSoPhuc::operator>(const CSoPhuc& other) const {
	if (this->Module() > other.Module()) {
		return true;
	}
	return false;
}

bool CSoPhuc::operator<=(const CSoPhuc& other) const {
	if (*this < other || *this == other) {
		return true;
	}
	return false;
}

bool CSoPhuc::operator>=(const CSoPhuc& other) const {
	if (*this > other || *this == other) {
		return true;
	}
	return false;
}

istream& operator>>(istream& is, CSoPhuc& sp) {
	is >> sp.thuc >> sp.ao;
	return is;
}

ostream& operator<<(ostream& os, CSoPhuc& sp) {
	os << sp.thuc << " + " << sp.ao << "i";
	return os;
}




