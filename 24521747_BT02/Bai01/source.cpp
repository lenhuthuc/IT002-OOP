#include <iostream>
#include "PhanSo.h"
using namespace std;

int main() {
	CPhanSo ps;
	cout << "Nhap phan so: " << endl;
	ps.Input();
	cout << "Phan so vua nhap: ";
	ps.Output();
	int x = ps.KiemTraPhanSo();
	if (x < 0) {
		cout << "Phan so am" << endl;
	}
	else if (x == 0) {
		cout << "Phan so bang 0" << endl;
	}
	else {
		cout << "Phan so duong" << endl;
	}
	return 0;
}