#include <iostream>
#include "CMaTranT.h"
using namespace std;
int main()
{
	CMaTranT A,B;
	A.Nhap();
	A.Xuat();
	cout << "\n Ma tran B sau khi copy A: " << endl;
	B = A;
	B.Xuat();
	return 0;
}