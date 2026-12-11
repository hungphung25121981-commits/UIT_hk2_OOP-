#include "CHonSo.h"



CHonSo::CHonSo()
{
	tu = 0;
	mau = 1;
	Nguyen = 0;
}

CHonSo::CHonSo(CHonSo const& b)
{
	Nguyen = b.Nguyen;
	tu = b.tu;
	mau = b.mau;
}

CPhanSo CHonSo::ChuyenVePhanSo() const
{
	CPhanSo temp(Nguyen * mau + tu, mau);
	return temp;
}  

istream& operator>>(istream& is, CHonSo&b)
{
	cout << "Nhap vao phan nguyen: ";
	is >> b.Nguyen;
	cout << "Nhap vao tu so: ";
	is >> b.tu;
	do
	{
		cout << " Nhap vao mau so: ";
		is >> b.mau;
		if (b.mau == 0) cout << "Mau so khong the bang 0." << endl;
	} while (b.mau == 0);
	return is;
}

ostream& operator<<(ostream& os, CHonSo&b)
{
	if (b.tu == 0)
	{
		os << b.Nguyen << endl;
		return os;
	}
	os << b.Nguyen << "(" << b.tu << "/" << b.mau << ")" << endl;
	return os;
}

CHonSo CHonSo::operator+(CHonSo const &F)
{
	CPhanSo b1 = ChuyenVePhanSo();
	CPhanSo b2 = F.ChuyenVePhanSo();
	CPhanSo b3 = b1 + b2;
	CHonSo temp = b3.ChuyenveHonSo();
	return temp;

}

CHonSo CHonSo::operator-(CHonSo const& F)
{
	CPhanSo b1 = ChuyenVePhanSo();
	CPhanSo b2 = F.ChuyenVePhanSo();
	CPhanSo b3 = b1 - b2;
	CHonSo temp = b3.ChuyenveHonSo();
	return temp;

}

CHonSo CHonSo::operator*(CHonSo const& F)
{
	CPhanSo b1 = ChuyenVePhanSo();
	CPhanSo b2 = F.ChuyenVePhanSo();
	CPhanSo b3 = b1 * b2;
	CHonSo temp = b3.ChuyenveHonSo();
	return temp;

}

CHonSo CHonSo::operator/(CHonSo const& F)
{
	CPhanSo b1 = ChuyenVePhanSo();
	CPhanSo b2 = F.ChuyenVePhanSo();
	CPhanSo b3 = b1 / b2;
	CHonSo temp = b3.ChuyenveHonSo();
	return temp;

}

void CHonSo::operator+=(CHonSo const& F)
{	
	CPhanSo b1 = ChuyenVePhanSo();
	CPhanSo b2 = F.ChuyenVePhanSo();
	CPhanSo b3 = b1 + b2;
	CHonSo temp = b3.ChuyenveHonSo();
	tu = temp.tu;
	mau = temp.mau;
	Nguyen = temp.Nguyen;
}

void CHonSo::operator-=(CHonSo const& F)
{
	CPhanSo b1 = ChuyenVePhanSo();
	CPhanSo b2 = F.ChuyenVePhanSo();
	CPhanSo b3 = b1 - b2;
	CHonSo temp = b3.ChuyenveHonSo();
	tu = temp.tu;
	mau = temp.mau;
	Nguyen = temp.Nguyen;
}

void CHonSo::operator*=(CHonSo const& F)
{
	CPhanSo b1 = ChuyenVePhanSo();
	CPhanSo b2 = F.ChuyenVePhanSo();
	CPhanSo b3 = b1 + b2;
	CHonSo temp = b3.ChuyenveHonSo();
	tu = temp.tu;
	mau = temp.mau;
	Nguyen = temp.Nguyen;
}

void CHonSo::operator/=(CHonSo const& F)
{
	CPhanSo b1 = ChuyenVePhanSo();
	CPhanSo b2 = F.ChuyenVePhanSo();
	CPhanSo b3 = b1 + b2;
	CHonSo temp = b3.ChuyenveHonSo();
	tu = temp.tu;
	mau = temp.mau;
	Nguyen = temp.Nguyen;

}

void CHonSo::operator++()
{
	Nguyen++;
}

 void CHonSo::operator--()
{
	Nguyen--;
}

bool CHonSo::operator>(CHonSo const& b)
{
	CPhanSo x1 = ChuyenVePhanSo();
	CPhanSo x2 = b.ChuyenVePhanSo();
	if (x1 > x2) return 1;
	return 0;
}

bool CHonSo::operator>=(CHonSo const& b)
{
	CPhanSo x1 = ChuyenVePhanSo();
	CPhanSo x2 = b.ChuyenVePhanSo();
	if (x1 >= x2) return 1;
	return 0;
}

bool CHonSo::operator<(CHonSo const& b)
{
	CPhanSo x1 = ChuyenVePhanSo();
	CPhanSo x2 = b.ChuyenVePhanSo();
	if (x1 < x2) return 1;
	return 0;
}

bool CHonSo::operator<=(CHonSo const& b)
{
	CPhanSo x1 = ChuyenVePhanSo();
	CPhanSo x2 = b.ChuyenVePhanSo();
	if (x1 <= x2) return 1;
	return 0;
}

bool CHonSo::operator==(CHonSo const& b)
{
	CPhanSo x1 = ChuyenVePhanSo();
	CPhanSo x2 = b.ChuyenVePhanSo();
	if (x1 == x2) return 1;
	return 0;

}

bool CHonSo::operator!=(CHonSo const& b)
{
	CPhanSo x1 = ChuyenVePhanSo();
	CPhanSo x2 = b.ChuyenVePhanSo();
	if (x1 != x2) return 1;
	return 0;

}

CHonSo CHonSo::operator=(CHonSo const& F)
{
	if (this == &F) return *this;
	Nguyen = F.Nguyen;
	tu = F.tu;
	mau = F.mau;
	return *this;
}