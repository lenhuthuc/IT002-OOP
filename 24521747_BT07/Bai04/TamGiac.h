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
	double DienTich() const;
public:
	CTamGiac();
	CTamGiac(const CDiem& , const CDiem& , const CDiem&);
	~CTamGiac();
	bool operator==(const CTamGiac& ) const;
	bool operator!=(const CTamGiac& ) const;
	bool operator<(const CTamGiac& ) const;
	bool operator>(const CTamGiac& ) const;
	bool operator<=(const CTamGiac& ) const;
	bool operator>=(const CTamGiac& ) const;
	friend istream& operator>>(istream&, CTamGiac&);
	friend ostream& operator<<(ostream&, CTamGiac&);
};

