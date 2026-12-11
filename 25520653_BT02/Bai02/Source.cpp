#include "CDiem.h"
#include <iostream>
#include <cmath>
using namespace std;

double KhoangCach(CDiem a, CDiem b);
int main()
{
	CDiem a, b;
	cout << "Nhap vao diem thu 1: " << endl;
	a.Nhap();
	cout << "Nhap vao diem thu 2: " << endl;
	b.Nhap();
	cout << "Khoang cach giua hai diem: " << KhoangCach(a, b);
	return 0;
}

double KhoangCach(CDiem a, CDiem b)
{
	int ax = a.LayX();
	int ay = a.LayY();
	int bx = b.LayX();
	int by = b.LayY();
	return sqrt((ax - bx) * (ax - bx) + (ay - by) * (ay - by));
}