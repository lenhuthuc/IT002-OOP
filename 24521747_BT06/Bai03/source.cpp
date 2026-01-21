#include <iostream>
#include "DonThuc.h"
using namespace std;

int main() {
	CDonThuc dt1;
	cout << "Nhap don thuc 1: " << endl;
	cin >> dt1;
	cout << "Don thuc 1: " << dt1 << endl;
	CDonThuc dt2;
	cout << "Nhap don thuc 2: " << endl;
	cin >> dt2;
	cout << "Don thuc 2: " << dt2 << endl;
	CDonThuc Tich;
	Tich = dt1 * dt2;
	cout << "Tich 2 don thuc: " << Tich << endl;
	CDonThuc Thuong;
	Thuong = dt1 / dt2;
	cout << "Thuong 2 don thuc: " << Thuong << endl;
	CDonThuc Tich2;
	Tich2 = dt1;
	Tich2 *= dt2;
	cout << "Tich 2 don thuc: " << Tich2 << endl;
	CDonThuc Thuong2;
	Thuong2 = dt1;
	Thuong2 /= dt2;
	cout << "Thuong 2 don thuc: " << Thuong2 << endl;
	return 0;
}