#pragma once
#include <iostream>
using namespace std;

class CDiemKhongGian
{
private:
	float x;
	float y;
	float z;
public:
	CDiemKhongGian();
	CDiemKhongGian(float, float, float);
	~CDiemKhongGian();
	friend istream& operator >> (istream&, CDiemKhongGian&);
	friend ostream& operator << (ostream&, CDiemKhongGian&);
	float getX();
	float getY();
	float getZ();
	void setX(float);
	void setY(float);
	void setZ(float);
};

