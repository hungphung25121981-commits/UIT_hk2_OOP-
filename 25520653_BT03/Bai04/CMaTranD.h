#pragma once
class CMaTranD
{
private:
	int cot, dong;
	int** mt;
public:
	CMaTranD();
	CMaTranD(int, int, int**);
	CMaTranD(const CMaTranD&);
	~CMaTranD();
	void Nhap();
	void Xuat();
};

