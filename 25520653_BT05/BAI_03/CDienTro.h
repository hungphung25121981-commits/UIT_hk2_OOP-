#pragma once
#include "CMachDien.h"
using namespace std;
class CDienTro:public CMachDien
{
private:
	string MaSo;
	float R;
public:
	void Nhap() override;
	void Xuat() override;
	float TinhDT() override;
};

