#pragma once
class CNgay
{
private:
int m_nNgay;
int m_nThang;
int m_nNam;
static int NgayTrongThang[12];
public:
void Nhap();
void Xuat();
bool KiemTraNamNhuan();
CNgay NgayHomQua();
};
