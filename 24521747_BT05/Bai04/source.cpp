#include <iostream>
#include "HonSo.h"
using namespace std;

int main() {
	CHonSo hs1(2, 3, 4); 
	CHonSo hs2; 
	hs2 = hs1;
	cout << hs2;
	return 0;
}