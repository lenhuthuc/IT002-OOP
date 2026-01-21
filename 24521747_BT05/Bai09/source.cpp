#include <iostream>
#include "DuongThang.h"
using namespace std;

int main() {
	CDuongThang dt1(1, -2, 3); 
	CDuongThang dt2 = dt1; 
	cout << dt2; 
	return 0;
}