#include "CMaTranT.h"
#include <iostream>
using namespace std;

CMaTranT::CMaTranT()
{
	cot = 0;
	dong = 0;
	mt[0][0] = 0;
}

CMaTranT::CMaTranT(int i, int j, int **a)

{
	 dong = i;
	 cot = j;
	 for (int k = 0; k < dong; k++)
		 for (int l = 0; l < cot; l++)
			 mt[k][l] = a[k][l];


}

CMaTranT::CMaTranT(const CMaTranT& a)

{
	dong = a.dong;
	cot = a.cot;
	for (int k = 0; k < dong; k++)
		for (int l = 0; l < cot; l++)
			mt[k][l] = a.mt[k][l];

}

CMaTranT::~CMaTranT() { cout << "Phuong thuc pha huy!"; };

void CMaTranT::Nhap()
{
	cout << "nhap vao so dong: ";
	cin >> dong;
	cout << "Nhap vao so cot: ";
	cin >> cot;
	for (int k = 0; k < dong; k++)
		for (int l = 0; l < cot; l++)
		{
			cout << "Nhap vao a[" << k << "][" << l << "]= ";
			cin >> mt[k][l];
		}

}

void CMaTranT::Xuat()
{
	for (int k = 0; k < dong; k++)
	{
		for (int l = 0; l < cot; l++)
			cout << mt[k][l] << '\t';
		cout << endl;
	}
}