#include "MoiTruong.h"
#include "Muoi.h"
#include "Ech.h"
#include "Buom.h"


CMoiTruong::CMoiTruong() {
	N = 1;
	ds = new CConTrung * [N];
}

CMoiTruong::CMoiTruong(int _N) {
	N = _N;
	ds = new CConTrung * [N];
}

CMoiTruong::~CMoiTruong() {
	for (int i = 0; i < N; ++i) {
		delete ds[i];
	}
	delete[] ds;
}

void CMoiTruong::Input() {
	cout << "Nhap so luong con vat : ";
	cin >> N;
	ds = new CConTrung * [N];
	for (int i = 0; i < N; ++i) {
		int choice;
		cout << "Chon loai vat (1 - Muoi , 2 - Ech , 3 - Buom) : ";
		cin >> choice;
		cout << endl;
		if (choice == 1) {
			ds[i] = new CMuoi;
		}
		else if (choice == 2) {
			ds[i] = new CEch;
		}
		else {
			ds[i] = new CBuom;
		}
		ds[i]->Input();
	}
}

void CMoiTruong::Output() {
	for (int i = 0; i < N; ++i) {
		cout << ds[i]->getLoai() << " : " << endl;
		ds[i]->Output();
	}
}

void CMoiTruong::Rule() {
	for (int i = 0; i < N; ++i) {
		if (!ds[i]->Rule()) {
			cout << "con vat thu " << i + 1 << " khong tuan theo quy luat " << endl;
		}
	}
}

bool CMoiTruong::DaDangSinhHoc() {
	bool Ech = false;
	bool Muoi = false;
	bool Buom = false;
	for (int i = 0; i < N; ++i) {
		if (ds[i]->getLoai() == "Ech") Ech = true;
		else if (ds[i]->getLoai() == "Muoi") Muoi = true;
		else if (ds[i]->getLoai() == "Buom") Buom = true;
	}
	return (Ech && Muoi && Buom);
}