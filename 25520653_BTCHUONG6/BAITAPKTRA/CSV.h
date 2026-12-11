#pragma once
#include <iostream>
using namespace std;
class CSV
{
private:
	string mssv, hoten, address;
	int ttc;
	float dtb;
public:
	CSV() : mssv(""), hoten(""), address(""), ttc(0), dtb(0) {};
	CSV(string m, string h, string a, int t, float d) : mssv(m), hoten(h), address(a), ttc(t), dtb(d) {};
	CSV(CSV const& c) : mssv(c.mssv), hoten(c.hoten), address(c.address), ttc(c.ttc), dtb(c.dtb) {};
	~CSV() {};
	int getct() const { return ttc; }
	float getdtb() const { return dtb; }
	virtual bool dk() { return 0; };
	virtual void Nhap(istream& is);
	virtual void Xuat(ostream& os) const;	
	friend istream& operator>>(istream& is, CSV& c);
	friend ostream& operator<<(ostream& os, CSV& c);

};



class CD : public CSV
{
private:
	int dt;
public:
	CD() : CSV(), dt(0) {};
	CD(string m, string h, string a, int t,float d_tb, int d) : CSV(m, h, a, t, d_tb), dt(d) {};
	CD(CD const& c) : CSV((CSV&)c), dt(c.dt) {};
	~CD() {};

	void Nhap(istream& is) override;
	void Xuat(ostream& os) const override;
	bool dk() override;
	friend istream& operator>>(istream& is, CD& c);
	friend ostream& operator<<(ostream& os, CD& c);

	

};

class SVDH :public CSV
{
private:
	string tl;
	float dl;
public:
	SVDH() : CSV(), tl(""), dl(0) {};
	SVDH(string m, string h, string a, int t, string t1, float d,float dI) : CSV(m, h, a, t,d), tl(t1), dl(dI) {};
	SVDH(SVDH const& s) : CSV((CSV&)s), tl(s.tl), dl(s.dl) {};
	~SVDH() {};
	void Nhap(istream& is) override;
	void Xuat(ostream& os) const override;
	friend istream& operator>>(istream& is, SVDH& s);
	friend ostream& operator<<(ostream& os, SVDH& s);
	bool dk() override;
};