#include "CMay.h"

#include "CChiTietPhuc.h"
#include "CChiTietDon.h"

void CMay::Nhap() {
	cout << "Nhap so luong chi tiet: ";
	cin >> N;
	int loai;
	for (int i = 0; i < N; i++) {
		cout << "Nhap chi tiet thu " << i + 1 << ": ";
		cout << endl;
		cout << "\nChon loai (0: Don, 1: Phuc): ";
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

void CMay::Xuat() {
	cout << "Danh sach chi tiet con cua chi tiet phuc cua may : \n";
	for (int i = 0; i < N; i++) {
		ds[i]->Xuat();
	}
}

float CMay::TinhTien() {
	float S = 0;
	for (int i = 0; i < N; i++) {
		S += ds[i]->TinhTien();
	}
	return S;
}

CChiTiet* CMay::TimKiem(string ms) {
	for (int i = 0; i < N; i++) {
		CChiTiet* kq = ds[i]->TimKiem(ms);
		if (kq != NULL)
			return kq;
	}
	return NULL;
}

int CMay::DemChiTietDon() {
	int kq = 0;
	for (int i = 0; i < N; i++) {
		kq += ds[i]->DemChiTietDon();
	}
	return kq;
}