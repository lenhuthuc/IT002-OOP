#include "SoPhuc.h"
#include <iostream>
using namespace std;

void CSoPhuc::Nhap() {
	cout << "Nhap phan thuc: ";
	cin >> phan_thuc;
	cout << "Nhap phan ao: ";
	cin >> phan_ao;
}

void CSoPhuc::Xuat() {
	cout << "So phuc : " << phan_thuc << " + " << phan_ao << "i" << endl;
}

float CSoPhuc::getPhanThuc() {
	return phan_thuc;
}

float CSoPhuc::getPhanAo() {
	return phan_ao;
}

void CSoPhuc::setPhanThuc(float pt) {
	phan_thuc = pt;
}

void CSoPhuc::setPhanAo(float pa) {
	phan_ao = pa;
}

CSoPhuc CSoPhuc::Cong(CSoPhuc sp) {
	CSoPhuc kq;
	kq.setPhanThuc(phan_thuc + sp.getPhanThuc());
	kq.setPhanAo(phan_ao + sp.getPhanAo());
	return kq;
}

CSoPhuc CSoPhuc::Tru(CSoPhuc sp) {
	CSoPhuc kq;
	kq.setPhanThuc(phan_thuc - sp.getPhanThuc());
	kq.setPhanAo(phan_ao - sp.getPhanAo());
	return kq;
}

CSoPhuc CSoPhuc::Nhan(CSoPhuc sp) {
	CSoPhuc kq;
	kq.setPhanThuc(phan_thuc * sp.getPhanThuc() - phan_ao * sp.getPhanAo());
	kq.setPhanAo(phan_thuc * sp.getPhanAo() + phan_ao * sp.getPhanThuc());
	return kq;
}