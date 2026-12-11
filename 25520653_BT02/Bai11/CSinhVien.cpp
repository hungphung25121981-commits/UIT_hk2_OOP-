#include "CSinhVien.h"
#include <iostream>
#include <string>
using namespace std;



void CSinhVien::Nhap()
{
	cout << "nhap vao ho ten: ";

	getline(cin, Hoten);
	bool Kiemtra = false;
	do {
		cout << "Nhap diem toan: ";
		if (cin >> dtoan && (dtoan < 0 || dtoan > 10)) {
			cout << "Diem toan khong hop le. Vui long nhap lai." << endl;
			continue;
		}

		cout << "Nhap diem van: ";
		if (cin >> dvan && (dvan < 0 || dvan > 10)) {
			cout << "Diem van khong hop le. Vui long nhap lai." << endl;
			continue;
		}
		Kiemtra = true;
	} while (Kiemtra == false);
}

void CSinhVien::Xuat()
{
	cout << "Sinh vien co ten: ";
	cout << Hoten;
	cout << "\nDiem toan: " << dtoan;
	cout<<"\nDiem van: "<<dvan;
}