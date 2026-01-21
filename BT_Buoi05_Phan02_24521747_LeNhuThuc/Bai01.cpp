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
	friend CSoPhuc& operator+(CSoPhuc& a, CSoPhuc& b);
	friend CSoPhuc& operator-(CSoPhuc& a, CSoPhuc& b);
	friend CSoPhuc& operator*(CSoPhuc& a, CSoPhuc& b);
	friend CSoPhuc& operator/(CSoPhuc& a, CSoPhuc& b);
	friend bool& operator==(CSoPhuc& a, CSoPhuc& b);
	friend CSoPhuc& operator+(CSoPhuc& a, double b);
	friend CSoPhuc& operator-(CSoPhuc& a, double b);
	friend CSoPhuc& operator*(CSoPhuc& a, double b);
	friend CSoPhuc& operator/(CSoPhuc& a, double b);
	friend bool& operator==(CSoPhuc& a, double b);
	friend CSoPhuc& operator+(double a, CSoPhuc& b);
	friend CSoPhuc& operator-(double a, CSoPhuc& b);
	friend CSoPhuc& operator*(double a, CSoPhuc& b);
	friend CSoPhuc& operator/(double a, CSoPhuc& b);
	friend bool& operator==(double a, CSoPhuc& b);

	friend istream& operator>>(istream&, CSoPhuc&);
	friend ostream& operator<<(ostream&, CSoPhuc&);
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

CSoPhuc& operator+(CSoPhuc& a, CSoPhuc& b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a.getPhanThuc() + b.getPhanThuc());
	c->setPhanAo(a.getPhanAo() + b.getPhanAo());
	return *c;
}

CSoPhuc& operator-(CSoPhuc& a, CSoPhuc& b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a.getPhanThuc() - b.getPhanThuc());
	c->setPhanAo(a.getPhanAo() - b.getPhanAo());
	return *c;
}

CSoPhuc& operator*(CSoPhuc& a, CSoPhuc& b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a.getPhanThuc() * b.getPhanThuc() - a.getPhanAo() * b.getPhanAo());
	c->setPhanAo(a.getPhanThuc() * b.getPhanAo() + a.getPhanAo() * b.getPhanThuc());
	return *c;
}

CSoPhuc& operator/(CSoPhuc& a, CSoPhuc& b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc((a.getPhanThuc() * b.getPhanThuc() + a.getPhanAo() * b.getPhanAo()) / (b.getPhanThuc() * b.getPhanThuc() + b.getPhanAo() * b.getPhanAo()));
	c->setPhanAo((a.getPhanAo() * b.getPhanThuc() - a.getPhanThuc() * b.getPhanAo()) / (b.getPhanThuc() * b.getPhanThuc() + b.getPhanAo() * b.getPhanAo()));
	return *c;
}

bool& operator==(CSoPhuc& a, CSoPhuc& b) {
	if (a.getPhanThuc() == b.getPhanThuc() && a.getPhanAo() == b.getPhanAo()) {
		return true;
	}
	return false;
}

CSoPhuc& operator+(CSoPhuc& a, double b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a.getPhanThuc() + b);
	c->setPhanAo(a.getPhanAo());
	return *c;
}

CSoPhuc& operator-(CSoPhuc& a, double b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a.getPhanThuc() - b);
	c->setPhanAo(a.getPhanAo());
	return *c;
}

CSoPhuc& operator*(CSoPhuc& a, double b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a.getPhanThuc() * b);
	c->setPhanAo(a.getPhanAo() * b);
	return *c;
}

CSoPhuc& operator/(CSoPhuc& a, double b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a.getPhanThuc() / b);
	c->setPhanAo(a.getPhanAo() / b);
	return *c;
}

bool& operator==(CSoPhuc& a, double b) {
	if (a.getPhanThuc() == b && a.getPhanAo() == 0) {
		return true;
	}
	return false;
}

CSoPhuc& operator+(double a, CSoPhuc& b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a + b.getPhanThuc());
	c->setPhanAo(b.getPhanAo());
	return *c;
}

CSoPhuc& operator-(double a, CSoPhuc& b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a - b.getPhanThuc());
	c->setPhanAo(-b.getPhanAo());
	return *c;
}

CSoPhuc& operator*(double a, CSoPhuc& b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a * b.getPhanThuc());
	c->setPhanAo(a * b.getPhanAo());
	return *c;
}

CSoPhuc& operator/(double a, CSoPhuc& b) {
	CSoPhuc* c = new CSoPhuc();
	c->setPhanThuc(a * b.getPhanThuc() / (b.getPhanThuc() * b.getPhanThuc() + b.getPhanAo() * b.getPhanAo()));
	c->setPhanAo(-a * b.getPhanAo() / (b.getPhanThuc() * b.getPhanThuc() + b.getPhanAo() * b.getPhanAo()));
	return *c;
}

bool& operator==(double a, CSoPhuc& b) {
	if (a == b.getPhanThuc() && b.getPhanAo() == 0) {
		return true;
	}
	return false;
}

istream& operator>>(istream& in, CSoPhuc& a) {
	in >> a.PhanThuc >> a.PhanAo;
	return in;
}

ostream& operator<<(ostream& out, CSoPhuc& a) {
	if (a.getPhanAo() >= 0) {
		out << a.getPhanThuc() << "+" << a.getPhanAo() << "i";
	}
	else {
		out << a.getPhanThuc() << a.getPhanAo() << "i";
	}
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
	out << "a / c = " << a / c << endl;
	cout << "c + a = " << c + a << endl;
	cout << "c - a = " << c - a << endl;
	cout << "c * a = " << c * a << endl;
	cout << "c / a = " << c / a << endl;

	cout << "a == c: " << (a == c) << endl;
	cout << "c == a: " << (c == a) << endl;
	cout << "a == b: " << (a == b) << endl;


	return 0;
}