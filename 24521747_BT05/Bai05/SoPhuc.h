#pragma once
#include <iostream>
using namespace std;

class CSoPhuc
{
private:
	int PhanThuc;
	int PhanAo;
public:
	CSoPhuc();
	CSoPhuc(int phanThuc, int phanAo);
	~CSoPhuc();
	friend istream& operator>>(istream&, CSoPhuc&);
	friend ostream& operator<<(ostream&, const CSoPhuc);
	CSoPhuc& operator=(const CSoPhuc&);
};

