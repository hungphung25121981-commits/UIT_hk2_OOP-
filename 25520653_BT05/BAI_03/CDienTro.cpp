#include "CDienTro.h"

void CDienTro::Nhap()
{
	cout << "Nhap vao ma so cua dien tro: ";
	getline(cin >> ws, MaSo);
	cout << "Nhap muc dien tro R: ";
	cin >> R;
}

void CDienTro::Xuat()
{
	cout << "Ma So cua dien tro: ";
	cout << MaSo << endl;
	cout << "Muc dien tro: " << R << endl;

}

float CDienTro::TinhDT()
{
	return R;
}