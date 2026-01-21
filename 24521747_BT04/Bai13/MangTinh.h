#pragma once
#include <iostream>
using namespace std;
class CMangTinh
{
private:
	int a[100];
	int n;
public:
	CMangTinh();
	~CMangTinh();
	friend istream& operator>>(istream& in, CMangTinh& mt);
	friend ostream& operator<<(ostream& out, CMangTinh mt);
};

