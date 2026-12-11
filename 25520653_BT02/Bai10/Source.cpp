#include "CPhanSo.h"
#include <iostream>
using namespace std;

void NhapDay(CPhanSo *day, int &n);
void Quicksort(CPhanSo* day, int l, int r);
void XuatDay(CPhanSo* day, int n);
void ReverseQuicksort(CPhanSo* day, int& n);

int main()
{
	CPhanSo* day;
	int n;
	cout << "Nhap vao so phan tu phan so: ";
	cin >> n;
	day = new CPhanSo[n];
	NhapDay(day, n);
	Quicksort(day, 0, n - 1);
	cout << "Day sap xep tang dan: " << endl;
	XuatDay(day, n);
	cout << "\nDay sap xep giam dan: " << endl;
	ReverseQuicksort(day, 0,n-1);
	XuatDay(day, n);
	cout << "\nPhan So lon nhat:";
		day[0].Xuat();
		return 0;

}

void NhapDay(CPhanSo* day, int &n)
{
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap vao phan so thu " << i + 1 << ": " << endl;
		day[i].Nhap();
	}
 }

void XuatDay(CPhanSo* day, int n)
{
	for (int i = 0; i < n; i++)
	{
		day[i].Xuat();
		cout << "  ";
	}
}

void Quicksort(CPhanSo* day,int l, int r)
{
	int i = l;
	int j = r;
	CPhanSo chot = day[(i + j) / 2];
	while (i <= j) {
		while (day[i].Giatri() < chot.Giatri()) i++;
		while (day[j].Giatri() > chot.Giatri()) j--;

		if (i <= j)
		{
			CPhanSo temp = day[i];
			day[i] = day[j];
			day[j] = temp;
			i++;
			j--;
		}

	}
	if(i<r) Quicksort(day, i, r);
	if(l<j) Quicksort(day, l, j);

}

void ReverseQuicksort(CPhanSo* day, int l,int r)
{

	int i = l;
	int j = r;
	CPhanSo chot = day[(i + j) / 2];
	while (i <= j) {
		while (day[i].Giatri() > chot.Giatri()) i++;
		while (day[j].Giatri() < chot.Giatri()) j--;

		if (i <= j)
		{
			CPhanSo temp = day[i];
			day[i] = day[j];
			day[j] = temp;
			i++;
			j--;
		}

	}
	if (i < r) Quicksort(day, i, r);
	if (l < j) Quicksort(day, l, j);
	

}