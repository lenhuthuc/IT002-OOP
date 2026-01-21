#pragma once
#include <iostream>
using namespace std;

class CDiemKhongGian
{
private:
	double x;
	double y;
	double z;
public:
	CDiemKhongGian();
	CDiemKhongGian(double, double, double);
	~CDiemKhongGian();
	double getX() const;
	double getY() const;
	double getZ() const;
	friend std::istream& operator>>(std::istream&, CDiemKhongGian&);
	friend std::ostream& operator<<(std::ostream&, const CDiemKhongGian&);
	CDiemKhongGian& operator=(const CDiemKhongGian& diem);
};

