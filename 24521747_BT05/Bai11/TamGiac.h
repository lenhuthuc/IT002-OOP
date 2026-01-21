#pragma once
#include <iostream>
#include "Diem.h"
using namespace std;

class CTamGiac
{
private:
	CDiem a;
	CDiem b;
	CDiem c;
public:
	CTamGiac();
	CTamGiac(CDiem, CDiem, CDiem);
	~CTamGiac();
	friend istream& operator>>(istream&, CTamGiac&);
	friend ostream& operator<<(ostream&, const CTamGiac&);
	CTamGiac& operator=(const CTamGiac&);
};

