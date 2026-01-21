#pragma once
#include <iostream>
using namespace std;

class CDonThuc
{
private:
	int heSo;
	int soMu;
public:
	CDonThuc();
	CDonThuc(int heSo, int soMu);
	~CDonThuc();
	bool operator==(const CDonThuc& other) const;
	bool operator!=(const CDonThuc& other) const;
	bool operator<(const CDonThuc& other) const;
	bool operator>(const CDonThuc& other) const;
	bool operator<=(const CDonThuc& other) const;
	bool operator>=(const CDonThuc& other) const;
	friend istream& operator>>(istream&, CDonThuc&);
	friend ostream& operator<<(ostream&, CDonThuc&);
};

