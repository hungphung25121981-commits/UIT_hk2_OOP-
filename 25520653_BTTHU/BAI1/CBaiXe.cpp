#include "CBaiXe.h"

void CBaiXe::NhapDs()
{
	cout << "Nhap vao tong so xe trong bai xe: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		int loai;
		cout << "\nNhap vao xe thu " << i + 1 << endl;
		cout << "Phuong tien do la xe (0. Xe may, 1. Xe oto):" << endl;
		cin >> loai;
		if (loai == 0)
		{
			ds[i] = new CXeMay;
		}
		else ds[i] = new Coto;
		ds[i]->Nhap();
	}
}

void CBaiXe::XuatDs()
{
	for (int i = 0; i < n; i++)
	{
		cout << "\nThong tin xe thu " << i + 1 << ": " << endl;
		ds[i]->Xuat();
		cout << "Phi giu xe: ";
		cout << ds[i]->ThuPhi() << endl;
	}
}

long long CBaiXe::TongPhi()
{
	int s = 0;
	for (int i = 0; i < n; i++)
		s += ds[i]->ThuPhi();
	return s;
}


void CBaiXe::XuatDsXeTranPhanKhoi()
{
	for (int i = 0; i < n; i++)
	{
		int kq = ds[i]->XeTrenPhanKhoi();
		if (kq == -1 || kq == 0) continue;
		else 
		{
			cout << endl;
			ds[i]->Xuat();
			cout << "Phi giu xe: ";
			cout << ds[i]->ThuPhi() << endl;
		}
	}
}

CPhuongTien* CBaiXe::XePhiGuiCaoNhat()
{
	int maxP = 0;
	CPhuongTien* B = NULL;
	for(int i=0;i<n;i++)
		if (ds[i]->ThuPhi() > maxP) {
			maxP = ds[i]->ThuPhi();
			B = ds[i];
		}
	return B;
	
}