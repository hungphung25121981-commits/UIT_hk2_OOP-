#pragma once
class CDate
{
private:
	int ngay, thang, nam;
public:
	CDate();
	CDate(int d, int m, int y);
	CDate(const CDate&);
	~CDate() {};
	CDate Xuli();
	bool Kiemtra( );
	void Nhap();
	void Xuat();
};

