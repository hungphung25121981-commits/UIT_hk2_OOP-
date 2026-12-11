#include <iostream>
#include "CDaThucT.h"
using namespace std;

int main()
{
	CDaThucT A,B;
	A.Nhap();
	A.Xuat();
	cout << "B sau khi copy A:" << endl;
	B = A;
	B.Xuat();
	return 0;
}