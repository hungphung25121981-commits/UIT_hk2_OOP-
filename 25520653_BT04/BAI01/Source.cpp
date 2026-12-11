#include <iostream>
#include "CHonSo.h"
using namespace std;

int main()
{
	CHonSo x1, x2;
	cout << "Nhap vao hon so thu nhat: " << endl;
	cin >> x1;
	cout << "Nhap vao hon so thu hai: " << endl;
	cin >> x2;

	cout << "tong hai hon so: ";
	CHonSo tong, hieu, tich, thuong;
	tong = x1 + x2;
	cout << tong;
	cout << "Hieu hai hon so: ";
	hieu = x1 - x2;
	cout << hieu;
	cout << "Tich hai hon so: ";
	tich = x1 * x2;
	cout << tich;
	cout << "Thuong hai hon so: ";
	thuong = x1 / x2;
	cout << thuong;
	if (x1 > x2) cout << "Hon so thu nhat lon hon hon so thu hai." << endl;
	else if (x1 < x2) cout << "Hon so thu nhat nho hon hon so thu hai." << endl;
	else if (x1==x2) cout << "Hai hon so bang nhau." << endl;
	return 0;


}