#include <iostream>
using namespace std;
class CPhanSo
{
private:
	int tuso, mauso;
public:
	CPhanSo() : tuso(0), mauso(1) {};
	~CPhanSo() {};
	void Nhap();
	void Xuat();
	int LayTuSo() { return tuso; }
	int LayMauSo() { return mauso; }


};
