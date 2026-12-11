#include "CSoPhuc.h"
#include <iostream>
using namespace std;

void Nhap2sp(CSoPhuc&, CSoPhuc&);
void ThucThi(CSoPhuc, CSoPhuc);
CSoPhuc Tong(CSoPhuc, CSoPhuc);
CSoPhuc Hieu(CSoPhuc, CSoPhuc);
CSoPhuc Tich(CSoPhuc, CSoPhuc);
CSoPhuc Thuong(CSoPhuc, CSoPhuc);
int main()
{
	CSoPhuc A, B;
	Nhap2sp(A, B);
	ThucThi(A, B);
}

void Nhap2sp(CSoPhuc& a, CSoPhuc& b)
{
	cout << "Nhap vao so phuc thu nhat: " << endl;
	a.Nhap();
	cout << "Nhap vao so phuc thu hai: " << endl;
	b.Nhap();
}

void ThucThi(CSoPhuc a, CSoPhuc b)
{
	cout << "Tong hai so phuc: ";
	Tong(a, b).Xuat();
	cout << "\nHieu hai so phuc: ";
	Hieu(a, b).Xuat();
	cout << "\nTich hai so phuc: ";
	Tich(a, b).Xuat();
	cout << "\nThuong hai so phuc: ";
	Thuong(a, b).Xuat();
}

CSoPhuc Tong(CSoPhuc a, CSoPhuc b)
{
	int at = a.LayThuc();
	int aa = a.LayAo();
	int bt = b.LayThuc();
	int ba = b.LayAo();

	CSoPhuc c;
	c.DatThuc(at + bt);
	c.DatAo(aa + ba);
	return c;
}

CSoPhuc Hieu(CSoPhuc a, CSoPhuc b)
{
	int at = a.LayThuc();
	int aa = a.LayAo();
	int bt = b.LayThuc();
	int ba = b.LayAo();

	CSoPhuc c;
	c.DatThuc(at - bt);
	c.DatAo(aa - ba);
	return c;
}

CSoPhuc Tich(CSoPhuc a, CSoPhuc b)
{
	int at = a.LayThuc();
	int aa = a.LayAo();
	int bt = b.LayThuc();
	int ba = b.LayAo();
	
	CSoPhuc c;
	c.DatThuc(at * bt-aa*ba);
	c.DatAo(at*ba+aa*bt);
	return c;
}
CSoPhuc Thuong(CSoPhuc a, CSoPhuc b)
{
	int at = a.LayThuc();
	int aa = a.LayAo();
	int bt = b.LayThuc();
	int ba = b.LayAo();

	CSoPhuc c;
	float mau = bt * bt + ba * ba;
	if (mau == 0)
	{
		cout << "Loi: khong the chia cho 0" << endl;
		c.DatThuc(0);
		c.DatAo(0);
		return c;
	}
	c.DatThuc((at * bt + aa * ba)/mau);
	c.DatAo((aa * bt - at * ba) / mau);
	return c;
}