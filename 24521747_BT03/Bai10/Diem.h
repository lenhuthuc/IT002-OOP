#pragma once
#include <iostream>
using namespace std;

class CDiem
{
private:
	float x, y;
public:
	CDiem();
	CDiem(float x, float y);
	~CDiem();
	friend istream& operator>>(istream&, CDiem&);
	friend ostream& operator<<(ostream&, CDiem);
	float getX();
	float getY();
};

