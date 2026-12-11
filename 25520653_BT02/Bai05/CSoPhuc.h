#pragma once
class CSoPhuc
{
private:
	float thuc, ao;
public:
	CSoPhuc() : thuc(0), ao(0) {};
	~CSoPhuc() {};
	void DatThuc(int t) { thuc = t; };
	void DatAo(int a) { ao = a; };
	float LayThuc() { return thuc; };
	float LayAo() { return ao; };
	void Nhap();
	void Xuat();

};

