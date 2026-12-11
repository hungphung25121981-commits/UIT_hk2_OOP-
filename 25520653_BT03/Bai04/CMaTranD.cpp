#include "CMaTranD.h"
#include <iostream>
using namespace std;

CMaTranD::CMaTranD()
{
	cot = 0;
	dong = 0;
	mt = nullptr;
}

CMaTranD::CMaTranD(int i, int j, int** a)

{
	dong = i;
	cot = j;
	mt = new int*[dong];
	for (int k = 0; k < dong; k++)
	{
		mt[k] = new int[cot];
		for (int l = 0; l < cot; l++)
			mt[k][l] = a[k][l];
	}

}

CMaTranD::CMaTranD(const CMaTranD& a)

{
	dong = a.dong;
	cot = a.cot;
	mt = new int* [dong];
	for (int k = 0; k < dong; k++)
	{
		mt[k] = new int[cot];
		for (int l = 0; l < cot; l++)
			mt[k][l] = a.mt[k][l];
	}
}

CMaTranD::~CMaTranD()
{ 
	for (int i = 0; i < dong; i++)
	{
		delete[]mt[i];
	}
	delete[]mt;
	cout << "Phuong thuc pha huy!";
}

void CMaTranD::Nhap()
{
	cout << "nhap vao so dong: ";
	cin >> dong;
	cout << "Nhap vao so cot: ";
	cin >> cot;
	mt = new int* [dong];
	for (int k = 0; k < dong; k++) {
		mt[k] = new int[cot];
		for (int l = 0; l < cot; l++)
		{
			cout << "Nhap vao a[" << k << "][" << l << "]= ";
			cin >> mt[k][l];
		}
	}
}

void CMaTranD::Xuat()
{
	for (int k = 0; k < dong; k++)
	{
		for (int l = 0; l < cot; l++)
			cout << mt[k][l] << '\t';
		cout << endl;
	}
}
