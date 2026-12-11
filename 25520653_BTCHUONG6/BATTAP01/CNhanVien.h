#pragma once
#include <iostream>
#include <string>
using namespace std;
class CNhanVien
{
private:
	string MaNV, HoTen, email;
	int tuoi, sdt, luong;
public:
	CNhanVien();
	CNhanVien(string mn, string ht, string e, int t, int sd, int l) :
	MaNV(mn), HoTen(ht), email(e), tuoi(t), sdt(sd), luong(l) {};
	CNhanVien(const CNhanVien& nv);
	virtual int getLuong() { return luong; }
	~CNhanVien() {};
	virtual void Nhap(istream&);
	virtual void Xuat(ostream&);
	friend istream& operator>>(istream& is, CNhanVien& nv);
	friend ostream& operator<<(ostream& os, CNhanVien& nv);
	


};

class LapTrinhVien : public CNhanVien
{
private:
	int h_overtime, luong_them;
public:
	LapTrinhVien() : CNhanVien() { h_overtime = 0; };
	LapTrinhVien(string mn, string ht, string e, int t, int sd, int l, int h) :
		CNhanVien(mn, ht, e, t, sd, l), h_overtime(h) {
	};
	LapTrinhVien(const LapTrinhVien& ltv) : CNhanVien(ltv) {
		h_overtime = ltv.h_overtime;
	}
	~LapTrinhVien() {};
	
	void Nhap(istream& is) override;
	int getLuong() override{
		return CNhanVien::getLuong() + luong_them;
	}
	void Xuat(ostream& os) override;	
	friend istream& operator>>(istream& is, LapTrinhVien& ltv);
	friend ostream& operator<<(ostream& os, const LapTrinhVien& ltv);
};

class KiemChungVien : public CNhanVien
{
private:
	int error_detected, luong_them;
public:
	KiemChungVien() : CNhanVien() { error_detected = 0; };
	KiemChungVien(string mn, string ht, string e, int t, int sd, int l, int ed) :
		CNhanVien(mn, ht, e, t, sd, l), error_detected(ed) {};
	KiemChungVien(const KiemChungVien& kcv) :CNhanVien(kcv), error_detected(kcv.error_detected) {};
	~KiemChungVien() {};
	
	int getLuong() override {
		return CNhanVien::getLuong() + luong_them;
	}
	void Nhap(istream& is) override;
	void Xuat(ostream& os) override;
	friend istream& operator>>(istream& is, KiemChungVien& kcv);
	friend ostream& operator<<(ostream&, const KiemChungVien&);

};









