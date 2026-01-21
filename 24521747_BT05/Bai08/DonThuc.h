#pragma once
#include <iostream>
using namespace std;

class CDonThuc
{
private:
	int HeSo;
	int SoMu;
public:
	CDonThuc();
	CDonThuc(int heSo, int soMu);
	~CDonThuc();
	friend istream& operator>>(istream& is, CDonThuc& dt);
	friend ostream& operator<<(ostream& os, const CDonThuc& dt);
	CDonThuc& operator=(const CDonThuc& dt);
};

