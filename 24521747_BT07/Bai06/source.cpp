#include <iostream>
#include "DuongTron.h"
#include "Diem.h"
using namespace std;

int main() {
	cout << "So sanh hai duong tron:" << endl;
	CDuongTron dt1(CDiem(0, 0), 5);
	CDuongTron dt2(CDiem(1, 1), 3);
	cout << "Duong tron 1: " << dt1 << endl;
	cout << "Duong tron 2: " << dt2 << endl;
	if (dt1 > dt2) {
		cout << "Duong tron 1 lon hon Duong tron 2" << endl;
	}
	else if (dt1 < dt2) {
		cout << "Duong tron 1 be hon Duong tron 2" << endl;
	}
	else {
		cout << "Duong tron 1 bang Duong tron 2" << endl;
	}
	return 0;
}