#include <iostream>
#include "HinhCau.h"
#include "DiemKhongGian.h"
using namespace std;

int main() {
	CHinhCau hinhCau1(5.0, CDiemKhongGian(1.0, 2.0, 3.0));
	CHinhCau hinhCau2 = hinhCau1; 
	cout << hinhCau2 << endl; 
	return 0;
}