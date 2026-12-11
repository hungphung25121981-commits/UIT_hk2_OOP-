#pragma once
class CMangTinh
{
private:
	int n;
	int a[100];
public:
	CMangTinh();
	CMangTinh(int, int[]);
	CMangTinh(const CMangTinh&);
	~CMangTinh();
	void Nhap();
	void Xuat();
};

