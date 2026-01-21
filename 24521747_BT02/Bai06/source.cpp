#include <iostream>
#include "Ngay.h"
using namespace std;

int main() {
	CNgay a;
	a.Nhap();
	a.Xuat();
	CNgay b = a.NgayHomSau();
	b.Xuat();
	return 0;
}