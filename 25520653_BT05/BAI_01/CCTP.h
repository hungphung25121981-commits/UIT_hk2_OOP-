#pragma once
#include "CCT.h"
class CCTP:public CCT 
{
private:
	int n;
	CCT* ds[100];
public:
	void Nhap() override;
	void Xuat() override;
	float Tinh() override;
	int DemCCD();
	CCT* Tim(string ms);
};

