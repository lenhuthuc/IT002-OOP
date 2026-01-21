#include <iostream>
#include "DaThuc.h"
using namespace std;

int main() {
	CDaThuc dt1;
	cout << "Nhap da thuc 1: " << endl;
	cin >> dt1;
	cout << "Da thuc 1: " << dt1 << endl;
	CDaThuc dt2;
	cout << "Nhap da thuc 2: " << endl;
	cin >> dt2;
	cout << "Da thuc 2: " << dt2 << endl;
	CDaThuc Cong;
	Cong = dt1 + dt2;
	cout << "Tong 2 da thuc: " << Cong << endl;
	CDaThuc Hieu;
	Hieu = dt1 - dt2;
	cout << "Hieu 2 da thuc: " << Hieu << endl;
	CDaThuc Tich;
	Tich = dt1 * dt2;
	cout << "Tich 2 da thuc: " << Tich << endl;
	CDaThuc Thuong;
	Thuong = dt1 / dt2;
	cout << "Thuong 2 da thuc: " << Thuong << endl;
	CDaThuc TruBang = dt1;
	TruBang -= dt2;
	cout << "Tru bang 2 da thuc: " << TruBang << endl;
	CDaThuc CongBang = dt1;
	CongBang += dt2;
	cout << "Cong bang 2 da thuc: " << CongBang << endl;
	CDaThuc TichBang = dt1;
	TichBang *= dt2;
	cout << "Tich bang 2 da thuc: " << TichBang << endl;
	CDaThuc ThuongBang = dt1;
	ThuongBang /= dt2;
	cout<< "Thuong bang 2 da thuc: " << ThuongBang << endl;
	return 0;
}