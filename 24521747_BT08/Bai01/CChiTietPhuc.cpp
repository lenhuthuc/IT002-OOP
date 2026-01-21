
#include "CChiTietPhuc.h"
#include "CChiTietDon.h"
#include <iostream>
using namespace std;

void CChiTietPhuc::Nhap() {
	cout << "Nhap ma so: ";
	cin.ignore();
	getline(cin, MaSo);
	cout << "Nhap so luong chi tiet: ";
	cin >> N;
	int loai;
	for (int i = 0; i < N; i++) {
		cout << "Nhap chi tiet thu " << i + 1 << ": ";
		cout << "Chon loai (0: Don, 1: Phuc): ";
		cin >> loai;
		if (loai == 0) {
			ds[i] = new CChiTietDon;
		}
		else {
			ds[i] = new CChiTietPhuc;
		}
		ds[i]->Nhap();
	}
}

void CChiTietPhuc::Xuat() {
	cout << "Danh sach chi tiet cua chi tiet phuc: \n";
	for (int i = 0; i < N; i++) {
		ds[i]->Xuat();
	}
}

float CChiTietPhuc::TinhTien() {
	float tongTien = 0;
	for (int i = 0; i < N; i++) {
		tongTien += ds[i]->TinhTien();
	}
	return tongTien;
}

CChiTiet* CChiTietPhuc::TimKiem(string ms) {
	if (MaSo.compare(ms) == 0) {
		return this;
	}

	for (int i = 0; i < N; i++) {
		CChiTiet* kq = ds[i]->TimKiem(ms);
		if (kq != NULL)
			return kq;
	}
	return NULL;
}

int CChiTietPhuc::DemChiTietDon() {
	int kq = 0;
	for (int i = 0; i < N; i++) {
		kq += ds[i]->DemChiTietDon();
	}
	return kq;
}