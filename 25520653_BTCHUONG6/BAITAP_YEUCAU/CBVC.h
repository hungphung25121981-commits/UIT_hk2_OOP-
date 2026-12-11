#pragma once
#include <iostream>
#include <string>
using namespace std;

class CBVC
{
private:
	string MCB, HoTen;
	int GioiTinh;
public:
	CBVC();
	CBVC(string mcb, string ht, int gt);
	CBVC(const CBVC& cb);
	~CBVC() {};
	virtual void Nhap(istream& is);
	virtual void Xuat(ostream& os) const;
	friend istream& operator>>(istream& is, CBVC& cb);
	friend ostream& operator<<(ostream& os,  CBVC& cb);

};

class NhanVienhc :public CBVC
{
private:
	int dlc, hlt, luong;
public:
	NhanVienhc();
	NhanVienhc(string mcb, string ht, int gt, int dl, int hl,int l) :
		CBVC(mcb, ht, gt), dlc(dl), hlt(hl),luong(l) {};
	NhanVienhc(const NhanVienhc& nvhc);
	~NhanVienhc() {};
	void Nhap(istream&) override;
	void Xuat(ostream&)  const override;	
	friend istream& operator>>(istream& is, NhanVienhc& b);
	friend ostream& operator<<(ostream& os,  NhanVienhc& nvhc);
	float tinhLuong();

};

class NhanViengv :public CBVC
{
private:
	int h_day, h_nc, luong;
public:
	NhanViengv() : CBVC(), h_day(0), h_nc(0),luong(0) {};
	NhanViengv(string mcb, string ht, int gt, int hd, int hnc,int l) :
		CBVC(mcb, ht, gt), h_day(hd), h_nc(hnc),luong(l) {
	};
	NhanViengv(const NhanViengv& nvgv) :CBVC(CBVC(nvgv))
	{
		h_day = nvgv.h_day;
		h_nc = nvgv.h_nc;
		luong = nvgv.luong;
	}
	~NhanViengv() {};
	void Nhap(istream&) override;
	void Xuat(ostream&) const override;
	friend istream& operator>>(istream& is, NhanViengv& b);
	friend ostream& operator<<(ostream& os, NhanViengv& nvgv);
	float tinhluong();

};