#pragma once
#include <iostream>
#include "Diem.h"
using namespace std;

class CDuongTron
{
private:
	CDiem O;
	float r;
public:
	CDuongTron();
	~CDuongTron();
	friend istream& operator >> (istream& is, CDuongTron& dt);
	friend ostream& operator << (ostream& os, CDuongTron dt);
};

