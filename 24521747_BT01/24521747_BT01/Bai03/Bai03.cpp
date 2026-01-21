#include<iostream> 
using namespace std;

struct phanso {
    float tu;
    float mau;
};
typedef struct phanso PHANSO;

void Nhap(PHANSO&);
void Xuat(PHANSO);
PHANSO TimPhanSoLonNhat(PHANSO, PHANSO);

int main() {
    PHANSO x, y;
    Nhap(x);
    Nhap(y);
    PHANSO kq = TimPhanSoLonNhat(x, y);
    Xuat(kq);
    return 1;
}

void Nhap(PHANSO& x) {
    cout << "Nhap tu so: "; cin >> x.tu;
    cout << "Nhap mau so: "; cin >> x.mau;
}

void Xuat(PHANSO x) {
    cout << x.tu << "/" << x.mau << "\n";
}

PHANSO TimPhanSoLonNhat(PHANSO x, PHANSO y) {
    if (x.tu * y.mau > y.tu * x.mau)
        return x;
    return y;
}
