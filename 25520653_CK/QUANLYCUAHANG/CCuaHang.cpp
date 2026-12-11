#include "CCuaHang.h"


void CCuaHang::NhapDs()
{
	cout << "Nhap vao so luong mat hang: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		int loai;
		cout << "\nHay nhap vao mat hang thu " << i + 1 << ": " << endl;
		cout << "Loai mat hang (0.sach, 1.do dien tu): ";
		cin >> loai;
		if (loai == 0)
			ds[i] = new CSach;
		else
			ds[i] = new CDoDienTu;
		ds[i]->Nhap();
	}
}

void CCuaHang::XuatDs()
{
	for (int i = 0; i < n; i++)
	{
		cout << "\nThong tin mat hang thu " << i + 1 << ": " << endl;
		ds[i]->Xuat();
		cout << "Thanh tien cua mat hang: ";
		cout << ds[i]->TongTien() << endl;
	}
}

float CCuaHang::TongDanhThu()
{
	float s=0;
	for (int i = 0; i < n; i++)
		s += ds[i]->TongTien();
	return s;
}

void CCuaHang::XuatDsSachTheLoaiGK()
{
	for (int i = 0; i < n; i++)
	{
		if (ds[i]->LaSach() == 0)
			continue;
		
		if (ds[i]->LayTheLoai() == "Giao Khoa")
		{
			ds[i]->Xuat();
			cout << "Thanh tien cua mat hang: ";
			cout<<ds[i]->TongTien() << endl;
		}
	
	}
}

CMatHang* CCuaHang::MatHangThanhTienLonNhat()
{
	int maxTT = 0;
	CMatHang* MAXTT = nullptr;
	for (int i = 0; i < n; i++)
	{
		if (ds[i]->TongTien() > maxTT)
		{
			maxTT = ds[i]->TongTien();
			MAXTT = ds[i];
		}
	}
	return MAXTT;
}

CCuaHang::~CCuaHang() {};