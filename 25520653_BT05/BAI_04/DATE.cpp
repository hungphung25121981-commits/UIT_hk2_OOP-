#include "DATE.h"


istream& operator>>(istream& is, DATE& D)
{
	cout << "Nhap vao ngay: ";
	is >> D.ngay;
	cout << "Nhap vao thang: ";
	is >> D.thang;
	cout << "Nhap vao nam: ";
	is >> D.nam;
	return is;
}
ostream& operator<<(ostream& os, DATE& D)
{
	os << D.ngay << "/" << D.thang << "/" << D.nam;
	return os;
}