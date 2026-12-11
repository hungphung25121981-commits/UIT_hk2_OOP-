#include "CPhanSo.h"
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