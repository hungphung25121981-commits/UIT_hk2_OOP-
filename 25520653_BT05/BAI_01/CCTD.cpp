#include "CCTD.h"


void CCTD::Nhap()
{
	cout << "Nhap ma So:";
	getline(cin >> ws, MaSo);
	cout << "Nhap gia tien: ";
	cin >> GiaTien;


}


void CCTD::Xuat()
{
	cout << "Ma so: " << MaSo << endl;
	cout << "Gia tien: " << GiaTien << endl;
}

float CCTD::Tinh()
{
	return GiaTien;
}

int CCTD::DemCCD()
{
	return 1;
}

CCT* CCTD::Tim(string ms)
{
	if (MaSo.compare(ms)==0) return this;
	return NULL;
}