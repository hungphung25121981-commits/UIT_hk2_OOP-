#pragma once
class CMangDong
{
private:
	int n;
	int* a;
public:
	CMangDong();
	CMangDong(int, int*);
	CMangDong(const CMangDong&);
	~CMangDong();
	void Nhap();
	void Xuat();
	
};

