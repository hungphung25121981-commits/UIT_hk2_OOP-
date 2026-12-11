#include <iostream>
#include "CDaThuc.h"
using namespace std;

int main()
{
	CDaThuc F1, F2;
	cout << "Nhap da thuc thu nhat ";
	cin >> F1;
	cout << "Nhap da thuc thu hai ";
	cin >> F2;
	cout << "Da Thuc thu nhat la: ";
	cout << F1;
	cout << "\nDa Thuc thu hai la: ";
	cout << F2;
	
	
	cout << "\nTong hai Da Thuc: ";
	CDaThuc tong, hieu, tich, thuong;
	tong = F1 + F2;
	cout << "" << tong;
	cout << "\nHieu hai Da Thuc: ";
	hieu = F1 - F2;
	cout << hieu;
	tich = F1 * F2;
	cout << "\nTich hai Da Thuc: ";
	cout << tich;
	thuong = F1 / F2;
	cout << "\nThuong hai da thuc: ";
	cout << thuong;
	return 0;

}