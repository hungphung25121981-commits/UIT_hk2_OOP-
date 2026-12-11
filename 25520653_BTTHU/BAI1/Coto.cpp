#include "Coto.h"

void Coto::Nhap()
{
	cout << "Nhap vao ma so phuong tien: ";
	getline(cin >> ws, ms);
	cout << "Nhap vao hang san xuat: ";
	getline(cin >> ws, hsx);
	cout << "Nhap vao nam san xuat: ";
	cin >> nsx;
	cout << "So cho ngoi: ";
	cin >> scn;
	cout << "Loai xe: ";
	cin >> loaixe;


}

void Coto::Xuat()
{
	cout << "Ma so phuong tien: " << ms << endl;
	cout << "Hang san xuat: " << hsx << endl;
	cout << "Nam san xuat: " << nsx << endl;
	cout << "Xe co :" << scn << " cho ngoi" << endl;
	cout << "Loai xe: " << loaixe << endl;
}

long Coto::ThuPhi()
{
	int s = 10000;
	if (scn > 5) s += 3000;
	if (loaixe == "SUV") s += 2000;
	return s;
}

int Coto::XeTrenPhanKhoi()
{
	return -1;
}