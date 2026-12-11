#include <iostream>
using namespace std;
#include "CMay.h"

int main()
{
	CMay a;
	a.Nhap();
	a.Xuat();
	float TongGiaTri = a.Tinh();
	cout << "Tong tri gia cua may: " << TongGiaTri << endl;
	int demccd = a.DemCCD();
	cout << "So chi tiet don trong may: " << demccd << endl;
	string ms;
	cout << "Nhap vao ma so chi tiet can tim: ";
	getline(cin >> ws, ms);
	CCT*kq=a.Tim(ms);
	if (kq != NULL)
	{

	}
	
	return 0;
}