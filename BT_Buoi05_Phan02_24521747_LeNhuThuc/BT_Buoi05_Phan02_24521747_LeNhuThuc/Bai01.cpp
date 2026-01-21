#include <iostream>
using namespace std;

class CSoPhuc {
private:
    double PhanThuc;
    double PhanAo;
public:
    CSoPhuc();
    CSoPhuc(double);
    CSoPhuc(double, double);
    ~CSoPhuc() {}
    double getPhanThuc();
    double getPhanAo();
    void setPhanThuc(double);
    void setPhanAo(double);
    friend CSoPhuc operator+(CSoPhuc& a, CSoPhuc& b);
    friend CSoPhuc operator-(CSoPhuc& a, CSoPhuc& b);
    friend CSoPhuc operator*(CSoPhuc& a, CSoPhuc& b);
    friend CSoPhuc operator/(CSoPhuc& a, CSoPhuc& b);
    friend bool operator==(CSoPhuc& a, CSoPhuc& b);
    friend CSoPhuc operator+(CSoPhuc& a, double b);
    friend CSoPhuc operator-(CSoPhuc& a, double b);
    friend CSoPhuc operator*(CSoPhuc& a, double b);
    friend CSoPhuc operator/(CSoPhuc& a, double b);
    friend bool operator==(CSoPhuc& a, double b);
    friend CSoPhuc operator+(double a, CSoPhuc& b);
    friend CSoPhuc operator-(double a, CSoPhuc& b);
    friend CSoPhuc operator*(double a, CSoPhuc& b);
    friend CSoPhuc operator/(double a, CSoPhuc& b);
    friend bool operator==(double a, CSoPhuc& b);

    friend istream& operator>>(istream&, CSoPhuc&);
    friend ostream& operator<<(ostream&,const CSoPhuc&);
};

CSoPhuc::CSoPhuc() {
    PhanThuc = 0;
    PhanAo = 0;
}

CSoPhuc::CSoPhuc(double a) {
    PhanThuc = a;
    PhanAo = 0;
}

CSoPhuc::CSoPhuc(double a, double b) {
    PhanThuc = a;
    PhanAo = b;
}

double CSoPhuc::getPhanThuc() {
    return PhanThuc;
}

double CSoPhuc::getPhanAo() {
    return PhanAo;
}

void CSoPhuc::setPhanThuc(double a) {
    PhanThuc = a;
}

void CSoPhuc::setPhanAo(double a) {
    PhanAo = a;
}

CSoPhuc operator+(CSoPhuc& a, CSoPhuc& b) {
    CSoPhuc c;
    c.PhanThuc = a.PhanThuc + b.PhanThuc;
    c.PhanAo = a.PhanAo + b.PhanAo;
    return c;
}

CSoPhuc operator-(CSoPhuc& a, CSoPhuc& b) {
    CSoPhuc c;
    c.PhanThuc = a.PhanThuc - b.PhanThuc;
    c.PhanAo = a.PhanAo - b.PhanAo;
    return c;
}

CSoPhuc operator*(CSoPhuc& a, CSoPhuc& b) {
    CSoPhuc c;
    c.PhanThuc = a.PhanThuc * b.PhanThuc - a.PhanAo * b.PhanAo;
    c.PhanAo = a.PhanThuc * b.PhanAo + a.PhanAo * b.PhanThuc;
    return c;
}

CSoPhuc operator/(CSoPhuc& a, CSoPhuc& b) {
    CSoPhuc c;
    c.PhanThuc = (a.PhanThuc * b.PhanThuc + a.PhanAo * b.PhanAo) / (b.PhanThuc * b.PhanThuc + b.PhanAo * b.PhanAo);
    c.PhanAo = (a.PhanAo * b.PhanThuc - a.PhanThuc * b.PhanAo) / (b.PhanThuc * b.PhanThuc + b.PhanAo * b.PhanAo);
    return c;
}

bool operator==(CSoPhuc& a, CSoPhuc& b) {
    return (a.PhanThuc == b.PhanThuc && a.PhanAo == b.PhanAo);
}

CSoPhuc operator+(CSoPhuc& a, double b) {
    CSoPhuc c;
    c.PhanThuc = a.PhanThuc + b;
    c.PhanAo = a.PhanAo;
    return c;
}

CSoPhuc operator-(CSoPhuc& a, double b) {
    CSoPhuc c;
    c.PhanThuc = a.PhanThuc - b;
    c.PhanAo = a.PhanAo;
    return c;
}

CSoPhuc operator*(CSoPhuc& a, double b) {
    CSoPhuc c;
    c.PhanThuc = a.PhanThuc * b;
    c.PhanAo = a.PhanAo * b;
    return c;
}

CSoPhuc operator/(CSoPhuc& a, double b) {
    CSoPhuc c;
    c.PhanThuc = a.PhanThuc / b;
    c.PhanAo = a.PhanAo / b;
    return c;
}

bool operator==(CSoPhuc& a, double b) {
    return (a.PhanThuc == b && a.PhanAo == 0);
}

CSoPhuc operator+(double a, CSoPhuc& b) {
    CSoPhuc c;
    c.PhanThuc = a + b.PhanThuc;
    c.PhanAo = b.PhanAo;
    return c;
}

CSoPhuc operator-(double a, CSoPhuc& b) {
    CSoPhuc c;
    c.PhanThuc = a - b.PhanThuc;
    c.PhanAo = -b.PhanAo;
    return c;
}

CSoPhuc operator*(double a, CSoPhuc& b) {
    CSoPhuc c;
    c.PhanThuc = a * b.PhanThuc;
    c.PhanAo = a * b.PhanAo;
    return c;
}

CSoPhuc operator/(double a, CSoPhuc& b) {
    CSoPhuc c;
    c.PhanThuc = (a * b.PhanThuc) / (b.PhanThuc * b.PhanThuc + b.PhanAo * b.PhanAo);
    c.PhanAo = (-a * b.PhanAo) / (b.PhanThuc * b.PhanThuc + b.PhanAo * b.PhanAo);
    return c;
}

bool operator==(double a, CSoPhuc& b) {
    return (a == b.PhanThuc && b.PhanAo == 0);
}

istream& operator>>(istream& in, CSoPhuc& a) {
    cout << endl;
    cout << "Nhap phan thuc: ";
    in >> a.PhanThuc;
    cout << "Nhap phan ao: ";
    in >> a.PhanAo;
    return in;
}

ostream& operator<<(ostream& out, const CSoPhuc& a) {
    if (a.PhanAo >= 0)
        out << a.PhanThuc << " + " << a.PhanAo << "i";
    else
        out << a.PhanThuc << " - " << -a.PhanAo << "i";
    return out;
}

int main() {
    CSoPhuc a, b;
    cout << "Nhap so phuc a: ";
    cin >> a;
    cout << "Nhap so phuc b: ";
    cin >> b;
    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;

    double c;
    cout << "Nhap so thuc c: ";
    cin >> c;
    cout << "a + c = " << a + c << endl;
    cout << "a - c = " << a - c << endl;
    cout << "a * c = " << a * c << endl;
    cout << "a / c = " << a / c << endl;  
    cout << "c + a = " << c + a << endl;
    cout << "c - a = " << c - a << endl;
    cout << "c * a = " << c * a << endl;
    cout << "c / a = " << c / a << endl;

    cout << "a == c: " << (a == c ? "Dung" : "Sai") << endl;
    cout << "c == a: " << (c == a ? "Dung" : "Sai") << endl;
    cout << "a == b: " << (a == b ? "Dung" : "Sai") << endl;

    return 0;
}
