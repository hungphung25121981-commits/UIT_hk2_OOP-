#include "CSoPhuc.h"

CSoPhuc::CSoPhuc()
{
	thuc = ao = 0;
}

CSoPhuc::CSoPhuc(double t, double a)
{
	thuc = t;
	ao = a;
}

CSoPhuc::CSoPhuc(CSoPhuc const& b)
{
	thuc = b.thuc;
	ao = b.ao;
}

istream& operator>>(istream& is, CSoPhuc& b)
{
	cout << "Nhap vao phan thuc: ";
	is >> b.thuc;
	cout << "Nhap vao phan ao: ";
	is >> b.ao;
	return is;
}

ostream& operator<<(ostream& os, CSoPhuc& b)
{
	if (b.ao == 0)
	{
		os << b.thuc;
		return os;
	}
	if (b.thuc == 0)
	{
		os << b.ao << "i";
		return os;
	}
	if (b.ao == 1)
	{
		os << b.thuc << "+i";
		return os;
	}
	else if (b.ao == -1)
	{
		os << b.thuc << "-i";
		return os;
	}
	if (b.ao>0)
		os << b.thuc << "+" << b.ao << "i";
	else os << b.thuc << b.ao << "i";
	return os;
}

CSoPhuc CSoPhuc::operator=(CSoPhuc const& b)
{
	if (this == &b) return *this;
	thuc = b.thuc;
	ao = b.ao;
	return *this;
}

CSoPhuc CSoPhuc::operator+(CSoPhuc const& b)
{
	CSoPhuc temp;
	temp.thuc = thuc + b.thuc;
	temp.ao = ao + b.ao;
	return temp;
}

CSoPhuc CSoPhuc::operator-(CSoPhuc const& b)
{
	CSoPhuc temp;
	temp.thuc = thuc - b.thuc;
	temp.ao = ao - b.ao;
	return temp;
}

CSoPhuc CSoPhuc::operator*(CSoPhuc const& b)
{
	CSoPhuc temp;
	temp.thuc = thuc * b.thuc - ao * b.ao;
	temp.ao = thuc * b.ao + ao * b.thuc;
	return temp;
}

CSoPhuc CSoPhuc::operator/(CSoPhuc const& b)
{
	CSoPhuc temp;
	double mau = b.thuc * b.thuc + b.ao * b.ao;
	temp.thuc = (thuc * b.thuc + ao * b.ao) / mau;
	temp.ao = (ao * b.thuc - thuc * b.ao) / mau;
	return temp;
}

CSoPhuc CSoPhuc::operator+=(CSoPhuc const& b)
{
	*this = *this + b;
	return *this;
}

CSoPhuc CSoPhuc::operator-=(CSoPhuc const& b)
{
	*this = *this - b;
	return *this;
}

CSoPhuc CSoPhuc::operator*=(CSoPhuc const& b)
{
	*this = *this * b;
	return *this;
}

CSoPhuc CSoPhuc::operator/=(CSoPhuc const& b)
{
	*this = *this / b;
	return *this;
}

bool CSoPhuc::operator>(CSoPhuc const& b)
{
	double mod1 = sqrt(thuc * thuc + ao * ao);
	double mod2 = sqrt(b.thuc * b.thuc + b.ao * b.ao);	
	return mod1 > mod2;
}

bool CSoPhuc::operator>=(CSoPhuc const& b)
{
	double mod1 = sqrt(thuc * thuc + ao * ao);
	double mod2 = sqrt(b.thuc * b.thuc + b.ao * b.ao);
	return mod1 >= mod2;
}

bool CSoPhuc::operator<(CSoPhuc const& b)
{
	double mod1 = sqrt(thuc * thuc + ao * ao);
	double mod2 = sqrt(b.thuc * b.thuc + b.ao * b.ao);
	return mod1 < mod2;
}

bool CSoPhuc::operator<=(CSoPhuc const& b)
{
	double mod1 = sqrt(thuc * thuc + ao * ao);
	double mod2 = sqrt(b.thuc * b.thuc + b.ao * b.ao);
	return mod1 <= mod2;
}

bool CSoPhuc::operator==(CSoPhuc const& b)
{
	if (b.thuc == thuc && b.ao == ao) return true;
	return false;
}

bool CSoPhuc::operator!=(CSoPhuc const& b)
{
	if (b.thuc == thuc && b.ao == ao) return false;
	return true;
}
