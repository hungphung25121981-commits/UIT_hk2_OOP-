#pragma once
#include <iostream>
#include<cmath>
using namespace std;
class CSoPhuc
{
	private:
		double thuc, ao;
public:
	CSoPhuc();
	CSoPhuc(double, double);
	CSoPhuc(CSoPhuc const&);
	~CSoPhuc() {};
	friend istream& operator>>(istream&, CSoPhuc&);
	friend ostream& operator<<(ostream&, CSoPhuc&);
	CSoPhuc operator=(CSoPhuc const&);
	CSoPhuc operator+(CSoPhuc const&);
	CSoPhuc operator-(CSoPhuc const&);
	CSoPhuc operator*(CSoPhuc const&);
	CSoPhuc operator/(CSoPhuc const&);
	CSoPhuc operator+=(CSoPhuc const&);
	CSoPhuc operator-=(CSoPhuc const&);
	CSoPhuc operator*=(CSoPhuc const&);
	CSoPhuc operator/=(CSoPhuc const&);
	bool operator>(CSoPhuc const&);
	bool operator>=(CSoPhuc const&);
	bool operator<(CSoPhuc const&);
	bool operator<=(CSoPhuc const&);
	bool operator==(CSoPhuc const&);
	bool operator!=(CSoPhuc const&);

};

