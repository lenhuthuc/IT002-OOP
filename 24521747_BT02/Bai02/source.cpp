#include <iostream>
#include "ToaDo.h"
using namespace std;

int main() {
	CToaDo td1, td2;
	cout << "Nhap toa do 1: " << endl;
	td1.Nhap();
	cout << "Nhap toa do 2: " << endl;
	td2.Nhap();
	cout << "Toa do 1: ";
	td1.Xuat();
	cout << "Toa do 2: ";
	td2.Xuat();
	cout << "Khoang cach giua 2 toa do: " << td1.TinhKhoangCach(td2) << endl;
	return 0;
}