#include "NVVP.h"

NVVP::NVVP() :CNhanVien(), songay(0), trocap(0) {};

NVVP::NVVP(int sn, long tc, Date d, string n, long lcb, long l) : CNhanVien(n, d, lcb)
{
	songay = sn;
	trocap = tc;
	luong = l;
}

NVVP::NVVP(NVVP const& nv) : CNhanVien((CNhanVien&)nv)
{
	trocap = nv.trocap;
	songay = nv.songay;
	luong = nv.luong;



}

long NVVP::TinhLuong()
{
	return luongcb + songay * 200000 + trocap;
}

void NVVP::Nhap(istream& is)
{
	CNhanVien::Nhap(is);
	cout << "so ngay: ";
	is >> songay;
	cout << "tro cap: ";
	is >> trocap;
	luong = TinhLuong();
}

istream& operator>>(istream& is, NVVP& nvvp)
{
	nvvp.Nhap(is);
	return is;

}

void NVVP::Xuat(ostream& os) const
{
	CNhanVien::Xuat(os);
	os << "\nSo ngay lam them: ";
	os << songay;
	os << "\nTro cap: ";
	os << trocap;

}

ostream& operator<<(ostream& os, NVVP& nvvp)
{
	nvvp.Xuat(os);
	return os;

}

long NVVP::getLuong()
{
	return luong;
}