#include "CMangDong.h"
#include <iostream>
using namespace std;

CMangDong::CMangDong()
{
	int n = 0;
	a = nullptr;
}

CMangDong::CMangDong(int nn, int* b)
{
	n = nn;
	a = new int[n];
	for (int i = 0; i < n; i++)
		a[i] = b[i];
}
CMangDong::CMangDong(const CMangDong& A)
{
	n = A.n;
	a = new int[n];
	for (int i = 0; i < n; i++)
		a[i] = A.a[i];
}

CMangDong::~CMangDong()
{
	delete[]a;
	cout << "Phuong thuc pha huy!" << endl;

}

void CMangDong::Nhap()
{
	cout << "Nhap vao so luong phan tu: ";
	cin >> n;
	a = new int[n];
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap vao a[" << i << "]= ";
		cin >> a[i];
	}
}
 
void CMangDong::Xuat()
{
	for (int i = 0; i < n; i++)
		cout << a[i] << "\t";
	
}