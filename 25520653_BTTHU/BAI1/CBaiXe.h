#pragma once
#include "CXeMay.h"
#include "Coto.h"
class CBaiXe
{
private:
	int n;
	CPhuongTien* ds[1000];
	int ixemay, ixehoi;
public:
	void NhapDs();
	void XuatDs();
	long long TongPhi();
	void XuatDsXeTranPhanKhoi();
	CPhuongTien* XePhiGuiCaoNhat();
	~CBaiXe() {};
};

