#include "THUMUC.h"
#include "TAPTIN.h"

int THUMUC::Demtt()
{
	int dem = 0;
	for (int i = 0; i < n; i++)
		dem += ds[i]->Demtt();
	return dem;
}

int THUMUC::Demtm()
{
	int dem = 0;
	for (int i = 0; i < n; i++)
		dem += ds[i]->Demtm();
	return ++dem;
}

long THUMUC::LayDungLuong()
{
	return dungluong;
}

void THUMUC::Nhap()
{
	long DL = 0;
	cout << "Nhap vao ten thu muc: ";
	cin >> Ten;
	cout << "Nhap vao ngay tao lap: " << endl;
	cin >> Ngaytl;
	cout << "Nhap vao so phan tu ben trong thu muc: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		int loai;
		cout << "Phan tu thu " << i + 1 << " la thu muc (0) hay la tap tin(1): ";
		cin >> loai;
		if (loai == 0)
			ds[i] = new THUMUC();
		else
			ds[i] = new TAPTIN();
		ds[i]->Nhap();
		DL += ds[i]->LayDungLuong();
		
	}
	dungluong = DL;
}

void THUMUC::Xuat()
{
	cout << "Ten thu muc: " << Ten << endl;
	cout << "Ngay tao lap: " << Ngaytl << endl;
	cout << "Dung Luong: " << dungluong << endl;
	for (int i = 0; i < n; i++)
	{
		cout << "Phan Tu thu " << i + 1 << endl;
		ds[i]->Xuat();
	}
}