#include <iostream>
#include "TAPTIN.h"
#include "THUMUC.h"
#include "CODIA.h"

using namespace std;

int main()
{
	CODIA c;
	c.Nhapds();
	c.Xuatds();
	long kq = c.LayDungLuong();
	cout << "Tong dung luong o dia: " << kq << endl;
	int tt=c.Demtt();
	cout << "Tong so tap tin cua o dia: " << tt << endl;
	int tm = c.Demtm();
	cout << "Tong so thu muc cua o dia: " << tm << endl;

	return 0;

}