#include "CTamGiac.h"
#include <iostream>
using namespace std;

void CTamGiac::NhapTG()
{
	cout << "Nhap vao diem A: " << endl;
	A.Nhap();
	cout << "Nhap vao diem B: " << endl;
	B.Nhap();
	cout << "Nhap vao diem C: " << endl;
	C.Nhap();
}

bool CTamGiac::KiemTraLegit()
{
	float kq1 = (B.LayX() - A.LayX()) / (C.LayX() - A.LayX());
	float kq2 = (B.LayY() - A.LayY()) / (C.LayY() - A.LayY());

	return (kq1 != kq2);
}
