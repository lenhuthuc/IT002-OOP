#include <iostream>
#include "Diem.h"
#include "Ngay.h"
#include "ThoiGian.h"
#include "DonThuc.h"
#include "DiemKhongGian.h"
#include "DuongThang.h"
#include "TamGiac.h"
#include "HinhCau.h"
using namespace std;

int main() {
	cout << "So sanh hai diem:" << endl;
	CDiem d1(3, 4);
	CDiem d2(5, 6);

	cout << "Diem 1: " << d1 << endl;
	cout << "Diem 2: " << d2 << endl;

	if (d1 > d2) {
		cout << "Diem lon hon Diem 2" << endl;
	}
	else if (d1 < d2) {
		cout << "Diem 1 be hon Diem 2" << endl;
	}
	else {
		cout << "Diem 1 bang Diem 2" << endl;
	}

	cout << "\nSo sanh hai ngay:" << endl;
	CNgay n1(1, 1, 2020);
	CNgay n2(2, 2, 2021);
	cout << "Ngay 1: " << n1 << endl;
	cout << "Ngay 2: " << n2 << endl;
	if (n1 > n2) {
		cout << "Ngay 1 sau Ngay 2" << endl;
	}
	else if (n1 < n2) {
		cout << "Ngay 1 truoc Ngay 2" << endl;
	}
	else {
		cout << "Ngay 1 bang Ngay 2" << endl;
	}

	cout << "\nSo sanh hai thoi gian:" << endl;
	CThoiGian t1(10, 30, 45);
	CThoiGian t2(10, 30, 50);
	cout << "Thoi gian 1: " << t1 << endl;
	cout << "Thoi gian 2: " << t2 << endl;
	if (t1 > t2) {
		cout << "Thoi gian 1 sau Thoi gian 2" << endl;
	}
	else if (t1 < t2) {
		cout << "Thoi gian 1 truoc Thoi gian 2" << endl;
	}
	else {
		cout << "Thoi gian 1 bang Thoi gian 2" << endl;
	}

	cout << "\nSo sanh hai don thuc:" << endl;
	CDonThuc dt1(3, 2);
	CDonThuc dt2(4, 1);
	cout << "Don thuc 1: " << dt1 << endl;
	cout << "Don thuc 2: " << dt2 << endl;
	if (dt1 > dt2) {
		cout << "Don thuc 1 lon hon Don thuc 2" << endl;
	}
	else if (dt1 < dt2) {
		cout << "Don thuc 1 be hon Don thuc 2" << endl;
	}
	else {
		cout << "Don thuc 1 bang Don thuc 2" << endl;
	}

	cout << "\nSo sanh hai diem trong khong gian 3 chieu:" << endl;
	CDiemKhongGian d3(1, 2, 3);
	CDiemKhongGian d4(4, 5, 6);
	cout << "Diem 3: " << d3 << endl;
	cout << "Diem 4: " << d4 << endl;
	if (d3 > d4) {
		cout << "Diem 3 lon hon Diem 4" << endl;
	}
	else if (d3 < d4) {
		cout << "Diem 3 be hon Diem 4" << endl;
	}
	else {
		cout << "Diem 3 bang Diem 4" << endl;
	}

	cout << "\nSo sanh hai duong thang:" << endl;
	CDuongThang dt3(1, 2, 3);
	CDuongThang dt4(4, 5, 6);

	cout << "Duong thang 1: " << dt3 << endl;
	cout << "Duong thang 2: " << dt4 << endl;

	if (dt3 > dt4) {
		cout << "Duong thang 1 lon hon Duong thang 2" << endl;
	}
	else if (dt3 < dt4) {
		cout << "Duong thang 1 be hon Duong thang 2" << endl;
	}
	else {
		cout << "Duong thang 1 bang Duong thang 2" << endl;
	}

	cout << "\nSo sanh hai tam giac:" << endl;
	CTamGiac tg1(CDiem(0, 0), CDiem(3, 0), CDiem(0, 4));

	CTamGiac tg2(CDiem(1, 1), CDiem(100, 9), CDiem(1, 5));

	cout << "Tam giac 1: " << tg1 << endl;

	cout << "Tam giac 2: " << tg2 << endl;

	if (tg1 > tg2) {
		cout << "Tam giac 1 co dien tich lon hon Tam giac 2" << endl;
	}
	else if (tg1 < tg2) {
		cout << "Tam giac 1 co dien tich be hon Tam giac 2" << endl;
	}
	else {
		cout << "Tam giac 1 co dien tich bang Tam giac 2" << endl;
	}

	cout << "\nSo sanh hai hinh cau:" << endl;
	CHinhCau hc1(CDiemKhongGian(0, 0, 0), 5.0);
	CHinhCau hc2(CDiemKhongGian(1, 1, 1), 3.0);
	cout << "Hinh cau 1: " << hc1 << endl;
	cout << "Hinh cau 2: " << hc2 << endl;
	if (hc1 > hc2) {
		cout << "Hinh cau 1 co the tich lon hon Hinh cau 2" << endl;
	}
	else if (hc1 < hc2) {
		cout << "Hinh cau 1 co the tich be hon Hinh cau 2" << endl;
	}
	else {
		cout << "Hinh cau 1 co the tich bang Hinh cau 2" << endl;
	}
	return 0;
}