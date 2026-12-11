#include "CCTP.h"
#include "CCTD.h"

void CCTP::Nhap()
{
	cout << "Nhap ma so: ";
	getline(cin >> ws, MaSo);
	cout << "Nhap so luong chi tiet con cua chi tiet phuc: ";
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

void CCTP::Xuat()
{
	cout << "Ma So: " << MaSo << endl;
	cout << "Danh Sach cac chi tiet con cua chi tiet phuc: " << endl;
	for (int i = 0; i < n; i++)
		ds[i]->Xuat();

}

float CCTP::Tinh()
{
	float s = 0;
	for (int i = 0; i < n; i++)
	{
		s += ds[i]->Tinh();
	}
	return s;
}

int CCTP::DemCCD()
{
	int dem = 0;
	for (int i = 0; i < n; i++)
		dem += ds[i]->DemCCD();
	return dem;
	
}
CCT* CCTP::Tim(string ms)
{
	if (MaSo.compare(ms) == 0) return this;
	for (int i = 0; i < n; i++)
	{
		CCT* kq = ds[i]->Tim(ms);
		if (kq != NULL) return kq;

	}
	return NULL;
}
