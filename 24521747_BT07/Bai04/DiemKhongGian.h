#pragma once
#include <iostream>
using namespace std;

class CDiemKhongGian
{
private:
	int x;
	int y;
	int z;
public:
	CDiemKhongGian();
	CDiemKhongGian(int x, int y, int z);
	~CDiemKhongGian();
	int getX() const;
	int getY() const;
	int getZ() const;
	bool operator==(const CDiemKhongGian& other) const;
	bool operator!=(const CDiemKhongGian& other) const;
	bool operator<(const CDiemKhongGian& other) const;
	bool operator>(const CDiemKhongGian& other) const;
	bool operator<=(const CDiemKhongGian& other) const;
	bool operator>=(const CDiemKhongGian& other) const;
	friend istream& operator>>(istream&, CDiemKhongGian&);
	friend ostream& operator<<(ostream&, CDiemKhongGian&);
};

