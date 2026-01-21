#pragma once
#include <iostream>
using namespace std;

class CDiem
{
private:
	int Ox;
	int Oy;
public:
	CDiem();
	CDiem(int x, int y);
	~CDiem();
	friend istream& operator >> (istream& is, CDiem& x);
	friend ostream& operator << (ostream& os, CDiem& x);
	int getX() { return Ox; }
	int getY() { return Oy; }
	void setX(int x) { Ox = x; }
	void setY(int y) { Oy = y; }
};

