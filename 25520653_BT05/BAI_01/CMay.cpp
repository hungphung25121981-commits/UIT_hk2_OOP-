#include "CMay.h"

void CMay::Nhap()
{
	cout << "Nhap so luong chi tiet con cua may: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap chi tiet con thu " << i + 1 << ": " << endl;
		cout << "Nhap loai chi tiet (0.Chi tiet don, 1.Chi tiet phuc): ";
		int loai;
		cin >> loai;
		if (loai == 0)
			ds[i] = new CCTD;
		else
			ds[i] = new CCTP;
		ds[i]->Nhap();
	}

}

void CMay::Xuat()
{
	cout << "Danh Sach cac chi tiet con cua may: " << endl;
	for (int i = 0; i < n; i++)
		ds[i]->Xuat();

}
float CMay::Tinh()
{
	float s = 0;
	for (int i = 0; i < n; i++)
	{
		s += ds[i]->Tinh();
	}
	return s;
}

int CMay::DemCCD()
{
	int dem = 0;
	for (int i = 0; i < n; i++)
		dem += ds[i]->DemCCD();
	return dem;

}

CCT* CMay::Tim(string ms)
{
	
	for (int i = 0; i < n; i++)
	{
		CCT* kq = ds[i]->Tim(ms);
		if (kq != NULL) return kq;

	}
	return NULL;
}