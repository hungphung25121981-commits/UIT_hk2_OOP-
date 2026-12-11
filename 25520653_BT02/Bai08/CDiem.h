#pragma once
class CDiem
{
private:
	float x, y;
public:
	CDiem(int xx=0,int yy=0) :x(xx), y(yy) {};
	~CDiem() {};
	void Nhap();
	float LayX() { return x; };
	float LayY() { return y; };
	void DatX(float xx) { x = xx; };
	void DatY(float yy) { yy = y; };
	void Xuat();
};

