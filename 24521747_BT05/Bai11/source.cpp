#include <iostream>
#include "Diem.h"
#include "TamGiac.h"
using namespace std;

int main() {
	CDiem a(1.0, 2.0);
	CDiem b(3.0, 4.0);
	CDiem c(5.0, 6.0);
	CTamGiac tg1(a, b, c);
	CTamGiac tg2 = tg1;
	cout << tg2;
	return 0;
}