#include "CSinhVien.h"
#include <iostream>
using namespace std;

float DTB(CSinhVien a);

int main()
{
	CSinhVien A;
	A.Nhap();
	A.Xuat();
	cout << "\nDiem trung binh: " << DTB(A);
}

float DTB(CSinhVien a)
{
	return (a.Laydt() + a.Laydv()) / 2;
}