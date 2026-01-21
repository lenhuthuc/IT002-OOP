#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
	CSoPhuc sp1(3, 4);
	CSoPhuc sp2 = sp1;
	cout << sp2;
	return 0;
}