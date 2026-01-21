#pragma once
#include <iostream>
#include "Diem.h"
using namespace std;
class CDuongTron
{
private:
	CDiem tam;
	float r;
public:
	CDuongTron();
	CDuongTron(CDiem, float);
	~CDuongTron();
	friend istream& operator>>(istream& in, CDuongTron& dt);
	friend ostream& operator<<(ostream& out, CDuongTron dt);
};

