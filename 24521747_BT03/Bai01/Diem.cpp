#include "Diem.h"  
#include <iostream>  
using namespace std;  

CDiem::CDiem() {  
   Ox = 0;  
   Oy = 0;  
}  

CDiem::CDiem(int x, int y) {  
   Ox = x;  
   Oy = y;  
}  

CDiem::~CDiem() {}  

istream& operator >> (istream& is, CDiem& x) {  
   cout << "Nhap toa do x: ";  
   is >> x.Ox;  
   cout << "Nhap toa do y: ";  
   is >> x.Oy;  
   return is;  
}  

ostream& operator << (ostream& os, CDiem& x) {  
   os << "(" << x.Ox << ", " << x.Oy << ")";  
   return os;  
}
