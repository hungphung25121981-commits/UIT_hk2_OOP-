#include "CTime.h"

CTime::CTime()
{
	gio = phut = giay = 0;
}

CTime::CTime(int g, int p, int s)
{
	gio = g;
	phut = p;
	giay = s;
}

CTime::CTime(CTime const& b)
{
	gio = b.gio;
	phut = b.phut;
	giay = b.giay;
}

CTime CTime::operator=(CTime const& b)
{
	gio = b.gio;
	phut = b.phut;
	giay = b.giay;
	return *this;
}

 istream& operator>>(istream& is, CTime& b)
{
	cout << "Nhap vao gio: ";
	is >> b.gio;
	cout << "Nhap vao phut: ";
	is >> b.phut;
	cout << "Nhap vao giay: ";
	is >> b.giay;
	return is;
}

 ostream& operator<<(ostream& os, CTime& b)
 {
	 os << "" << b.gio << " gio " << b.phut << " phut " << b.giay << " giay " << endl;
	 return os;
 }

int CTime::ChuyenSangGiay() const
{
	return gio * 3600 + phut * 60 + giay;
}

CTime CTime::ChuyenSangGioPhutGiay(int t)
{

	CTime temp;
	temp.gio = t/ 3600;
	temp.phut = (t % 3600) / 60;
	temp.giay = t % 60;
	return temp;
}

CTime CTime::operator+(int b)
{
	int tonggiay = ChuyenSangGiay() + b;
	CTime temp;
	return temp.ChuyenSangGioPhutGiay(tonggiay);
	

}

CTime CTime::operator-(int b)
{
	int tonggiay = ChuyenSangGiay() - b;
	CTime temp;
	return temp.ChuyenSangGioPhutGiay(tonggiay);
	
}
 
CTime CTime::operator++()
{
	int tonggiay = ChuyenSangGiay() + 1;
	CTime temp;
	*this = temp.ChuyenSangGioPhutGiay(tonggiay);

	return *this;
}

CTime CTime::operator--()
{
	int tonggiay = ChuyenSangGiay() - 1;
	CTime temp;
	*this = temp.ChuyenSangGioPhutGiay(tonggiay);
	return *this;
}

CTime::~CTime() {}