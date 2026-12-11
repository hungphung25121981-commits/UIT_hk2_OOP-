#pragma once
#include <iostream>
#include <string>
using namespace std;


class CMatHang
{
protected:
	string mahang, tenhang;
	int soluong;
	float dongia;
public:
	virtual void Nhap() = 0;
	virtual void Xuat() = 0;
	virtual float TongTien() = 0;
	virtual bool LaSach() = 0;
	virtual string LayTheLoai() = 0;
	virtual ~CMatHang();
};

