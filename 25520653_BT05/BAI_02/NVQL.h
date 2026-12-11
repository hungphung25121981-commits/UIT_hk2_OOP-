#pragma once
#include "CNhanVien.h"
class NVQL :public CNhanVien
{
private:
	double hscv;
	long thuong, luong;

public:
	NVQL();
	NVQL(string n, Date d, long lcb, double hsvc, long th, long l);
	NVQL(NVQL const&);
	~NVQL() {};
	double gethscv()
	{
		return hscv;
	}
	long getthuong()
	{
		return thuong;
	}
	long TinhLuong() override;
	long getLuong() override;
	void Nhap(istream&) override;
	void Xuat(ostream&) const override;
	friend istream& operator>>(istream& is, NVQL&);
	friend ostream& operator<<(ostream& os, NVQL&);

};

