#pragma once
class CMaTranT
{
private:
	int cot, dong;
	int mt[100][100];
public:
	CMaTranT();
	CMaTranT(int, int, int**);
	CMaTranT(const CMaTranT&);
	~CMaTranT();
	void Nhap();
	void Xuat();
	

};

