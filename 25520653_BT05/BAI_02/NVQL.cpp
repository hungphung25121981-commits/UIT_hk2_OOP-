#include "NVQL.h"


NVQL::NVQL() : CNhanVien(), hscv(0), thuong(0), luong(0) {};

NVQL::NVQL(string n, Date d, long lcb, double hsvc, long th, long l) : CNhanVien(n, d, lcb), thuong(th), luong(l) {};

NVQL::NVQL(NVQL const& nv) :CNhanVien((CNhanVien&)nv)
{
	hscv = nv.hscv;
	thuong = nv.thuong;
	luong = nv.luong;
}
long NVQL::TinhLuong()
{
	return luongcb * hscv + thuong;
}

void NVQL::Nhap(istream& is)
{
	CNhanVien::Nhap(is);
	cout << "Nhap he so chuc vu: ";
	is >> hscv;
	cout << "Nhap tien thuong: ";
	is >> thuong;
	luong = TinhLuong();

}

istream& operator>>(istream& is, NVQL& nv)
{
	nv.Nhap(is);
	return is;
}

void NVQL::Xuat(ostream& os) const
{
	CNhanVien::Xuat(os);
	os << "\nHe so chuc vu: ";
	os << hscv;
	os << "\ntien thuong: ";
	os << thuong;
	os << "\nLuong: ";
	os << luong;

}

ostream& operator<<(ostream& os, NVQL& nv)
{
	nv.Xuat(os);
	return os;
}

long NVQL::getLuong()
{
	return luong;
}