#include "CDiem.h"
#include <iostream>
using namespace std;

void CDiem::Nhap()
{
	cout << "Nhap vao x: ";
	cin >> x;
	cout << "Nhap vao y: ";
	cin >> y;

}

void CDiem::Xuat()
{
	cout << "(" << x << "," << y << ")" << endl;

}