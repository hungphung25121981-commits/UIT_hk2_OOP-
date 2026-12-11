#pragma once
#include "TAPTIN.h"
#include "THUMUC.h"
class CODIA
{
private:
	DTLT* DS[1000];
	int n;
public:
	void Nhapds();
	void Xuatds();
	int Demtt();
	int Demtm();
	long LayDungLuong();
};

