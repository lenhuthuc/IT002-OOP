#pragma once
#include <iostream>
using namespace std;

class CSoPhuc
{
private:
	double thuc;
	double ao;
	double Module() const;
public:
	CSoPhuc();
	CSoPhuc(double, double);
	~CSoPhuc();
	double getThuc() const;
	double getAo() const;
	bool operator==(const CSoPhuc&) const;
	bool operator!=(const CSoPhuc&) const;
	bool operator<(const CSoPhuc&) const;
	bool operator>(const CSoPhuc&) const;
	bool operator<=(const CSoPhuc&) const;
	bool operator>=(const CSoPhuc&) const;
	friend istream& operator>>(istream&, CSoPhuc&);
	friend ostream& operator<<(ostream&, CSoPhuc&);
};

