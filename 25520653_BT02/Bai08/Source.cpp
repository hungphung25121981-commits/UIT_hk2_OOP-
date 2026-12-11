#include "CTamGiac.h"
#include <iostream>
using namespace std;

float Chuvi(CTamGiac t);
CDiem TrongTam(CTamGiac t);
float DienTich(CTamGiac t);
float TinhToan(CDiem, CDiem);

int main()
{
	CTamGiac Q;
	Q.NhapTG();
	if (Q.KiemTraLegit() == 0)
	{
		cout << "Khong phai la 1 tam giac.";
		return 0;
	}
	cout << "Chu vi tam giac: " << Chuvi(Q) << endl;
	cout << "Dien tich tam giac: " << DienTich(Q) << endl;
	cout << "Toa Do Trong tam: ";
	TrongTam(Q).Xuat();
	return 0;
}

float TinhToan(CDiem a, CDiem b)
{
	return sqrt(pow(b.LayX() - a.LayX(), 2) + pow(b.LayY() - a.LayY(), 2));
}
float Chuvi(CTamGiac t)
{
	float AB = TinhToan(t.LayA(), t.LayB());
	float AC = TinhToan(t.LayA(), t.LayC());
	float BC = TinhToan(t.LayB(), t.LayC());
	return AB + BC + AC;
}
float DienTich(CTamGiac t)
{
	float AB = TinhToan(t.LayA(), t.LayB());
	float AC = TinhToan(t.LayA(), t.LayC());
	float BC = TinhToan(t.LayB(), t.LayC());
	float p = (AB + AC + BC) / 2;
	return sqrt(p * (p - AB) * (p - AC) * (p - BC));
}
CDiem TrongTam(CTamGiac t)
{
	CDiem G;
	float tax = t.LayA().LayX();
	float tbx = t.LayB().LayX();
	float tcx = t.LayC().LayX();
	float tay = t.LayA().LayY();
	float tby = t.LayB().LayY();
	float tcy = t.LayC().LayY();
	G.DatX((tax + tbx + tcx) / 3);
	G.DatY((tay + tby + tcy) / 3);

	return G;
}