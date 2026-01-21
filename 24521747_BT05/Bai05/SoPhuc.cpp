#include "SoPhuc.h"
using namespace std;

CSoPhuc::CSoPhuc() {}
CSoPhuc::CSoPhuc(int phanThuc, int phanAo) : PhanThuc(phanThuc), PhanAo(phanAo) {}
CSoPhuc::~CSoPhuc() {}
istream& operator>>(istream& is, CSoPhuc& sp) {
	cout << "\nNhap phan thuc : ";
	is >> sp.PhanThuc;
	cout << "\nNhap phan ao : ";
	is >> sp.PhanAo;
	return is;
}
ostream& operator<<(ostream& os, const CSoPhuc sp) {
	os << sp.PhanThuc << " + " << sp.PhanAo << "i";
	return os;
}

CSoPhuc& CSoPhuc::operator=(const CSoPhuc & sp) {
	this->PhanThuc = sp.PhanThuc;
	this->PhanAo = sp.PhanAo;
	return *this;
}
