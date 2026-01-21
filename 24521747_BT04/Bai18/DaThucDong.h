#pragma once
#include <iostream>
using namespace std;

class CDaThucDong
{
private:
	int* a;
	int n;
public:
	CDaThucDong();
	~CDaThucDong();
	friend istream& operator>>(istream& in, CDaThucDong& dt);
	friend ostream& operator<<(ostream& out, CDaThucDong& dt);
};

