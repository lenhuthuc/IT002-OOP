#include "CMatPhang.h"
#include "CTron.h"
#include "CHinhChuNhat.h"

CMatPhang::CMatPhang() : n(0) {}
CMatPhang::CMatPhang(int _n) {
	n = _n;
	for (int i = 0; i < n; ++i) {
		ds[i] = nullptr;
	}
}


CMatPhang::~CMatPhang() {
	for (int i = 0; i < n; ++i) {
		delete ds[i];
	}
}

void CMatPhang::Nhap() {
	cout << "\nNhap so hinh: ";
	cin >> n;
	for (int i = 0; i < n; ++i) {
		cout << "\nNhap hinh thu " << i + 1 << ":\n";
		int choice;
		cout << "\nChon hinh (1: Tron, 2: Chu Nhat): ";
		cin >> choice;
		if (choice == 1) {
			ds[i] = new CTron();
		}
		else {
			ds[i] = new CHinhChuNhat();
		}
		ds[i]->Nhap();
	}
}

void CMatPhang::Xuat() const {
	for (int i = 0; i < n; ++i) {
		cout << "\nHinh thu " << i + 1 << ":\n";
		ds[i]->Xuat();
	}
}

void CMatPhang::XuatKemChuVi() const {
	for (int i = 0; i < n; ++i) {
		ds[i]->Xuat();
		cout << "Chu vi: " << ds[i]->ChuVi() << endl;
	}
}

void CMatPhang::XuatKemDienTich() const {
	for (int i = 0; i < n; ++i) {
		ds[i]->Xuat();
		cout << "Dien tich: " << ds[i]->DienTich() << endl;
	}
}

double CMatPhang::TongDienTich() const {
	double TongDienTich = 0;
	for (int i = 0; i < n; ++i) {
		TongDienTich += ds[i]->DienTich();
	}
	return TongDienTich;
}