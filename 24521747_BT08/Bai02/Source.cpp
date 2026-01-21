#include <iostream>
using namespace std;
#include "CCongTy.h"

int main() {
	CCongTy congTy;
	congTy.Nhap();
	congTy.Xuat();
	cout << "Tong luong cua toan bo nhan vien: " << congTy.TinhLuong() << endl;
	string tenNhanVien;
	cout << "Nhap ten nhan vien can tim: ";
	cin.ignore();
	getline(cin, tenNhanVien);
	CNhanVien* kq = congTy.TimKiem(tenNhanVien);
	if (kq != NULL) {
		cout << "Thong tin nhan vien tim thay:\n";
		kq->Xuat();
	}
	else {
		cout << "Khong tim thay nhan vien co ten: " << tenNhanVien << endl;
	}
	return 0;
}