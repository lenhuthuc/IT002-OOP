#include <iostream>
using namespace std;

struct ngay {
    int ng;
    int th;
    int nm;
};
typedef struct ngay NGAY;

void Nhap(NGAY&);
void Xuat(NGAY);
NGAY TimNgayKeTiep(NGAY);

int main() {
    NGAY x;
    Nhap(x);
    Xuat(x);
    NGAY kq = TimNgayKeTiep(x);
    cout << "Ngay ke tiep: ";
    Xuat(kq);
    return 1;
}

void Nhap(NGAY& x) {
    cout << "Nhap ngay: ";
    cin >> x.ng;
    cout << "Nhap thang: ";
    cin >> x.th;
    cout << "Nhap nam: ";
    cin >> x.nm;
}

void Xuat(NGAY x) {
    cout << x.ng << "/" << x.th << "/" << x.nm << "\n";
}

NGAY TimNgayKeTiep(NGAY x) {
    x.ng++;
    if (x.ng > 30) { 
        x.ng = 1;
        x.th++;
        if (x.th > 12) {
            x.th = 1;
            x.nm++;
        }
    }
    return x;
}
