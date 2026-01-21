#pragma once
#include <iostream>
using namespace std;

class CDuongThang
{
private:
	int a; 
	int b; 
	int c;
public:
	CDuongThang();
	CDuongThang(int, int, int);
	~CDuongThang();
	bool operator==(const CDuongThang&) const;
	bool operator!=(const CDuongThang&) const;
	bool operator<(const CDuongThang& ) const;
	bool operator>(const CDuongThang& ) const;
	bool operator<=(const CDuongThang& ) const;
	bool operator>=(const CDuongThang& ) const;
	friend istream& operator>>(istream&, CDuongThang&);
	friend ostream& operator<<(ostream&, CDuongThang&);
};

