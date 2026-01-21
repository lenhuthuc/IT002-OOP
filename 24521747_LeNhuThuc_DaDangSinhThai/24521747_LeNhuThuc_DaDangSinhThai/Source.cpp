#include <iostream>
#include "MoiTruong.h"
using namespace std;

int main() {
	CMoiTruong mt;
	mt.Input();
	mt.Output();
	mt.Rule();
	if (mt.DaDangSinhHoc()) cout << "Co su da dang sinh hoc";
	else cout << "Khong co su da dang sinh hoc";
	return 0;
}