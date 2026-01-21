#pragma once
#include <iostream>
using namespace std;

class CSoPhuc
{
private:
	float phanThuc;
	float phanAo;
public:
	CSoPhuc();
	CSoPhuc(float, float);
	CSoPhuc(const CSoPhuc&);
	~CSoPhuc();
	friend istream& operator >>(istream&, CSoPhuc&);
	friend ostream& operator <<(ostream&, CSoPhuc&);
};

