#include <iostream>
#include "Ngay.h"
using namespace std;

int main() {
	CNgay Ngay;
	Ngay.Nhap();
	cout << "Ngay hom sau: ";
	Ngay.NgayHomQua().Xuat();
	cout << endl;
	return 0;

}