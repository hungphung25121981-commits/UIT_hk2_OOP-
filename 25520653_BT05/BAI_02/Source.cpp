#include <iostream>
#include "CTY.h"
#include <vector>
using namespace std;

int main()
{
	CTY a;
	cout << "Nhap vao danh sach Nhan vien cong ty A: " << endl;
	cin >> a;
	cout << "Danh sach Nhan vien cua cong ty: " << endl;
	cout << a;
	cout << "\nTong luong cua cong ty: " << a.TinhToanL() << endl;
	string n;
	cout << "Nhap vao ten nhan vien: ";
	getline(cin >> ws, n);
	CNhanVien* kq = a.TimNhanVienTheoTen(n);
	if (kq != nullptr)
	{
		cout << "Thong tin nhan vien can tim: " << endl;
		cout << *kq;
	}
	else cout << "Khong the tim thay nhan vien." << endl;
	return 0;
}