#pragma once
class CDaThucT
{
private:
	int n;
	float a[100];
public:
	void Nhap();
	void Xuat();
	CDaThucT();
	CDaThucT(int, float[]);
	CDaThucT(const CDaThucT&);
	~CDaThucT();
};

