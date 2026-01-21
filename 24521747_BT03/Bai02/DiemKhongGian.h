#pragma once
#include <iostream>
using namespace std;
class CDiemKhongGian
{
private:
	int Ox;
	int Oy;
	int Oz;
public:
	CDiemKhongGian();
	CDiemKhongGian(int, int, int);
	~CDiemKhongGian();
	friend istream& operator >> (istream&, CDiemKhongGian&);
	friend ostream& operator << (ostream&, CDiemKhongGian&);
};

