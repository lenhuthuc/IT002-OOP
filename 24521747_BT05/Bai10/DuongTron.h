#pragma once
#include <iostream>
#include "Diem.h"
using namespace std;

class CDuongTron
{
private:
	double BanKinh;
	CDiem Tam; 
public:
	CDuongTron();
	CDuongTron(double banKinh, CDiem tam);
	~CDuongTron();
	friend istream& operator>>(istream& is, CDuongTron& dt);
	friend ostream& operator<<(ostream& os, const CDuongTron& dt);
	CDuongTron& operator=(const CDuongTron& dt);
};

