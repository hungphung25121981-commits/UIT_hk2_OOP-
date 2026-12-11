#pragma once
#include "CPhuongTien.h"

class CXeMay : public CPhuongTien
{
private:
	int dungtich;
public:
	void Nhap();
	void Xuat();
	long ThuPhi();
	int XeTrenPhanKhoi();
	~CXeMay() {};
};