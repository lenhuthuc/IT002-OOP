#pragma once
#include <iostream>
using namespace std;

class CMangDong
{
private:
	int* a;
	int n;
public:
	CMangDong();
	~CMangDong();
	friend istream& operator>>(istream& in, CMangDong& md);
	friend ostream& operator<<(ostream& out, CMangDong md);
};

