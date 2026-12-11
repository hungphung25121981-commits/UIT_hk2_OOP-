#pragma once
#include <iostream>
using namespace std;
class CDaThuc
{
private:
	int n;
	float * a;
public:
	CDaThuc();
	CDaThuc(int, float *);
	CDaThuc(CDaThuc const &);
	~CDaThuc();
	float BacLonHon(CDaThuc& );
	void HaBac();
	void Datlai(int , CDaThuc &);
	friend istream& operator>>(istream&, CDaThuc&);
	friend ostream& operator<<(ostream&, CDaThuc&);
	
	CDaThuc operator=(CDaThuc);
	CDaThuc operator+(CDaThuc);
	CDaThuc operator-(CDaThuc);
	CDaThuc operator=(CDaThuc &);
	CDaThuc operator*(CDaThuc &);
	CDaThuc operator/(CDaThuc&);
	CDaThuc operator+=(CDaThuc &);
	CDaThuc  operator-=(CDaThuc &);
	CDaThuc operator*=(CDaThuc &);
	CDaThuc operator/=(CDaThuc &);
	bool operator==(const CDaThuc&) const;
	bool operator!=(const CDaThuc&) const;

};

