#include <iostream>
#include <cmath>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

class CPhanSo {
private:
    int tu, mau;

    void rutGon() {
        int ucln = gcd(abs(tu), abs(mau));
        tu /= ucln;
        mau /= ucln;
    }

    void chuanHoaDau() {
        if (mau < 0) {
            tu = -tu;
            mau = -mau;
        }
    }

public:
    CPhanSo(int t = 0, int m = 1) : tu(t), mau(m == 0 ? 1 : m) {
        chuanHoaDau();
        rutGon();
    }

    CPhanSo(const CPhanSo& ps) : tu(ps.tu), mau(ps.mau) {}

    CPhanSo(long a) : tu(a), mau(1) {}

    double toDouble() const {
        return static_cast<double>(tu) / mau;
    }

    // Các phép toán giữa phân số với phân số
    friend CPhanSo operator+(const CPhanSo& a, const CPhanSo& b) {
        return CPhanSo(a.tu * b.mau + b.tu * a.mau, a.mau * b.mau);
    }

    friend CPhanSo operator-(const CPhanSo& a, const CPhanSo& b) {
        return CPhanSo(a.tu * b.mau - b.tu * a.mau, a.mau * b.mau);
    }

    friend CPhanSo operator*(const CPhanSo& a, const CPhanSo& b) {
        return CPhanSo(a.tu * b.tu, a.mau * b.mau);
    }

    friend CPhanSo operator/(const CPhanSo& a, const CPhanSo& b) {
        return CPhanSo(a.tu * b.mau, a.mau * b.tu);
    }

    // Phép toán với số nguyên
    friend CPhanSo operator+(const CPhanSo& a, long b) { return a + CPhanSo(b); }
    friend CPhanSo operator-(const CPhanSo& a, long b) { return a - CPhanSo(b); }
    friend CPhanSo operator*(const CPhanSo& a, long b) { return a * CPhanSo(b); }
    friend CPhanSo operator/(const CPhanSo& a, long b) { return a / CPhanSo(b); }

    friend CPhanSo operator+(long a, const CPhanSo& b) { return CPhanSo(a) + b; }
    friend CPhanSo operator-(long a, const CPhanSo& b) { return CPhanSo(a) - b; }
    friend CPhanSo operator*(long a, const CPhanSo& b) { return CPhanSo(a) * b; }
    friend CPhanSo operator/(long a, const CPhanSo& b) { return CPhanSo(a) / b; }

    // Phép toán với số thực
    friend double operator+(const CPhanSo& a, double b) { return a.toDouble() + b; }
    friend double operator-(const CPhanSo& a, double b) { return a.toDouble() - b; }
    friend double operator*(const CPhanSo& a, double b) { return a.toDouble() * b; }
    friend double operator/(const CPhanSo& a, double b) { return a.toDouble() / b; }

    // Nhập
    friend istream& operator>>(istream& is, CPhanSo& ps) {
        cout << "  Nhap tu so: ";
        is >> ps.tu;
        do {
            cout << "  Nhap mau so (khac 0): ";
            is >> ps.mau;
        } while (ps.mau == 0);
        ps.chuanHoaDau();
        ps.rutGon();
        return is;
    }

    // Xuất
    friend ostream& operator<<(ostream& os, const CPhanSo& ps) {
        os << ps.tu;
        if (ps.mau != 1) os << "/" << ps.mau;
        return os;
    }
};

int main() {
    CPhanSo ps1, ps2;
    cout << "Nhap phan so thu 1:\n";
    cin >> ps1;
    cout << "Nhap phan so thu 2:\n";
    cin >> ps2;

    cout << "\nPhan so 1: " << ps1 << "\n";
    cout << "Phan so 2: " << ps2 << "\n\n";

    cout << "Tong: " << ps1 + ps2 << "\n";
    cout << "Hieu: " << ps1 - ps2 << "\n";
    cout << "Tich: " << ps1 * ps2 << "\n";
    cout << "Thuong: " << ps1 / ps2 << "\n\n";

    long nguyen;
    cout << "Nhap so nguyen: ";
    cin >> nguyen;

    cout << "\nPhan so voi so nguyen " << nguyen << ":\n";
    cout << ps1 << " + " << nguyen << " = " << ps1 + nguyen << "\n";
    cout << ps1 << " - " << nguyen << " = " << ps1 - nguyen << "\n";
    cout << ps1 << " * " << nguyen << " = " << ps1 * nguyen << "\n";
    cout << ps1 << " / " << nguyen << " = " << ps1 / nguyen << "\n\n";

    cout << "So nguyen voi phan so:\n";
    cout << nguyen << " + " << ps1 << " = " << nguyen + ps1 << "\n";
    cout << nguyen << " - " << ps1 << " = " << nguyen - ps1 << "\n";
    cout << nguyen << " * " << ps1 << " = " << nguyen * ps1 << "\n";
    cout << nguyen << " / " << ps1 << " = " << nguyen / ps1 << "\n\n";

    double soThuc;
    cout << "Nhap so thuc: ";
    cin >> soThuc;

    cout << "\nPhan so voi so thuc " << soThuc << ":\n";
    cout << ps1 << " + " << soThuc << " = " << ps1 + soThuc << "\n";
    cout << ps1 << " - " << soThuc << " = " << ps1 - soThuc << "\n";
    cout << ps1 << " * " << soThuc << " = " << ps1 * soThuc << "\n";
    cout << ps1 << " / " << soThuc << " = " << ps1 / soThuc << "\n";

    return 0;
}
