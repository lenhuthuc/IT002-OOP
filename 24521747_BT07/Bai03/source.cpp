#include <iostream>
#include "Diem.h"
using namespace std;

int main() {
    CDiem A(3, 4);   
    CDiem B(6, 8);   
	cout << "A: (" << A.getX() << ", " << A.getY() << ")\n";
	cout << "B: (" << B.getX() << ", " << B.getY() << ")\n";
	if (A == B) {
		cout << "Diem A bang diem B\n";
	}
	else if (A < B) {
		cout << "Diem A nho hon diem B\n";
	}
	else {
		cout << "Diem A lon hon diem B\n";
	}
    return 0;
}
