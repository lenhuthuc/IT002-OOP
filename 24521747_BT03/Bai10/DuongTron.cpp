#include "DuongTron.h"
#include "Diem.h"
#include <iostream>
using namespace std;

CDuongTron::CDuongTron()
{
	tam = CDiem();
	r = 0;
}

CDuongTron::CDuongTron(CDiem tam, float r)
{
	this->tam = tam;
	this->r = r;
}

CDuongTron::~CDuongTron() {}

istream& operator>>(istream& in, CDuongTron& dt)
{
	cout << "Nhap tam duong tron:\n";
	in >> dt.tam;
	cout << "Nhap ban kinh: ";
	in >> dt.r;
	return in;
}

ostream& operator<<(ostream& out, CDuongTron dt)
{
	out << "Phuong trinh duong tron:\n";
	out << "(x - " << dt.tam.getX() << ")^2 + (y - " << dt.tam.getY() << ")^2 = " << dt.r * dt.r << "\n";
	return out;
}


