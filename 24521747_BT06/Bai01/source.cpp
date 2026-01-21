#include <iostream>
#include "PhanSo.h"
using namespace std;

int main() {
	CPhanSo ps1;
	CPhanSo ps2;
	cout << "Nhap phan so 1: ";
	cin >> ps1;
	cout << "Nhap phan so 2: ";
	cin >> ps2;
	CPhanSo tong = ps1 + ps2;
	CPhanSo hieu = ps1 - ps2;
	CPhanSo tich = ps1 * ps2;
	CPhanSo thuong = ps1 / ps2;
	cout << "Tong: " << tong << endl;
	cout << "Hieu: " << hieu << endl;
	cout << "Tich: " << tich << endl;
	cout << "Thuong: " << thuong << endl;
	CPhanSo congbang = ps1;
	congbang += ps2;
	cout << "Cong bang: " << congbang << endl;
	CPhanSo truongbang = ps1;
	truongbang -= ps2;
	cout << "Tru bang: " << truongbang << endl;
	CPhanSo nhanbang = ps1;
	nhanbang *= ps2;
	cout << "Nhan bang: " << nhanbang << endl;
	CPhanSo chia = ps1;
	chia /= ps2;
	cout << "Chia bang: " << chia << endl;
	CPhanSo congcongtruoc, congcongsau;
	congcongtruoc = ps1;
	if (++congcongtruoc > ps1) {
		cout << "11111" << endl;
	}
	else {
		cout << "22222" << endl;
	}

	congcongsau = ps1;
	if (congcongsau++ > ps1) {
		cout << "33333" << endl;
	}
	else {
		cout << "44444" << endl;
	}
}