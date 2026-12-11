#pragma once
#include "CMachDien.h"
class CSongSong :public CMachDien
{
private:
	int n;
	CMachDien* ds[1000];
public:
	void Nhap() override;
	void Xuat() override;
	float TinhDT() override;
};

