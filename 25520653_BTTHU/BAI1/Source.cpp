#include <iostream>
#include "CBaiXe.h"
using namespace std;

int main()
{
	CBaiXe A;

	cout << "Nhap vao cac thong tin cua bai xe: " << endl;  ///cau a;
	A.NhapDs();

	cout << "\nCac Thong tin cua bai xe: " << endl;      ///cau b,c;
	A.XuatDs();

	cout << "\nTong Phi cua bai giu xe: ";   ///cau d;
	cout<< A.TongPhi() << endl;

	cout << "\nDanh Sach xe may tren 150cc: " << endl; ///cau e;
	A.XuatDsXeTranPhanKhoi();
	
	cout << "\nNhung Phuong tien co phi gui xe cao nhat: " << endl; ///cau f
	A.XePhiGuiCaoNhat()->Xuat();
	
	return 0;
}