#include <iostream>
#include "ThoiGian.h"
using namespace std;

int main() {
	CThoiGian tg1(12, 30, 45);
	CThoiGian tg2 = tg1; 
	cout << tg2;
	return 0;
}