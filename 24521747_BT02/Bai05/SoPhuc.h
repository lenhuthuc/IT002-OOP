#pragma once
class CSoPhuc
{
private:
	float phan_thuc;
	float phan_ao;
public:
	void Nhap();
	void Xuat();
	float getPhanThuc();
	float getPhanAo();
	void setPhanThuc(float);
	void setPhanAo(float);
	CSoPhuc Cong(CSoPhuc);
	CSoPhuc Tru(CSoPhuc);
	CSoPhuc Nhan(CSoPhuc);
};

