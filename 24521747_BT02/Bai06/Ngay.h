#pragma once
class CNgay
{
private:
	int ngay;
	int thang;
	int nam;
	static int NgayTrongThang[12];
public:
	void Nhap();
	void Xuat();
	int getNgay();
	int getThang();
	int getNam();
	void setNgay(int);
	void setThang(int);
	void setNam(int);
	CNgay NgayHomSau();
	bool KiemTraNamNhuan();
};

