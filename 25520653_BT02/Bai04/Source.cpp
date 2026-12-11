#include <iostream>
#include "CPhanSo.h"
using namespace std;

void Nhap2ps(CPhanSo&, CPhanSo&);
void ThucThi(CPhanSo, CPhanSo);
CPhanSo Tong(CPhanSo, CPhanSo);
CPhanSo Hieu(CPhanSo , CPhanSo );
CPhanSo Tich(CPhanSo, CPhanSo);
CPhanSo Thuong(CPhanSo, CPhanSo);

int main()
{
	CPhanSo A, B;
	Nhap2ps(A, B);
	ThucThi(A, B);
	return 0;

}

void Nhap2ps(CPhanSo& A, CPhanSo& B)
{
	cout << "Nhap vao Phan So thu nhat: " << endl;
	A.Nhap();
	A.RutGon();
	cout << "Nhap vao Phan So thu hai: " << endl;
	B.Nhap();
	B.RutGon();
}

void ThucThi(CPhanSo A, CPhanSo B)
{
	cout << "Tong hai phan So: ";
	Tong(A, B).Xuat();
	cout << "\nHieu hai phan so :";
	Hieu(A, B).Xuat();
	cout << "\nTich hai phan so: ";
	Tich(A, B).Xuat();
	cout << "\nThuong hai phan so: ";
	CPhanSo thuong = Thuong(A, B);
	if (thuong.RutGon() == 1) thuong.Xuat();
}
CPhanSo Tong(CPhanSo a, CPhanSo b)
{
	CPhanSo c;
	int atu = a.LayTuSo();
	int amau = a.LayMauSo();
	int btu = b.LayTuSo();
	int bmau = b.LayMauSo();
	
	c.DatTu(atu * bmau + btu * amau);
	c.DatMau(amau * bmau);
	 c.RutGon();
	 return c;
}

CPhanSo Hieu(CPhanSo a, CPhanSo b)
{
	CPhanSo c;
	int atu = a.LayTuSo();
	int amau = a.LayMauSo();
	int btu = b.LayTuSo();
	int bmau = b.LayMauSo();

	c.DatTu(atu * bmau - btu * amau);
	c.DatMau(amau * bmau);
	c.RutGon();
	return c;
}

CPhanSo Tich(CPhanSo a, CPhanSo b)
{
	CPhanSo c;
	int atu = a.LayTuSo();
	int amau = a.LayMauSo();
	int btu = b.LayTuSo();
	int bmau = b.LayMauSo();

	c.DatTu(atu * btu);
	c.DatMau(amau * bmau);
	c.RutGon();
	return c;
	
}

CPhanSo Thuong(CPhanSo a, CPhanSo b)
{
	CPhanSo c;
	int atu = a.LayTuSo();
	int amau = a.LayMauSo();
	int btu = b.LayTuSo();
	int bmau = b.LayMauSo();

	c.DatTu(atu * bmau);
	c.DatMau(amau * btu);
	return c;

}