#pragma once
#include <iostream>
using namespace std;
class CTime
{
private:
	int gio, phut, giay;
public:
	CTime();
	CTime(int g, int p, int s);
	CTime(CTime const&);
	~CTime();
	int ChuyenSangGiay() const;
	CTime ChuyenSangGioPhutGiay(int );
	friend istream& operator>>(istream&, CTime&);
	friend ostream& operator<<(ostream&, CTime&);
	CTime operator=(CTime const&);
	CTime operator+(int );
	CTime operator-(int );
	CTime operator++();
	CTime operator--();

};

