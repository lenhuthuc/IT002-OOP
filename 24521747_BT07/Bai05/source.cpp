#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
	cout << "So sanh hai so phuc:" << endl;
	CSoPhuc sp1(3, 4);
	CSoPhuc sp2(5, 6);
	cout << "So phuc 1: " << sp1 << endl;
	cout << "So phuc 2: " << sp2 << endl;
	if (sp1 > sp2) {
		cout << "So phuc 1 lon hon So phuc 2" << endl;
	}
	else if (sp1 < sp2) {
		cout << "So phuc 1 be hon So phuc 2" << endl;
	}
	else {
		cout << "So phuc 1 bang So phuc 2" << endl;
	}
	return 0;
}