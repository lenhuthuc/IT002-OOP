#pragma once
#include <iostream>
using namespace std;

class CSoPhuc
{
private:
	int phanThuc;
	int phanAo;
public:
	CSoPhuc();
	~CSoPhuc();
	friend istream& operator>>(istream&, CSoPhuc&);
	friend ostream& operator<<(ostream&, CSoPhuc&);
};

