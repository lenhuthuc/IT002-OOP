#include "Muoi.h"

CMuoi::CMuoi() : CConTrung(4) {}
CMuoi::~CMuoi() {}

void CMuoi::Input() {
	CConTrung::Input();
}

void CMuoi::Output() {
	CConTrung::Output();
}

string CMuoi::getLoai() {
	return "Muoi";
}

bool CMuoi::Rule() {
	if (Stage[0] < 1 || Stage[0] > 3) return false;
	if (Stage[1] < 4 || Stage[1] > 10) return false;
	if (Stage[2] < 2 || Stage[2] > 3) return false;
	if (Stage[3] < 5 || Stage[3] > 8) return false;
	return true;
}

