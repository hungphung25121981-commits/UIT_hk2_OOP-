#include "CSach.h"


void CSach::Nhap()
{
	cout << "Nhap vao ma hang cua mat hang: ";
	getline(cin >> ws, mahang);
	cout << "Nhap vao ten hang cua mat hang: ";
	getline(cin >> ws, tenhang);
	cout << "Nhap vao don gia cua mat hang: ";
	cin >> dongia;
	cout << "Nhap vao so luong cua mat hang: ";
	cin >> soluong;
	cout << "Nhap vao ten tac gia cua cuon sach: ";
	getline(cin >> ws, tentacgia);
	cout << "Nhap vao the loai cua cuon sach: ";
	getline(cin >> ws, theloai);
}

void CSach::Xuat()
{
	cout << "Ma hang cua mat hang: " << mahang << endl;
	cout << "Ten hang cua mat hang: " << tenhang << endl;
	cout << "Don gia cua mat hang: " << dongia << endl;
	cout << "So luong cua mat hang: " << soluong << endl;
	cout << "Ten tac gia cua cuon sach: " << tentacgia << endl;
	cout << "The loai cua cuon sach: " << theloai << endl;
}

float CSach::TongTien()
{
	float s=0;
	s = dongia * soluong;
	if (soluong >= 20)
		s *= 0.9;
	return s;
}

string CSach::LayTheLoai()
{
	return theloai;
}

bool CSach::LaSach()
{
	return 1;
}

CSach::~CSach() {};