#pragma once
#include "CCT.h"
class CCTD :public CCT 
{
private:
	long GiaTien;
public:
	void Nhap() override;
	void Xuat() override;
	float Tinh() override;
	int DemCCD();
	CCT* Tim(string ms);

};

