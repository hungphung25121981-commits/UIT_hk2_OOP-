#pragma once
#include <iostream>
#include <string>
using namespace std;


class CPhuongTien
{
protected:
	string ms, hsx;
	int nsx;
public:
	virtual void Nhap() = 0;
	virtual void Xuat() = 0;
	virtual long ThuPhi() = 0;
	virtual int XeTrenPhanKhoi() = 0;
	virtual ~CPhuongTien() {};
};
