#pragma once
#include <iostream>
#include <string>
#include "DTLT.h"
#include "DATE.h"
using namespace std;

class TAPTIN:public DTLT
{
private:
	long dungluong;
public:
	void Nhap() override;
	void Xuat() override;
	int Demtt() override;
	int Demtm() override;
	long LayDungLuong() override;
};

