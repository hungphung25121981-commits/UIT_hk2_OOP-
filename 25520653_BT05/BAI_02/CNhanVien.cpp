#include "CNhanVien.h"


CNhanVien::CNhanVien()
{
	name = "";
	dob.day = dob.month = dob.year = 0;
	luongcb = 0;
}
CNhanVien::CNhanVien(string n, Date d, long l)
{
	name = n;
	dob = d;
	luongcb = l;
}
CNhanVien::CNhanVien(CNhanVien const& nv)
{
	name = nv.name;
	dob = nv.dob;
	luongcb = nv.luongcb;
}
string CNhanVien::getName() const
{
	return name;
}

Date CNhanVien::getDob() const
{
	return dob;
}



void CNhanVien::Nhap(istream& is)
{
	cout << "Nhap ho ten: ";
	getline(is >> ws, name);
	cout << "Nhap ngay sinh: " << endl;
	cout << "Nhap vao ngay: ";
	is >> dob.day;
	cout << "Nhap vao thang: ";
	is >> dob.month;
	cout << "Nhap vao nam: ";
	is >> dob.year;
	cout << "Nhap luong co ban: ";
	is >> luongcb;
}

istream& operator>>(istream& is, CNhanVien& nv)
{
	nv.Nhap(is);
	return is;

}

void CNhanVien::Xuat(ostream& os) const
{
	os << "Ho va ten: ";
	os << name;
	os << "\nNgay sinh: ";
	os << dob.day << "/" << dob.month << "/" << dob.year;
	os << "\nLuong co ban: " << luongcb;
}

ostream& operator<<(ostream& os, CNhanVien& nv)
{
	nv.Xuat(os);
	return os;

}
