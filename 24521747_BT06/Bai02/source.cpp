#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
	CSoPhuc a;
	cout << "Nhap so phuc a: ";
	cin >> a;
	cout << "So phuc a: " << a << endl;
	CSoPhuc b;
	cout << "Nhap so phuc b: ";
	cin >> b;
	cout << "So phuc b: " << b << endl;
	CSoPhuc c = a + b;
	cout << "Tong: " << c << endl;
	c = a - b;
	cout << "Hieu: " << c << endl;
	c = a * b;
	cout << "Tich: " << c << endl;
	c = a / b;
	cout << "Thuong: " << c << endl;
	c = a;
	c += b;
	cout << "Cong gan: " << c << endl;
	c = a;
	c -= b;
	cout << "Tru gan: " << c << endl;
	c = a;
	c *= b;
	cout << "Nhan gan: " << c << endl;
	c = a;
	c /= b;
	cout << "Chia gan: " << c << endl;
	c = a++;
	cout << "Hau to: " << c << endl;
	c = ++a;
	cout << "Tien to: " << c << endl;
	c = a--;
	cout << "Hau to: " << c << endl;
	c = --a;
	cout << "Tien to: " << c << endl;
	return 0;
}