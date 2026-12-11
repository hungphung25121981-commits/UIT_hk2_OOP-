#pragma once
#include <iostream>
#include <string>
using namespace std;

class CCT
{
protected:
	string MaSo;
public:
	virtual void Nhap() = 0;
	virtual void Xuat() = 0;
	virtual float Tinh() = 0;
	virtual int DemCCD() = 0;
	virtual CCT* Tim(string ms) = 0;
};


