#include <iostream>
#include "CCuaHang.h"
using namespace std;

int main()
{
	CCuaHang CH;

	cout << "Nhap vao Danh sach cac mat hang ma cua hang quan li: " << endl;
	CH.NhapDs();

	cout << "\nThong Tin cac mat hang ma cua hang quan li: " << endl;
	CH.XuatDs();

	cout << "\nTong Danh thu(thanh tien) cua cua hang: ";
	cout<<CH.TongDanhThu() << endl;

	cout << "\nDanh sach thuoc the loai 'Giao Khoa': " << endl;
	CH.XuatDsSachTheLoaiGK();

	cout << "\nThong tin cua Mat hang co thanh tien lon nhat: " << endl;
	CH.MatHangThanhTienLonNhat()->Xuat();
	cout << "Thanh Tien: ";
	cout<<CH.MatHangThanhTienLonNhat()->TongTien();

	return 0;
}