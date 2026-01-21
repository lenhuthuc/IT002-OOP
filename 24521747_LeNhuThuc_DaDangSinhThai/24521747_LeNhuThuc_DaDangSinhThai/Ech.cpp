#include "Ech.h"

CEch::CEch() : CConTrung(5) {}
CEch::~CEch() {}

void CEch::Input() {
	Stages = 5;
	if (Stage != nullptr) {
		delete[] Stage;
	}
	Stage = new int[Stages];
	for (int i = 0; i < Stages; ++i) {
		cout << " Nhap giai doan thu " << i + 1 << " : ";
		cin >> Stage[i];
		cout << endl;
	}
}

void CEch::Output() {
	CConTrung::Output();
}

string CEch::getLoai() {
	return "Ech";
}

bool CEch::Rule() {
	if (Stage[0] < 1 || Stage[0] > 3) return false;
	if (Stage[1] < 6 || Stage[1] > 9) return false;
	if (Stage[2] < 1 || Stage[2] > 4) return false;
	if (Stage[3] < 2 || Stage[3] > 4) return false;
	return true;
}

