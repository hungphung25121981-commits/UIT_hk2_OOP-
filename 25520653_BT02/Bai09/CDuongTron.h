#pragma once
struct DIEM
{
	int x, y;
};
class CDuongTron
{
private:
	DIEM O;
	float r;
public:
	CDuongTron(int xx=0,int yy=0) : r(0)
	{
		O.x = xx;
		O.y = yy;
	}
	~CDuongTron() {};
	void Nhap();
	void Xuat();
	DIEM LayTam() { return O; };
	float LayBanKinh() { return r; };
	void DatTam(DIEM A);
	void DatBanKinh(float a);
};

