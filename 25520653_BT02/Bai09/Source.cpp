#include <iostream>
#include "CDuongTron.h"
using namespace std;

float Chuvi(CDuongTron);
float DienTich(CDuongTron);

int main()
{
	CDuongTron A;
	A.Nhap();
	cout << "Chu vi hinh tron: " << Chuvi(A);
	cout << "\nDien tich hinh tron: " << DienTich(A);
	return 0;

}

float Chuvi(CDuongTron a)
{
	return 2 * 3.14 * a.LayBanKinh();
}

float DienTich(CDuongTron a)
{
	return 3.14 * a.LayBanKinh() * a.LayBanKinh();
}