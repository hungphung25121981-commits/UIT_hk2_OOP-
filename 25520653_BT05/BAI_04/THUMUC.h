#pragma once
#include "DTLT.h"
#include "DATE.h"

class THUMUC: public DTLT
{
private:
	long dungluong;
	int n;
	DTLT* ds[1000];
public:
	void Nhap();
	void Xuat();
	int Demtt();
	int Demtm();
	long LayDungLuong();
};

