#pragma once
#include <iostream>
using namespace std;

class CDaThucTinh
{
private:
	int a[100];
	int n;
public:
	CDaThucTinh();
	~CDaThucTinh();
	friend istream& operator>>(istream& in, CDaThucTinh& dt);
	friend ostream& operator<<(ostream& out, CDaThucTinh& dt);
};

