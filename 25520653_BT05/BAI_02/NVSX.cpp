#include "NVSX.h"

NVSX::NVSX() : CNhanVien(), sss(0), luong(0) {};

NVSX::NVSX(string n, Date d, long lcb, int s, long l) :CNhanVien(n, d, lcb)
{
	sss = s;
	luong = l;

}

NVSX::NVSX(NVSX const& nv) : CNhanVien((CNhanVien&)nv)
{
	sss = nv.sss;
	luong = nv.luong;
}

long NVSX::TinhLuong()
{
	return luongcb + sss * 2000;
}

void NVSX::Nhap(istream& is)
{
	CNhanVien::Nhap(is);
	cout << "Nhap so san pham: ";
	is >> sss;
	luong = TinhLuong();


}
istream& operator>>(istream& is, NVSX& nv)
{
	nv.Nhap(is);
	return is;
}

void NVSX::Xuat(ostream& os) const
{
	CNhanVien::Xuat(os);
	os << "\nSo san pham: ";
	os << sss;
	os << "\nLuong: ";
	os << luong;

}

ostream& operator<< (ostream& os, NVSX& nv)
{
	nv.Xuat(os);
	return os;
}

long NVSX::getLuong()
{
	return luong;
}

