#pragma once
#include <iostream>
#include <string>
using namespace std;

struct Date
{
	int day, month, year;
};
class CNhanVien
{
protected:
	string name;
	Date dob;
	long luongcb;
public:
	virtual ~CNhanVien() {};
	CNhanVien();
	CNhanVien(string n, Date d, long l);
	CNhanVien(CNhanVien const&);
	string getName() const;
	Date getDob() const;
	long getLuongcb() const;
	virtual long getLuong() = 0;
	virtual long TinhLuong() = 0;
	virtual void Nhap(istream&);
	virtual void Xuat(ostream&) const;
	friend istream& operator>>(istream&, CNhanVien&);
	friend ostream& operator<<(ostream&, CNhanVien&);

};
