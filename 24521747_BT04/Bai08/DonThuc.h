#pragma once
#include <iostream>
using namespace std;

class CDonThuc
{
private:
	int m_heso;
	int m_bac;
	int m_hesoTudo;
public:
	CDonThuc();
	~CDonThuc();
	friend istream& operator>>(istream&, CDonThuc&);
	friend ostream& operator<<(ostream&, CDonThuc&);
};

