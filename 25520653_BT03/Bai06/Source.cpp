#include <iostream>
#include "CDaThucD.h"
using namespace std;

int main()
{
	CDaThucD A, B;
	A.Nhap();
	A.Xuat();
	cout << "B sau khi copy A:" << endl;
	B = A;
	B.Xuat();
	return 0;
}