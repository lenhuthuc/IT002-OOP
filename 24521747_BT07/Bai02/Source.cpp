#include <iostream>
#include "HonSo.h"
using namespace std;

int main() {
	CHonSo a(2, 3, 4);
	CHonSo b(1, 5, 6);
	cout << "Hon so a: " << a << endl;
	cout << "Hon so b: " << b << endl;
	if (a > b) {
		cout << "Hon so a lon hon hon so b" << endl;
	}
	else if (a < b) {
		cout << "Hon so a nho hon hon so b" << endl;
	}
	else {
		cout << "Hon so a bang hon so b" << endl;
	}
	return 0;
}