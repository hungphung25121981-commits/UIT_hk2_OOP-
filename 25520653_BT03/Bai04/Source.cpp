#include <iostream>
#include "CMaTranD.h"
using namespace std;

int main()
{
	CMaTranD A,B;
	A.Nhap();
	A.Xuat();
	B = A;
	cout << "B sau khi copy: " << endl;
	B.Xuat();
	return 0;
}