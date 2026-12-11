#pragma once
#include <iostream>
#include "CPhanSo.h"
using namespace std;
class CHonSo
{
private:
	int Nguyen, mau, tu;
public:
	CHonSo();
	CHonSo(int t, int m, int n) :tu(t), mau(m), Nguyen(n) {};
	CHonSo(CHonSo const&);
	~CHonSo() {};
	CPhanSo ChuyenVePhanSo() const;

	friend istream& operator>>(istream&, CHonSo&);
	friend ostream& operator<<(ostream&, CHonSo&);
	CHonSo operator=(CHonSo const&);
	CHonSo operator+(CHonSo const&);
	CHonSo operator-(CHonSo const&);
	CHonSo operator*(CHonSo const&);
	CHonSo operator/(CHonSo const&);
	void operator+=(CHonSo const&);
	void operator-=(CHonSo const&);
	void operator*=(CHonSo const&);
	void operator/=(CHonSo const&);
	void operator++();
	void operator--();
	bool operator>(CHonSo const&);
	bool operator>=(CHonSo const&);
	bool operator<(CHonSo const&);
	bool operator<=(CHonSo const&);
	bool operator==(CHonSo const&);
	bool operator!=(CHonSo const&);
};
