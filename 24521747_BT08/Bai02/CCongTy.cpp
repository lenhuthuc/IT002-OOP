#include "CCongTy.h"
#include <iostream>
#include "CNhanVienQuanLy.h"
#include "CNhanVienVanPhong.h"
#include "CNhanVienSanXuat.h"

using namespace std;

void CCongTy::Nhap() {
	cout << "Nhap so luong nhan vien: ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		int loaiNV;
		cout << "Nhap nhan vien thu " << (i + 1) << " : ";
		cout << "\nChon loai nhan vien (1: Quan ly, 2: Van phong, 3: San xuat): ";
		cin >> loaiNV;
		if (loaiNV == 1) {
			ds[i] = new CNhanVienQuanLy();
		}
		else if (loaiNV == 2) {
			ds[i] = new CNhanVienVanPhong();
		}
		else if (loaiNV == 3) {
			ds[i] = new CNhanVienSanXuat();
		}
		ds[i]->Nhap();
	}
}

void CCongTy::Xuat() {
	cout << "Danh sach nhan vien trong cong ty:\n";
	for (int i = 0; i < n; i++) {
		ds[i]->Xuat();
	}
}

float CCongTy::TinhLuong() {
	float tongLuong = 0;
	for (int i = 0; i < n; i++) {
		tongLuong += ds[i]->TinhLuong();
	}
	return tongLuong;
}

CNhanVien* CCongTy::TimKiem(string ht) {
	for (int i = 0; i < n; i++) {
		CNhanVien* nv = ds[i]->TimKiem(ht);
		if (nv != NULL) {
			return nv;
		}
	}
}