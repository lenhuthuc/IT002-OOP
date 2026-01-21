#include <iostream>
#include "Diem.h"
using namespace std;

int main() {
	CDiem diem1(2,3);
	CDiem diem2 = diem1;
	cout << diem2;
	return 0;
}