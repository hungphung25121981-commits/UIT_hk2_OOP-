
#include "CPhanSo.h"
#include <cmath>

int UCLN(int a, int b)
{
	a = abs(a);
	b = abs(b);
	if (b == 0) return a;
	return UCLN(b, a % b);
}

void CPhanSo::Nhap()
{
	cout << "Nhap tu so: ";
	cin >> tuso;
	do {
		cout << "Nhap mau so: ";
		cin >> mauso;
	} while (mauso == 0);
}
void CPhanSo::Xuat()
{
	if (tuso % mauso == 0)
		cout << tuso / mauso;
	else
		cout << tuso << "/" << mauso;
}

double CPhanSo::Giatri()
{
	return double(tuso) / double(mauso);
}

int CPhanSo::RutGon()
{
	if (mauso == 0)
	{
		cout << "Loi mau so bang 0.";
		return 0;
	}
	int rg = UCLN(tuso, mauso);
	if (mauso < 0)
	{
		tuso = -tuso;
		mauso = -mauso;
	}
	tuso = tuso / rg;
	mauso = mauso / rg;
	return 1;
}
