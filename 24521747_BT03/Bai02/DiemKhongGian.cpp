#include "DiemKhongGian.h"

CDiemKhongGian::CDiemKhongGian()
{
	Ox = 0;
	Oy = 0;
	Oz = 0;
}

CDiemKhongGian::CDiemKhongGian(int x, int y, int z)
{
	Ox = x;
	Oy = y;
	Oz = z;
}

CDiemKhongGian::~CDiemKhongGian() {}

istream& operator >> (istream& is, CDiemKhongGian& x) {
	cout << "Nhap toa do x: ";
	is >> x.Ox;
	cout << "Nhap toa do y: ";
	is >> x.Oy;
	cout << "Nhap toa do z: ";
	is >> x.Oz;
	return is;
}

ostream& operator << (ostream& os, CDiemKhongGian& x) {
	os << "Toa do diem la: (" << x.Ox << ", " << x.Oy << ", " << x.Oz << ")" << endl;
	return os;
}
