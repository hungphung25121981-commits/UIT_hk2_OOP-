#include "CSV.h"
#include <string>

void CSV::Nhap(istream& is)
{
	cout << "Nhap MSSV: ";
	getline(is >> ws, mssv);
	cout << "Nhap ho ten: ";
	getline(is >> ws, hoten);
	cout << "Nhap dia chi: ";
	getline(is >> ws, address);
	cout << "Nhap tong tich chi: ";
	is >> ttc;
	cout<< "Nhap diem trung binh: ";
	is >> dtb;
}

istream& operator>>(istream& is, CSV& c)
{
	c.Nhap(is);
	return is;
}

void CSV::Xuat(ostream& os) const
{
	os << "MSSV: " << mssv << endl;
	os << "Ho ten: " << hoten << endl;
	os << "Dia chi: " << address << endl;
	os << "Tong tich chi: " << ttc << endl;
}

ostream& operator<<(ostream& os, CSV& c)
{
	c.Xuat(os);
	return os;
}

void CD::Nhap(istream&is)
{
	CSV::Nhap(is);
	cout<< "Nhap diem thi tot nghiep: ";
	is >> dt;
}
istream& operator>>(istream& is, CD& c)
{
	c.Nhap(is);
	return is;

}

void CD::Xuat(ostream& os) const
{
	CSV::Xuat(os);
	os << "Diem trung binh: " << dt << endl;
}	

ostream& operator<<(ostream& os, CD& c)
{
	c.Xuat(os);
	return os;
}

void SVDH::Nhap(istream& is)
{
	CSV::Nhap(is);
	cout << "Nhap ten tai lieu: ";
	getline(is >> ws, tl);
	cout << "Nhap diem luan van: ";
	is >> dl;
}

istream& operator>>(istream& is, SVDH& s)
{
	s.Nhap(is);
	return is;
}

void SVDH::Xuat(ostream& os) const
{
	CSV::Xuat(os);
	os << "Ten tai lieu: " << tl << endl;
	os << "Diem luan van: " << dl << endl;
}

ostream& operator>>(ostream&os, SVDH& s)
{
	s.Xuat(os);
	return os;
}
bool CD::dk()
{
	if (getct() >= 120 && getdtb() >= 5 && dt >= 5) return 1;
	return 0;
}

bool SVDH::dk()
{
	if (getct() >= 170 && getdtb() >= 5 && dl >= 5) return 1;
	return 0;
}
