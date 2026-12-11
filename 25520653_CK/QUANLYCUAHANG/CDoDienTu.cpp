#include "CDoDienTu.h"


void CDoDienTu::Nhap()
{
	cout << "Nhap vao ma hang cua mat hang: ";
	getline(cin >> ws, mahang);
	cout << "Nhap vao ten hang cua mat hang: ";
	getline(cin >> ws, tenhang);
	cout << "Nhap vao don gia cua mat hang: ";
	cin >> dongia;
	cout << "Nhap vao so luong cua mat hang: ";
	cin >> soluong;
	cout << "Nhap vao thoi gian bao hanh cua do dien tu: ";
	cin >> thoigianbaohanh;
	cout << "Nhap vao cong suat cua do dien tu: ";
	cin >> congsuat;

}

void CDoDienTu::Xuat()
{
	cout << "Ma hang cua mat hang: " << mahang << endl;
	cout << "Ten hang cua mat hang: " << tenhang << endl;
	cout << "Don gia cua mat hang: " << dongia << endl;
	cout << "So luong cua mat hang: " << soluong << endl;
	cout << "Thoi gian bao hanh cua do dien tu: " << thoigianbaohanh << endl;
	cout << "Cong Suat cua do dien tu: " << congsuat << endl;
}

float CDoDienTu::TongTien()
{
	float s=0;
	s = dongia * soluong;
	if (thoigianbaohanh > 12)
		s *= 1.05;
	return s;

}

bool CDoDienTu::LaSach()
{
	return 0;
}

CDoDienTu::~CDoDienTu() {};

string CDoDienTu::LayTheLoai()
{
	return "";
}