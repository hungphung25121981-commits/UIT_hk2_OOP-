#pragma once
#include "CNhanVien.h"
Date;
class NVSX :public CNhanVien
{
private:
	int sss;
	long luong;
public:
	NVSX();
	NVSX(string n, Date d, long lcb, int s, long l);
	NVSX(NVSX const&);
	~NVSX() {};
	void Nhap(istream&) override;
	void Xuat(ostream&) const override;
	int getSSS()
	{
		return sss;
	}
	long TinhLuong() override;
	long getLuong() override;
	friend istream& operator>>(istream&, NVSX&);
	friend ostream& operator<<(ostream&, NVSX&);

};

