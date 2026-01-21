#include "Buom.h"

CBuom::CBuom() : CConTrung(4) {}
CBuom::~CBuom() {}

void CBuom::Input() {
	CConTrung::Input();
}

void CBuom::Output() {
	CConTrung::Output();
}

bool CBuom::Rule() {
	if (Stage[0] < 3 || Stage[0] > 8) return false;
	if (Stage[1] < 15 || Stage[1] > 16) return false;
	if (Stage[2] != 10) return false;
	if (Stage[3] < 2 || Stage[3] > 3) return false;
	return true;
}

string CBuom::getLoai() {
	return "Buom";
}