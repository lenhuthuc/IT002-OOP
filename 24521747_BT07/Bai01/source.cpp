#include <iostream>
#include "PhanSo.h"
using namespace std;

int main() {
	CPhanSo ps1(3, 4);
	CPhanSo ps2(5, 6);

	cout << "Phan so 1: " << ps1 << endl;
	cout << "Phan so 2: " << ps2 << endl;
	if (ps1 < ps2) {
		cout << "Phan so 1 nho hon phan so 2" << endl;
	}
	else {
		cout << "Phan so 1 khong nho hon phan so 2" << endl;
	}
	return 0;
}