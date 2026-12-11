#include <iostream>
#include "CTime.h"
using namespace std;

int main()
{
	CTime t1;
	cout << "Nhap vao thoi gian: " << endl;
	cin >> t1;
	cout << "Thoi gian vua nhap la: " << t1;
	++t1;
	cout << "Thoi gian sau khi tang len 1 giay: " << t1;
	--t1;
	cout << "Thoi gian sau khi giam di 1 giay: " << t1;

	CTime t2;
	t2 = t1 + 3600;
	cout << "Thoi gian sau khi cong them 1 gio: " << t2;	

	return 0;
}