#pragma once
#include "CMatHang.h"


class CDoDienTu:public CMatHang
{
private:
	int thoigianbaohanh;
	float congsuat;

public:
	void Nhap();
	void Xuat();
	float TongTien();
	bool LaSach();
	string LayTheLoai();
	~CDoDienTu();
};

