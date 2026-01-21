#pragma once
#include <iostream>
#include "Diem.h"
using namespace std;

class CTamGiac
{
private:
	CDiem A;
	CDiem B;
	CDiem C;
public:
	CTamGiac();
	CTamGiac(CDiem, CDiem, CDiem);
	~CTamGiac();
	friend istream& operator >> (istream&, CTamGiac&);
	friend ostream& operator << (ostream&, CTamGiac);
};

