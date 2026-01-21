#pragma once
#include <iostream>
using namespace std;

class CDiem
{
private:
	float x, y;
public:
	CDiem();
	~CDiem();
	float getX();
	float getY();
	friend istream& operator >> (istream& is, CDiem& dt);
	friend ostream& operator << (ostream& os, CDiem dt);
};

