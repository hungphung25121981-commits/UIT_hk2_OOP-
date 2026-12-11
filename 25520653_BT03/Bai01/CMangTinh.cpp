#include "CMangTinh.h"
#include <iostream>
using namespace std;
CMangTinh::CMangTinh()
{
	n = 0;
}
CMangTinh::CMangTinh(int nn, int b[])
{
	n = nn;
	for (int i = 0; i < n; i++)
		a[i] = b[i];
}
CMangTinh::CMangTinh(const CMangTinh& A)
{
	n = A.n;
	for (int i = 0; i < n; i++)
		a[i] = A.a[i];

}
void CMangTinh::Nhap()
{
	cout << "Nhap vao so luong phan tu trong mang: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap vao a[" << i<<"]= ";
		cin >> a[i];
	}
}
void CMangTinh::Xuat()
{
	for (int i = 0; i < n; i++)
		cout << a[i]<<" ";
}

CMangTinh::~CMangTinh() { cout << "\nPhuong thuc huy"; };