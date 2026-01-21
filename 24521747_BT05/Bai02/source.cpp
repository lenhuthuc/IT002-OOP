#include <iostream>
#include "DiemKhongGian.h"
using namespace std;

int main() {
	CDiemKhongGian diem1(1.0, 2.0, 3.0);
	CDiemKhongGian diem2 = diem1;
	cout << diem2 << endl;
	return 0;
}