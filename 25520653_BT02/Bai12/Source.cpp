#include <iostream>
#include "CSinhVien.h"

void Nhapday(CSinhVien[], int);
CSinhVien TimLon(CSinhVien[], int);
CSinhVien TimBe(CSinhVien[], int);
float DTB(CSinhVien);
int main()
{
	CSinhVien* A;
	int n;
	cout << "Nhap vao so sinh vien: ";
	cin >> n;
	cin.ignore();
	A = new CSinhVien[n];
	Nhapday(A, n);
	cout << "Sinh vien co diem trung binh lon nhat: " << endl;
	TimLon(A, n).Xuat();
	cout << "\nSinh vien co diem trung binh be nhat: " << endl;
	TimBe(A, n).Xuat();

}




float DTB(CSinhVien a)
{
	return (a.Laydt() + a.Laydv()) / 2;
}

void Nhapday(CSinhVien A[], int n)
{
	for (int i = 0; i < n; i++)
	{
		A[i].Nhap();
		cout << "\n";
	}

}
CSinhVien TimLon(CSinhVien a[],int n)
{
	CSinhVien b = a[0];
	for (int i = 1; i < n; i++)
		if (DTB(b) < DTB(a[i])) b = a[i];
	return b;
}

CSinhVien TimBe(CSinhVien a[], int n)
{
	CSinhVien b = a[0];
	for (int i = 1; i < n; i++)
		if (DTB(b) >DTB(a[i])) b = a[i];
	return b;
}
