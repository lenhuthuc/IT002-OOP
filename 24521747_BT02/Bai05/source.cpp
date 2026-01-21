#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
	CSoPhuc sp1, sp2;
	cout << "Nhap so phuc thu nhat : " << endl;
	sp1.Nhap();
	cout << "Nhap so phuc thu hai : " << endl;
	sp2.Nhap();
	CSoPhuc kq = sp1.Cong(sp2);
	cout << "Tong 2 so phuc la : ";
	kq.Xuat();
	cout << "Hieu 2 so phuc la : ";
	kq = sp1.Tru(sp2);
	kq.Xuat();
	cout << "Tich 2 so phuc la : ";
	kq = sp1.Nhan(sp2);
	kq.Xuat();
	return 0;
}