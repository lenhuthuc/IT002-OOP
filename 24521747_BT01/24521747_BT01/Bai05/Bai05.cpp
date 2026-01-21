#include<iostream> 
using namespace std;

struct sophuc {
    float thuc;
    float ao;
};
typedef struct sophuc SOPHUC;

void Nhap(SOPHUC&);
void Xuat(SOPHUC);
SOPHUC Tong(SOPHUC, SOPHUC);

int main() {
    SOPHUC x, y;
    Nhap(x);
    Nhap(y);
    SOPHUC tong = Tong(x, y);
    Xuat(tong);
    return 1;
}

void Nhap(SOPHUC& x) {
    cout << "Nhap phan thuc: "; cin >> x.thuc;
    cout << "Nhap phan ao: "; cin >> x.ao;
}

void Xuat(SOPHUC x) {
    cout << x.thuc << " + " << x.ao << "i\n";
}

SOPHUC Tong(SOPHUC x, SOPHUC y) {
    SOPHUC temp;
    temp.thuc = x.thuc + y.thuc;
    temp.ao = x.ao + y.ao;
    return temp;
}
