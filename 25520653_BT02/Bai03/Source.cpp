#include <iostream>
#include "CPhanSo.h"
using namespace std;

CPhanSo PsMax(CPhanSo a, CPhanSo b);
int main()
{
	CPhanSo A, B;
	cout << "Nhap vao Phan So thu nhat: " << endl;
	A.Nhap();
	cout << "Nhap vao Phan So thu hai: " << endl;
	B.Nhap();

	cout << "Phan So lon hon: ";
	PsMax(A,B).Xuat();
	return 0;
}

CPhanSo PsMax(CPhanSo a, CPhanSo b)
{
	if (a.Giatri() > b.Giatri())
		return a;
	 return b;
}