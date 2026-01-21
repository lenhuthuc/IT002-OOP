#pragma once
#include <iostream>
using namespace std;

class CDiem
{
private:
	int x;
	int y;
public:
	CDiem();
	CDiem(int, int);
	~CDiem();
	int getX() const;
	int getY() const;
	bool operator==(const CDiem&) const;
	bool operator!=(const CDiem&) const;
	bool operator<(const CDiem&) const;
	bool operator>(const CDiem&) const;
	bool operator<=(const CDiem&) const;
	bool operator>=(const CDiem&) const;
	friend istream& operator>>(istream&, CDiem&);
	friend ostream& operator<<(ostream&, CDiem&);
};

