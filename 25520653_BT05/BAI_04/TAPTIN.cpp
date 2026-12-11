#include "TAPTIN.h"


int TAPTIN::Demtt()
{
	return 1;
}

int TAPTIN::Demtm()
{
	return 0;
}
long TAPTIN::LayDungLuong()
{
	return dungluong;
}

void TAPTIN::Nhap()
{
	DATE d;
	cout << "Nhap vao ten tap tin: ";
	cin >> Ten;
	cout << "Nhap vao ngay thang tao lap: " << endl;
	cin >> Ngaytl;
	cout << "Nhap vao dung luong cua tap tin: ";
	cin >> dungluong;
}

void TAPTIN::Xuat()
{
	cout << "ten tap tin: " << Ten << endl;
	cout << "Ngay thang tao lap: " << Ngaytl << endl;
	cout << "Dung Luong: " << dungluong << endl;
}