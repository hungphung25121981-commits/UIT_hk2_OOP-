#pragma once
#include "CPhuongTien.h"
class Coto : public CPhuongTien
{
private:
	string loaixe;
	int scn;
public:
	void Nhap();
	void Xuat();
	long ThuPhi();
	int XeTrenPhanKhoi();
	~Coto() {};
};

