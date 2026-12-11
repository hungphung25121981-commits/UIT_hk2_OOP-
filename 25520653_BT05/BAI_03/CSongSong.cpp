#include "CSongSong.h"
#include "CNoiTiep.h"
#include "CDienTro.h"
void CSongSong::Nhap()
{
	cout << "Nhap vao so luong mach dien trong mach dien song song: ";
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


void CSongSong::Xuat()
{
	cout << "Danh Sach cac mach dien con cua mach song song la: " << endl;
	for (int i = 0; i < n; i++)
		ds[i]->Xuat();
}


float CSongSong::TinhDT()
{
	float s = 0;
	for (int i = 0; i < n; i++)
		s += 1 / ds[i]->TinhDT();
	return 1/s;
}