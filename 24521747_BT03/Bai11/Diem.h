#pragma once
#include <iostream>
using namespace std;

class CDiem
{
private:
	float x;
	float y;
public:
	CDiem();
	CDiem(float, float);
	~CDiem();
	friend istream& operator >> (istream&, CDiem&);
	friend ostream& operator << (ostream&, CDiem);
	float getX() { return x; }
	float getY() { return y; }
};

