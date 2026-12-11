#include "CTY.h"

CTY::CTY()
{
	n = 0;
	ds.resize(0);

}

CTY::CTY(int nn, vector<CNhanVien*> ds)
{
	n = nn;
	ds.resize(n);
}

CTY::CTY(CTY const& ct)
{
	n = ct.n;
	ds.resize(n);
	for (int i = 0; i < n; i++)
		ds[i] = ct.ds[i];
}

CTY::~CTY() {};

void CTY::NhapDS(istream& is)
{
	cout << "Nhap vao so luong Nhan vien: ";
	is >> n;
	ds.resize(n);
	for (int i = 0; i < n; i++)
	{
		cout << "Hay nhap thong tin Nhan vien thu " << i + 1 << endl;
		cout << "Nhan vien do la Nhan vien san xuat(1), Nhan vien van phong(2) hay la nhan vien quan li(3): ";
		int loai;
		cin >> loai;

		if (loai == 1)
			ds[i] = new NVSX();
		else if (loai == 2)
			ds[i] = new NVVP();
		else if (loai == 3)
			ds[i] = new NVQL();
		cin >> *ds[i];



	}

}

istream& operator>>(istream& is, CTY& ct)
{
	ct.NhapDS(is);
	return is;

}

CNhanVien* CTY::TimNhanVienTheoTen(string nn)
{
	for (int i = 0; i < n; i++)
	{
		if (ds[i]->getName() == nn) return ds[i];
	}
	return nullptr;
}

void CTY::XuatDS(ostream& os)
{
	for (int i = 0; i < n; i++)
	{
		os << "Nhan Vien thu: " << i + 1 << endl;
		os << *ds[i];
	}
}

ostream& operator<<(ostream& os, CTY& ct)
{
	ct.XuatDS(os);
	return os;

}

void CTY::XuatNVi(int a)
{
	cout << ds[a];
}

long long CTY::TinhToanL() const
{
	long long s = 0;
	for (int i = 0; i < n; i++)
		s += ds[i]->getLuong();
	return s;
}