#pragma once
#include <iostream>
using namespace std;

class CMaTranDong
{
private:
	int** a;
	int m, n;
public:
	CMaTranDong();
	~CMaTranDong();
	friend istream& operator>>(istream& in, CMaTranDong& mt);
	friend ostream& operator<<(ostream& out, CMaTranDong& mt);
};

