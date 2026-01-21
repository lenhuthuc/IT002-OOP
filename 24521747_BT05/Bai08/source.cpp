#include <iostream>
#include "DonThuc.h"
using namespace std;

int main() {
	CDonThuc dt1(3, 2); 
	CDonThuc dt2 = dt1;
	cout << dt2;
	return 0;
}