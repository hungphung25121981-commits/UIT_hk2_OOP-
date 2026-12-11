#include <iostream>
#include "CNoiTiep.h"
#include "CSongSong.h"

using namespace std;

int main()
{
	CMachDien *MD;
	int loai;
	cout << "Nhap loai cua mach dien (0.NT,1SS): ";
	cin >> loai;
	if (loai == 0)
		MD = new CNoiTiep();
	else MD = new CSongSong();
	MD->Nhap();
	MD->Xuat();
	float Rtd = MD->TinhDT();
	cout << "Dien tro tuong duong cua toan mach: " << Rtd;
	return 0;
}