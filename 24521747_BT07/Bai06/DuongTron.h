#pragma once
#include <iostream>
#include "Diem.h"
using namespace std;


class CDuongTron
{
private:
	double R; 
	CDiem O; 
	double DienTich() const;
public:
	CDuongTron();
	CDuongTron(const CDiem&, double);
	~CDuongTron();
	double getR() const;
	CDiem getO() const;
	bool operator==(const CDuongTron&) const;
	bool operator!=(const CDuongTron&) const;
	bool operator<(const CDuongTron&) const;
	bool operator>(const CDuongTron&) const;
	bool operator<=(const CDuongTron&) const;
	bool operator>=(const CDuongTron&) const;
	friend istream& operator>>(istream&, CDuongTron&);
	friend ostream& operator<<(ostream&, CDuongTron&);
};

