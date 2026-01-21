#pragma once
#include <iostream>
using namespace std;

class CDonThuc
{
private:
	int heSo;
	int bac;
	int heSoTudo;
public:
	CDonThuc();
	CDonThuc(int, int, int);
	CDonThuc(const CDonThuc&);
	~CDonThuc();
	friend istream& operator >>(istream&, CDonThuc&);
	friend ostream& operator <<(ostream&, CDonThuc&);
};

