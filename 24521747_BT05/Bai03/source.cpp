#include <iostream>
#include "PhanSo.h"
using namespace std;

int main() {
	CPhanSo ps1(3, 4);
	CPhanSo ps2 = ps1; 
	cout << ps2;
}