#include "CPhanSo.h"
#include "CHonSo.h"

CPhanSo::CPhanSo()
{
	tu = 0;
	mau = 1;
}

CPhanSo::CPhanSo(int t, int m)
{
	tu = t;
	mau = m;
}

CPhanSo::CPhanSo(CPhanSo const&b)
{
	tu = b.tu;
	mau = b.mau;
}

int UCLN(int a, int b)
{
	if (b == 0) return a;
	return UCLN(b, a % b);
}
void CPhanSo::RutGon()
{
	int a = abs(tu), b = abs(mau);
	int ucln = UCLN(a, b);
	tu /= ucln;
	mau /= ucln;
}

CHonSo CPhanSo::ChuyenveHonSo() const
{
	CHonSo temp(tu % mau, mau, tu / mau);
	return temp;

}

CPhanSo CPhanSo::operator+(CPhanSo& b)
{
	CPhanSo temp;
	temp.tu = tu * b.mau + b.tu * mau;
	temp.mau = mau * b.mau;
	temp.RutGon();
	return temp;

}

CPhanSo CPhanSo::operator-(CPhanSo& b)
{
	CPhanSo temp;
	temp.tu = tu * b.mau - b.tu * mau;
	temp.mau = mau * b.mau;
	temp.RutGon();
	return temp;

}

CPhanSo CPhanSo::operator*(CPhanSo& b)
{
	CPhanSo temp;
	temp.tu = tu * b.tu;
	temp.mau = b.mau * mau;
	temp.RutGon();
	return temp;

}

CPhanSo CPhanSo::operator/(CPhanSo& b)
{
	CPhanSo temp;

	temp.tu = tu * b.mau;
	temp.mau = mau * b.tu;
	temp.RutGon();
	return temp;
}

bool CPhanSo::operator>(CPhanSo const& b)
{
	if (float(tu) / float(mau) > float(b.tu) / float(b.mau)) return 1;
	return 0;
}

bool CPhanSo::operator>=(CPhanSo const& b)
{
	if (float(tu) / float(mau) >= float(b.tu) / float(b.mau)) return 1;
	return 0;
}

bool CPhanSo::operator<(CPhanSo const& b)
{
	if (float(tu) / float(mau) < float(b.tu) / float(b.mau)) return 1;
	return 0;
}

bool CPhanSo::operator<=(CPhanSo const& b)
{
	if (float(tu) / float(mau) <= float(b.tu) / float(b.mau)) return 1;
	return 0;
}



bool CPhanSo::operator==(CPhanSo const& b)
{
	if (float(tu) / float(mau) == float(b.tu) / float(b.mau)) return 1;
	return 0;
}

bool CPhanSo::operator!=(CPhanSo const& b)
{
	if (float(tu) / float(mau) != float(b.tu) / float(b.mau)) return 1;
	return 0;
}
