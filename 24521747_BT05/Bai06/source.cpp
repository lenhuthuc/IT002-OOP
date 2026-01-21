#include <iostream>
#include "Ngay.h"
using namespace std;

int main() {
	CNgay ngay1(15, 8, 2023);
	CNgay ngay2 = ngay1;
	cout << ngay2 << endl;
	return 0;
}