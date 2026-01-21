#pragma once
#include <iostream>
using namespace std;

class CMaTranTinh
{
private:
	int a[100][100];
	int m, n;
public:
	CMaTranTinh();
	~CMaTranTinh();
	friend istream& operator>>(istream& in, CMaTranTinh& mt);
	friend ostream& operator<<(ostream& out, CMaTranTinh& mt);
};

