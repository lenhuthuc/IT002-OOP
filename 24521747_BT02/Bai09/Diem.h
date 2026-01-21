#pragma once
class CDiem
{
private:
	float m_x;
	float m_y;
public:
	void Nhap();
	void Xuat();
	float GetX();
	float GetY();
	void setX(float);
	void setY(float);
	float TinhKhoangCach(CDiem);
};

