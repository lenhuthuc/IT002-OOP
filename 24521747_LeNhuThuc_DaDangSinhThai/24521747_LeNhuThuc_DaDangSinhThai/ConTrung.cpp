#include "ConTrung.h"

CConTrung::CConTrung(int n = 4) {
	Stages = n;
	Stage = new int[n];
}
CConTrung::~CConTrung() {
	delete[] Stage;
}

void CConTrung::Input() {
	Stages = 4;
	if (Stage != nullptr) delete[] Stage;
	Stage = new int[Stages];
	for (int i = 0; i < Stages; ++i) {
		cout << " Nhap giai doan thu " << i + 1 << " : ";
		cin >> Stage[i];
		cout << endl;
	}
}

void CConTrung::Output() {
	for (int i = 0; i < Stages; ++i) {
		cout << " giai doan thu " << i + 1 << " la : ";
		cout << Stage[i];
		cout << endl;
	}
	cout << endl;
}