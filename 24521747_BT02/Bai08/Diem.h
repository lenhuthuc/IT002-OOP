#pragma once
class CDiem
{
private:
	float x, y;	
public:
	void Nhap();
	void Xuat();
	float GetX();
	float GetY();
	void setX(float);
	void setY(float);
	float TinhKhoangCach(CDiem);
};

