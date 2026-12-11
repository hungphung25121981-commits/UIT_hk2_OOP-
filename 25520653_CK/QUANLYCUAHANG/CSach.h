#pragma once
#include "CMatHang.h"


class CSach : public CMatHang
{
private:
	string tentacgia, theloai;
public:
	void Nhap();
	void Xuat();
	float TongTien();
	string LayTheLoai();
	bool LaSach();
	~CSach();
};

