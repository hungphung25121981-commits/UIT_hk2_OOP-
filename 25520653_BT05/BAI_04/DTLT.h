#pragma once
#include <iostream>
#include <string>
#include "DATE.h"
using namespace std;
istream& operator>>(istream&, DATE&);
ostream& operator<<(ostream&, DATE&);

class DTLT
{
protected:
	string Ten;
	DATE Ngaytl;
public:
	virtual void Nhap()=0;
	virtual void Xuat()=0;
	virtual long LayDungLuong() = 0;
	virtual int Demtt() = 0;
	virtual int Demtm() = 0;
};







