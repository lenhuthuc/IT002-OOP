#include <iostream>
using namespace std;
#pragma once
class CThoiGian
{
private:
	int Gio;
	int Phut;
	int Giay;
public:
	CThoiGian();
	CThoiGian(int gio, int phut, int giay);
	~CThoiGian();
	friend std::istream& operator>>(std::istream&, CThoiGian&);
	friend std::ostream& operator<<(std::ostream&, const CThoiGian&);
	CThoiGian& operator=(const CThoiGian& tg);
};

