#include "CNoiTiep.h"
#include "CSongSong.h"
#include "CDienTro.h"

void CNoiTiep::Nhap()
{
	cout << "Nhap so luong mach dien con cua mach noi tiep: ";
	cin >> n;
	int loai;
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap mach dien con thu " << i + 1 << ": " << endl;
		cout << "Nhap loai (0.NT,1.SS,2.DT): ";
		cin >> loai;
		if (loai == 0)
			ds[i] = new CNoiTiep;
		else if (loai == 1)
			ds[i] = new CSongSong;
		else ds[i] = new CDienTro;
		ds[i]->Nhap();
	}
}

void CNoiTiep::Xuat()
{
	cout << "Danh Sach cac mach dien con cua mach noi tiep la: " << endl;
	for (int i = 0; i < n; i++)
		ds[i]->Xuat();
}

float CNoiTiep::TinhDT()
{
	float s = 0;
	for (int i = 0; i < n; i++)
		s += ds[i]->TinhDT();
	return s;
}