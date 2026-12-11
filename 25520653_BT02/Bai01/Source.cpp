#include <iostream>
#include "CPhanSo.h"
using namespace std;

int TinhChatPhanSo(CPhanSo& );

int main()
{
	CPhanSo a;
	a.Nhap();
	int tcps=TinhChatPhanSo(a);
	if (tcps == 0) cout << "Phan So bang 0.";
	else if (tcps == 1) cout << "Phan So la Phan So duong.";
	else if (tcps == -1) cout << "Phan So la Phan So am.";
	else cout << "Phan So co mau bang 0";
	return 0;

}

int TinhChatPhanSo(CPhanSo& a)
{
	int tu = a.LayTuSo();
	int mau = a.LayMauSo();
	if (tu == 0)
		return 0;
	else if (tu * mau > 0)
		return 1;
	else
		return -1;
	return 2;
}