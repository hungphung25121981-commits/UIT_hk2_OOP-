#include "CDuongTron.h"
#include <iostream>
using namespace std;

void CDuongTron::Nhap()
{
	cout << "Nhap vao tam O cua duong tron: " << endl;
	cout << "Nhap vao x: ";
	cin >> O.x;
	cout << "Nhap vao y: ";
	cin >> O.y;
	cout << "Nhap vao ban kinh duong tron: ";
	cin >> r;
}

void CDuongTron::DatTam(DIEM A)
{
	O = A;
}

void CDuongTron::DatBanKinh(float a)
{
	r = a;
}