#include "CNhanVien.h"

CNhanVien::CNhanVien()
{
	MaNV = "";
	HoTen = "";
	email = "";
	tuoi = 0;
	sdt = 0;
	luong = 0;
}

CNhanVien::CNhanVien(const CNhanVien& nv)
{
	MaNV = nv.MaNV;
	HoTen = nv.HoTen;
	email = nv.email;
	tuoi = nv.tuoi;
	sdt = nv.sdt;
	luong = nv.luong;
}

void CNhanVien::Nhap(istream& is)
{
	cout << "Nhap ma NV: ";
	getline(cin >> ws, MaNV);
	cout << "Nhap ho ten: ";
	getline(cin >> ws, HoTen);
	cout << "Nhap email: ";
	getline(cin >> ws, email);
	cout << "Nhap tuoi: ";
	cin >> tuoi;
	cout << "Nhap so dien thoai: ";
	cin >> sdt;
	cout << "Nhap luong: ";
	cin >> luong;
	
}
istream& operator>>(istream& is, CNhanVien& nv)
{
	nv.Nhap(is);
	return is;
}


void LapTrinhVien::Nhap(istream& is) 
{
	CNhanVien::Nhap(is);
	cout << "Nhap so gio lam them: ";
	is>> h_overtime;
	luong_them = h_overtime * 200000;

}

void KiemChungVien::Nhap(istream& is)
{
	CNhanVien::Nhap(is);
	cout << "Nhap so loi phat hien: ";
	is>> error_detected;
	luong_them = error_detected * 50000;
}

istream& operator>>(istream& is, LapTrinhVien& ltv)
{
	ltv.Nhap(is);
	return is;
}

istream& operator>>(istream& is, KiemChungVien& kcv)
{
	kcv.Nhap(is);
	return is;
}	



void CNhanVien::Xuat(ostream& os)
{
	os << "Ma NV: " << MaNV << endl;
	os << "Ho ten: " << HoTen << endl;
	os << "Email: " << email << endl;
	os << "Tuoi: " << tuoi << endl;
	os << "So dien thoai: " << sdt << endl;
	

}
ostream& operator<<(ostream& os,CNhanVien& nv)
{
	nv.Xuat(os);
	return os;
}

void  LapTrinhVien::Xuat(ostream& os)
{
	CNhanVien::Xuat(os);
	os << "So gio lam them: " << h_overtime << endl;
	os << "Luong: " << getLuong() << endl;
}
ostream& operator<<(ostream& os, LapTrinhVien& ltv)
{
	ltv.Xuat(os);
	return os;

}
void KiemChungVien::Xuat(ostream& os)
{
	CNhanVien::Xuat(os);
	os << "So loi phat hien: " << error_detected << endl;
		os << "Luong: " << getLuong() << endl;
	
}

ostream& operator<<(ostream& os, KiemChungVien& kcv)
{
	kcv.Xuat(os);
	return os;
}