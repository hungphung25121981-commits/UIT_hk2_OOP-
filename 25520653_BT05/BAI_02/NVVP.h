#pragma once
#include "CNhanVien.h"
Date;
class NVVP : public CNhanVien
{
private:
	int songay;
	long trocap;
	long luong;
public:
	NVVP();
	NVVP(int sn, long tc, Date d, string n, long luongcb, long l);
	NVVP(NVVP const&);
	~NVVP() {};
	int getSN()const
	{
		return songay;
	};
	long getTrocap() const
	{
		return trocap;
	};
	long TinhLuong() override;
	void Nhap(istream&) override;
	void Xuat(ostream&) const override;
	long getLuong() override;
	friend istream& operator>>(istream&, NVVP&);
	friend ostream& operator<<(ostream&, NVVP&);

};
