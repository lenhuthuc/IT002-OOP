#include "DaThuc.h"
#include <iostream>
using namespace std;

CDaThuc::CDaThuc() {
	n = 0;
}

CDaThuc::CDaThuc(int n) {
	this->n = n;
}


CDaThuc::~CDaThuc() {}


istream& operator>>(istream& is, CDaThuc& x) {
	cout << "Nhap bac: ";
	is >> x.n;
	for (int i = x.n; i >= 0; i--) {
		cout << "Nhap he so bac a[" << i << "] : ";
		is >> x.a[i];
	}
	return is;
}

ostream& operator<<(ostream& os, const CDaThuc& x) {
	for (int i = x.n; i >= 0; i--) {
		if (i == x.n) {
			os << x.a[i] << "x^" << i;
		}
		else if (i == 0) {
			os << " + " << x.a[i];
		}
		else {
			os << " + " << x.a[i] << "x^" << i;
		}
	}
	return os;
}

CDaThuc CDaThuc::operator+(const CDaThuc& x) const {
	int maxN = (n > x.n) ? n : x.n;
	CDaThuc result(maxN);
	for (int i = 0; i <= maxN; i++) {
		result.a[i] = 0;
	}
	for (int i = 0; i <= n; i++) {
		result.a[i] += a[i];
	}
	for (int i = 0; i <= x.n; i++) {
		result.a[i] += x.a[i];
	}
	return result;
}

CDaThuc CDaThuc::operator-(const CDaThuc& x) const {
	int maxN = (n > x.n) ? n : x.n;
	CDaThuc result(maxN);
	for (int i = 0; i <= maxN; i++) {
		result.a[i] = 0;
	}
	for (int i = 0; i <= n; i++) {
		result.a[i] += a[i];
	}
	for (int i = 0; i <= x.n; i++) {
		result.a[i] -= x.a[i];
	}
	result.RutGon();
	return result;
}

CDaThuc CDaThuc::operator*(const CDaThuc& x) const {
	CDaThuc result(n + x.n);
	for (int i = 0; i <= n + x.n; i++) {
		result.a[i] = 0;
	}
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= x.n; j++) {
			result.a[i + j] += a[i] * x.a[j];
		}
	}
	return result;
}

CDaThuc CDaThuc::operator/(const CDaThuc& x) const {
	CDaThuc result(n - x.n);
	for (int i = 0; i <= n - x.n; i++) {
		result.a[i] = 0;
	}
	CDaThuc BC = *this;
	CDaThuc C = x;
	while (BC.n >= C.n) {
		CDaThuc TG;
		TG.n = BC.n - C.n;
		for (int i = 0; i <= TG.n; i++) {
			TG.a[i] = 0;
		}
		TG.a[TG.n] = BC.a[BC.n] / C.a[C.n];
		result = result + TG;
		CDaThuc T = C * TG;
		BC = BC - T;
	}
	return result;
}

CDaThuc& CDaThuc::operator+=(const CDaThuc& x) {
	int maxN = (n > x.n) ? n : x.n;
	CDaThuc result(maxN);
	for (int i = 0; i <= maxN; i++) {
		result.a[i] = 0;
	}
	for (int i = 0; i <= n; i++) {
		result.a[i] += a[i];
	}
	for (int i = 0; i <= x.n; i++) {
		result.a[i] += x.a[i];
	}
	*this = result;
	return *this;
}

CDaThuc& CDaThuc::operator-=(const CDaThuc& x) {
	int maxN = (n > x.n) ? n : x.n;
	CDaThuc result(maxN);
	for (int i = 0; i <= maxN; i++) {
		result.a[i] = 0;
	}
	for (int i = 0; i <= n; i++) {
		result.a[i] += a[i];
	}
	for (int i = 0; i <= x.n; i++) {
		result.a[i] -= x.a[i];
	}
	*this = result;
	RutGon();
	return *this;
}

CDaThuc& CDaThuc::operator*=(const CDaThuc& x) {
	CDaThuc result(n + x.n);
	for (int i = 0; i <= n + x.n; i++) {
		result.a[i] = 0;
	}
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= x.n; j++) {
			result.a[i + j] += a[i] * x.a[j];
		}
	}
	*this = result;
	return *this;
}

CDaThuc& CDaThuc::operator/=(const CDaThuc& x) {
	CDaThuc result(n - x.n);
	for (int i = 0; i <= n - x.n; i++) {
		result.a[i] = 0;
	}
	CDaThuc BC = *this;
	CDaThuc C = x;
	while (BC.n >= C.n) {
		CDaThuc TG;
		TG.n = BC.n - C.n;

		for (int i = 0; i <= TG.n; i++) {
			TG.a[i] = 0;
		}
		TG.a[TG.n] = BC.a[BC.n] / C.a[C.n];
		result = result + TG;
		CDaThuc T = C * TG;
		BC = BC - T;
	}
	*this = result;
	return *this;
}

void CDaThuc::RutGon() {
	while (a[n] == 0) {
		n--;
	}
}