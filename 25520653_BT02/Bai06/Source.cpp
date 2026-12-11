#include <iostream>
#include "CDate.h"
using namespace std;

int main()
{
	CDate A;
	A.Nhap();
	if (A.Kiemtra() == false)
	{
		cout << "Ngay thang khong hop le!";
		return 0;
	}
	CDate B=A.Xuli();
	cout << "Ngay ke tiep la: ";
	B.Xuat();
	return 0;
}