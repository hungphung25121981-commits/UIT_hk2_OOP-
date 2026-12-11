#include "CMangDong.h"
#include<iostream>
using namespace std;

int main()
{
	CMangDong A;
	A.Nhap();
	cout << "Mang A: " << endl;
	A.Xuat();
	CMangDong B(A);
	std::cout << "\n Mang B sau khi copy tu mang A: " << endl;
	B.Xuat();
	cout << endl;
	return 0;
}