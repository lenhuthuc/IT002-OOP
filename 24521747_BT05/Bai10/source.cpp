#include <iostream>
#include "DuongTron.h"
#include "Diem.h"
using namespace std;

int main() {
	CDuongTron dt1(5.0,CDiem(2.0,3.0));
	CDuongTron dt2 = dt1; 
	cout << dt2; 
	return 0;
}