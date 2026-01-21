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
	int getX() const;
	int getY() const;
	friend istream& operator>>(istream&, CDiem&);
	friend ostream& operator<<(ostream&, const CDiem&);
	CDiem& operator=(const CDiem& diem);
};

