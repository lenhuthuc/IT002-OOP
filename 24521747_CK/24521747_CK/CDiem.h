#pragma once
#include <iostream>
using namespace std;

class CDiem
{
private:
	double x;
	double y;
public:
	CDiem();
	CDiem(double, double);
	~CDiem();
	friend istream& operator>>(istream&, CDiem&);
	friend ostream& operator<<(ostream&, const CDiem);
	double getX() const;
	double getY() const;
};

