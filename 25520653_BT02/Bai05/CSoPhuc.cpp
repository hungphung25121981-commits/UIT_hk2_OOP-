#include "CSoPhuc.h"
#include <iostream>
using namespace std;

void CSoPhuc::Nhap()
{
	cout << "Nhap vao phan thuc: ";
	cin >> thuc;
	cout << "Nhap vao phan ao: ";
	cin >> ao;
}

void CSoPhuc::Xuat()
{
	if (thuc == 0 && ao == 0)
	{
		cout << 0 << endl;
		return;
	}
	if (thuc != 0) cout << thuc;
	if (ao == 0) return;
		if (ao>0&&thuc!=0) cout << "+";
		cout << ao << "i";
}