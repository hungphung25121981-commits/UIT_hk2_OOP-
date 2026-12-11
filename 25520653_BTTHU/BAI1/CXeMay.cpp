#include "CXeMay.h"


void CXeMay::Nhap()
{
	cout << "Nhap vao ma so phuong tien: ";
	getline(cin >> ws, ms);
	cout << "Nhap vao hang san xuat: ";
	getline(cin >> ws, hsx);
	cout << "Nhap vao nam san xuat: ";
	cin >> nsx;
	cout << "Nhap vao dung tich cua xe: ";
	cin >> dungtich;

}

void CXeMay::Xuat()
{
	cout << "Ma so phuong tien: " << ms << endl;
	cout << "Hang san xuat: " << hsx << endl;
	cout << "Nam san xuat: " << nsx << endl;
	cout << "Dung tich cua xe: " << dungtich << endl;
}

long CXeMay::ThuPhi()
{
	if (dungtich < 150) return 3000;
	if (dungtich >= 150) return 5000;
}

int CXeMay::XeTrenPhanKhoi()
{
	if (dungtich >= 150) return 1;
	else return 0;
}

