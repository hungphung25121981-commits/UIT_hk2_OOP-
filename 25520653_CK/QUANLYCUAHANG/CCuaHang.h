#pragma once
#include "CSach.h"
#include "CDoDienTu.h"


class CCuaHang
{
private:
	int n;
	CMatHang* ds[1000];
public:
	void NhapDs();
	void XuatDs();
	float TongDanhThu();
	void XuatDsSachTheLoaiGK();
	CMatHang* MatHangThanhTienLonNhat();
	~CCuaHang();
};

