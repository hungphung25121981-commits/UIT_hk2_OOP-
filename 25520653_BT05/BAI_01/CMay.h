#pragma once
#include "CCTD.h"
#include "CCTP.h"
class CMay
{
private:
	int n;
	CCT* ds[1000];
public:
	void Nhap();
	void Xuat();
	float Tinh();
	int DemCCD();
	CCT* Tim(string );
};

