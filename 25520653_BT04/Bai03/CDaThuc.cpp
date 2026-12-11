#include "CDaThuc.h"

CDaThuc::CDaThuc()
{
	n = 0;
	a = nullptr;
}
CDaThuc::CDaThuc(int nn, float* b)
{
	n = nn;
	a = new float[n + 1];
	for (int i = 0; i <= n; i++)
		a[i] = b[i];
}

CDaThuc::CDaThuc(CDaThuc const &b)
{
	n = b.n;
	a = new float[n + 1];
	for (int i = 0; i <= n; i++)
		a[i] = b.a[i];
}

istream& operator>>(istream& is, CDaThuc& b)
{
	cout << "\nNhap bac: ";
	is >> b.n;
	 b.a= new float[b.n+1];
	 for (int i =b.n; i>=0; i--)
	 {
		 cout << "Nhap he so bac " << i << ": ";
			 is >> b.a[i];
	 }
	return is;
}

void CDaThuc::HaBac()
{
	if (a[n] == 0) n--;
}

ostream& operator<<(ostream& os, CDaThuc& b)
{
	b.HaBac();
	for (int i = b.n; i >=0; i--)
	{
		if (i > 1 && i == b.n)
		{
			if (b.a[i] == -1)
				os << "-x^" << b.n;
			else if (b.a[i]!=1)
			os << b.a[i] << "x^" << b.n;
			else
				os << "x^" << b.n;
			continue;
		}
		else if (i == 1 && i == b.n)
		{
			if (b.a[i] != 1)
				os << b.a[i] << "x";
			else if (b.a[i] == -1)
				os << "-x";
			else os << "x";
			continue;
		}
		else if (i == 0 && i == b.n)
		{
			os << b.a[i];
			continue;
		}

		if (b.a[i] == 0) continue;
		if (b.a[i] >=0) os << "+";
		if (b.a[i] == -1) os << "-";
		else if (b.a[i] != 1) os << b.a[i];

		if (i == 1) os << "x";
		else if (i == 0) continue;
		else os << "x^" << i;
		

	}
	
	return os;
}

CDaThuc CDaThuc::operator=(CDaThuc b)
{
	if (this == &b)
	{
		return *this;
	}
	delete[] a;
	n = b.n;
	a = new float[n + 1];
	for (int i = n; i >= 0; i--)
		a[i] = b.a[i];
	return *this;

} 

void CDaThuc::Datlai(int nn, CDaThuc& b)
{
	b.n = nn;
	if (b.a != nullptr) delete[]b.a;
	b.a = new float[b.n + 1];
	for (int i = 0; i <= b.n; i++)
		b.a[i] = 0;
}

float CDaThuc::BacLonHon(CDaThuc& b)
{
	if (n > b.n)
		return n;
	return b.n;
}
CDaThuc CDaThuc::operator +(CDaThuc b)
{
	CDaThuc temp;
	temp.n = BacLonHon(b);
	temp.a = new float[temp.n + 1];
	for (int i = temp.n; i >= 0; i--)
		temp.a[i] = 0;
	for (int i = n; i >= 0; i--)
		temp.a[i] += a[i];
	for (int i = b.n; i >= 0; i--)
		temp.a[i] += b.a[i];
	return temp;

}

CDaThuc CDaThuc::operator -(CDaThuc b)
{
	CDaThuc temp;
	temp.n = BacLonHon(b);
	temp.a = new float[temp.n + 1];
	for (int i = temp.n; i >= 0; i--)
		temp.a[i] = 0;
	for (int i = n; i >= 0; i--)
		temp.a[i] -= a[i];
	for (int i = b.n; i >= 0; i--)
		temp.a[i] -= b.a[i];
	return temp;

}
CDaThuc CDaThuc::operator=(CDaThuc & b)
{
	if (this == &b) return *this;
	delete[]a;
	n = b.n;
	a = new float[n + 1];
	for (int i = n; i >= 0; i--)
		a[i] = b.a[i];
	return *this;

}

CDaThuc CDaThuc::operator*(CDaThuc & b)
{
	CDaThuc temp;
	temp.n = n + b.n;
	temp.a = new float[temp.n + 1];
	for (int i = temp.n; i >= 0; i--)
		temp.a[i] = 0;
	for (int i = n; i >= 0; i--)
		for (int j = b.n; j >= 0; j--)
			temp.a[i + j] += a[i] * b.a[j];
	return temp;
}

CDaThuc CDaThuc::operator+=(CDaThuc & b)
{
	CDaThuc temp;
	Datlai(BacLonHon(b),temp);
	for (int i = n; i >= 0; i--)
		temp.a[i] += a[i];
	for (int i = b.n; i >= 0; i--)
		temp.a[i] += b.a[i];
	Datlai(temp.n,*this);
	for (int i = n; i >= 0; i--)
		a[i] = temp.a[i];
	return *this;
			
}

CDaThuc CDaThuc::operator-=(CDaThuc& b)
{
	CDaThuc temp;
	Datlai(BacLonHon(b), temp);
	for (int i = n; i >= 0; i--)
		temp.a[i] += a[i];
	for (int i = b.n; i >= 0; i--)
		temp.a[i] -= b.a[i];
	Datlai(temp.n, *this);
	for (int i = n; i >= 0; i--)
		a[i] = temp.a[i];
	return *this;

}
CDaThuc CDaThuc::operator*=(CDaThuc& b)
{
	CDaThuc temp;
	Datlai(BacLonHon(b), temp);
	for (int i = n; i >= 0; i--)
		temp.a[i] += a[i];
	for (int i = b.n; i >= 0; i--)
		temp.a[i] *= b.a[i];
	Datlai(temp.n, *this);
	for (int i = n; i >= 0; i--)
		a[i] = temp.a[i];
	return *this;

}
CDaThuc CDaThuc::operator /(CDaThuc& b)
{
	CDaThuc temp, A = *this, B = b;
	if (n < b.n)
	{
		Datlai(0, temp);
		return temp;
	}
	Datlai(abs(n - b.n), temp);
	int nn = temp.n;
	for (int i = A.n; i >= B.n; i--)
	{
		
			temp.a[nn--] = A.a[i] / B.a[B.n];
			CDaThuc k;
			k = temp * B;
			A -= k;
		
	}
	return temp;

}

CDaThuc CDaThuc::operator/=(CDaThuc& b)
{
	CDaThuc temp, A = *this, B = b;
	if (n < b.n)
	{
		Datlai(0, temp);
		return temp;
	}
	Datlai(abs(n - b.n), temp);
	int nn = temp.n;
	for (int i = A.n; i >= B.n; i--)
	{

		temp.a[nn--] = A.a[i] / B.a[B.n];
		CDaThuc k;
		k = temp * B;
		A -= k;

	}
	Datlai(temp.n, *this);
	for (int i = n; i >= 0; i--)
		a[i] = temp.a[i];

}

bool CDaThuc::operator==(CDaThuc const& b) const
{
	if (b.n != n) return 0;
	for (int i = n; i >= 0; i--)
	{
		if (b.a[i] != a[i]) return 0;
	}
	return 1;
}

bool CDaThuc::operator!=(CDaThuc const& b) const
{
	if (b.n != n) return 1;
	for (int i = n; i >= 0; i--)
	{
		if (b.a[i] != a[i]) return 1;
	}
	return 0;
}
CDaThuc::~CDaThuc()
{
	delete[]a;

}