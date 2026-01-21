#include<iostream> 
using namespace std;

struct phanso {
    int tu;
    int mau;
};
typedef struct phanso PHANSO;

void Nhap(PHANSO&);
void Xuat(PHANSO);
PHANSO Tong(PHANSO, PHANSO);

int main() {
    PHANSO ps1, ps2;
    Nhap(ps1);
    Nhap(ps2);
    PHANSO tong = Tong(ps1, ps2);
    Xuat(tong);
    return 1;
}

void Nhap(PHANSO& ps) {
    cout << "Nhap tu so: "; cin >> ps.tu;
    cout << "Nhap mau so: "; cin >> ps.mau;
}

void Xuat(PHANSO ps) {
    cout << ps.tu << "/" << ps.mau << "\n";
}

PHANSO Tong(PHANSO ps1, PHANSO ps2) {
    PHANSO temp;
    temp.tu = ps1.tu * ps2.mau + ps2.tu * ps1.mau;
    temp.mau = ps1.mau * ps2.mau;
    return temp;
}
