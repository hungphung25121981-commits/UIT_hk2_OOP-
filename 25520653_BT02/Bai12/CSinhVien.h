#pragma once
#include <string>
#include <iostream>
using namespace std;

class CSinhVien
{
private:
	string Hoten;
	float dtoan, dvan;
public:
	CSinhVien()
	{
		dtoan = 0;
		dvan = 0;
	}
	~CSinhVien() {};
	CSinhVien(const CSinhVien&);
	void Nhap();
	void Xuat();
	string LayHT() { return Hoten; };
	float Laydt() { return dtoan; };
	float Laydv() { return dvan; };
	void Datdt(int t) { dtoan = t; };
	void Datdv(int v) { dvan = v; };
	void Datht(string ht) { Hoten = ht; };
};

