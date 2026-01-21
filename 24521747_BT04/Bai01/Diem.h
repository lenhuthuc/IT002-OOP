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
	~CDiem();
	friend istream& operator>>(istream& is, CDiem& d);
	friend ostream& operator<<(ostream& os, CDiem d);
};

