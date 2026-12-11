#include "CODIA.h"


int CODIA::Demtt()
{
	int dem = 0;
	for (int i = 0; i < n; i++)
		dem += DS[i]->Demtt();
	return dem;
}

int CODIA::Demtm()
{
	int dem = 0;
	for (int i = 0; i < n; i++)
		dem += DS[i]->Demtm();
	return dem;
}

long CODIA::LayDungLuong()
{
	long DL = 0;
	for (int i = 0; i < n; i++)
		DL += DS[i]->LayDungLuong();
	return DL;
}

void CODIA::Nhapds()
{
	cout << "Nhap vao so luong phan tu trong o dia: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap vao phan tu " << i + 1 << endl;
		cout << "Day la thu muc(0) hay tap tin(1): ";
		int loai;
		cin >> loai;
		if (loai == 0)
			DS[i] = new THUMUC();
		else
			DS[i] = new TAPTIN();
		DS[i]->Nhap();
	}
}

void CODIA::Xuatds()
{
	for (int i = 0; i < n; i++)
	{
		cout << "Phan tu thu: " << i + 1 << endl;
		DS[i]->Xuat();
	}
}