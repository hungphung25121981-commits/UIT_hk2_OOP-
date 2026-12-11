#pragma once
class CDaThucD
{
private:
	int n;
	float* a;
public:
	void Nhap();
	void Xuat();
	CDaThucD();
	CDaThucD(int, float *);
	CDaThucD(const CDaThucD&);
	~CDaThucD();
};

