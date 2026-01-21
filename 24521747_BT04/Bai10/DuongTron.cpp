#include "DuongTron.h"
#include <iostream>
using namespace std;

CDuongTron::CDuongTron()
{
	O = CDiem();
	r = 0;
}

CDuongTron::~CDuongTron()
{
}

istream& operator >> (istream& is, CDuongTron& dt)
{
	cout << "Nhap tam O: " << endl;
	is >> dt.O;
	cout << "Nhap ban kinh r: ";
	is >> dt.r;
	return is;
}

ostream& operator << (ostream& os, CDuongTron dt)
{
	os << "Duong tron: " << "( x - " << dt.O.getX() << " )^2 + ( y - " << dt.O.getY() << " )^2 = " << dt.r * dt.r << endl;
	return os;
}
