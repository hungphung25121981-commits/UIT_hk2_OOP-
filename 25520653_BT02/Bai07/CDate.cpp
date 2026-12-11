#include "CDate.h"
#include <iostream>
using namespace std;


CDate::CDate()
{
	ngay = 0;
	thang = 0;
	nam = 0;
}

CDate::CDate(int d, int m, int y)
{
	ngay = d;
	thang = m;
	nam = y;
}

CDate::CDate(const CDate& A)
{
	ngay = A.ngay;
	thang = A.thang;
	nam = A.nam;

}

void CDate::Nhap()
{
	cout << "Nhap vao ngay: ";
	cin >> ngay;
	cout << "Nhap vao thang: ";
	cin >> thang;
	cout << "Nhap vao nam: ";
	cin >> nam;
}

bool CDate::Kiemtra()
{
	int day_in_month[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0))
	{
		day_in_month[1] = 29;
	}
	if (thang < 1 || thang > 12 || ngay < 1 || ngay > day_in_month[thang - 1] || nam < 0 || thang < 0)
	{
		return false;
	}
	return true;
}

CDate CDate::Xuli()
{
	CDate new_date;
	int day_in_month[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	new_date.ngay = ngay - 1;
	new_date.thang = thang;
	new_date.nam = nam;
	if ((nam % 4 == 0 && nam % 100 != 0) || nam % 400 == 0)
	{
		day_in_month[1] = 29;
	}
	if (new_date.ngay == 0) {
		new_date.thang--;
		if (new_date.thang == 0)
		{
			new_date.thang = 12;
			new_date.nam--;
		}
		new_date.ngay = day_in_month[new_date.thang-1];
	}
	return new_date;
}

void CDate::Xuat()
{
	cout << ngay << "/" << thang << "/" << nam;
}