#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class GiaSuc {
public:
    virtual string keu() const = 0;
    virtual int sinhCon() const = 0;
    virtual int choSua() const = 0;
    virtual string loai() const = 0;
    virtual ~GiaSuc() {}
};

class Bo : public GiaSuc {
public:
    string keu() const override { return "Bo:Um...booooo...."; }
    int sinhCon() const override { return rand() % 3 + 1; }
    int choSua() const override { return rand() % 21; }
    string loai() const override { return "Bo"; }
};

class Cuu : public GiaSuc {
public:
    string keu() const override { return "Cuu: Be.e.e..."; }
    int sinhCon() const override { return rand() % 3 + 1; }
    int choSua() const override { return rand() % 6; }
    string loai() const override { return "Cuu"; }
};

class De : public GiaSuc {
public:
    string keu() const override { return "De: E..e..e..e..."; }
    int sinhCon() const override { return rand() % 3 + 1; }
    int choSua() const override { return rand() % 11; }
    string loai() const override { return "De"; }
};

int main() {

    srand(time(0));
    int soBo, soCuu, soDe;
    cout << "Nhap so luong Bo: "; cin >> soBo;
    cout << "Nhap so luong Cuu: "; cin >> soCuu;
    cout << "Nhap so luong De: "; cin >> soDe;
    int tong = soBo + soCuu + soDe;
    GiaSuc* ds[1000];
    int idx = 0;
    for (int i = 0; i < soBo; ++i) ds[idx++] = new Bo();
    for (int i = 0; i < soCuu; ++i) ds[idx++] = new Cuu();
    for (int i = 0; i < soDe; ++i) ds[idx++] = new De();
    cout << "\n=== a. Tieng keu nghe duoc khi tat ca gia suc deu doi ===\n";
    for (int i = 0; i < tong; ++i) {
        cout << ds[i]->keu() << endl;
    }
    int tongBo = soBo, tongCuu = soCuu, tongDe = soDe;
    int tongSua = 0;
    for (int i = 0; i < tong; ++i) {
        int con = ds[i]->sinhCon();
        tongSua += ds[i]->choSua();
        if (ds[i]->loai() == "Bo") tongBo += con;
        else if (ds[i]->loai() == "Cuu") tongCuu += con;
        else if (ds[i]->loai() == "De") tongDe += con;
    }
    cout << "\n=== b. Thong ke sau mot lua sinh va mot lan cho sua ===\n";
    cout << "Tong so Bo: " << tongBo << endl;
    cout << "Tong so Cuu: " << tongCuu << endl;
    cout << "Tong so De: " << tongDe << endl;
    cout << "Tong so lit sua: " << tongSua << " lit" << endl;
    for (int i = 0; i < tong; ++i) {
        delete ds[i];
    }
    return 0;
}
