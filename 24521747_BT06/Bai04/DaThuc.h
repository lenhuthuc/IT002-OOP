#pragma once
#include <iostream>
using namespace std;

class CDaThuc  
{  
private:  
   int n;  
   int a[100];  
public:  
   CDaThuc();  
   CDaThuc(int);  
   ~CDaThuc();  
   friend istream& operator>>(istream&, CDaThuc&);  
   friend ostream& operator<<(ostream&, const CDaThuc&);  
   CDaThuc operator+(const CDaThuc&) const;  
   CDaThuc operator-(const CDaThuc&) const;  
   CDaThuc operator*(const CDaThuc&) const;  
   CDaThuc operator/(const CDaThuc&) const;  
   CDaThuc& operator+=(const CDaThuc&);  
   CDaThuc& operator-=(const CDaThuc&);  
   CDaThuc& operator*=(const CDaThuc&);  
   CDaThuc& operator/=(const CDaThuc&);  
   void RutGon();
};
