#pragma once
#include <iostream>
#include <cmath>
using namespace std;

class CDiem
{
private:
	int x, y;
public:
	CDiem() : x(0), y(0) {};
	~CDiem() {};
	void Nhap();
	void Xuat();
	int LayX() { return x; }
	int LayY() { return y; }

};


