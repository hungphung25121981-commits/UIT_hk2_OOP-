#include <iostream>
#include "CMangTinh.h"
using namespace std;

int main()
{
	CMangTinh A;
	A.Nhap();
	A.Xuat();
	CMangTinh B(A);
	cout << "\n mang B: " << endl;
	B.Xuat();
	return 0;
}