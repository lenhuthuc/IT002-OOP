#include "DiemKhongGian.h"
#include <iostream>
using namespace std;

CDiemKhongGian::CDiemKhongGian()
{
	x = y = z = 0;
}

CDiemKhongGian::~CDiemKhongGian() {}

istream& operator>>(istream& in, CDiemKhongGian& d)
{
	cout << "Nhap x: ";
	in >> d.x;
	cout << "Nhap y: ";
	in >> d.y;
	cout << "Nhap z: ";
	in >> d.z;
	return in;
}

ostream& operator<<(ostream& out, CDiemKhongGian& d)
{
	out << "Diem: (" << d.x << ", " << d.y << ", " << d.z << ")" << endl;
	return out;
}
