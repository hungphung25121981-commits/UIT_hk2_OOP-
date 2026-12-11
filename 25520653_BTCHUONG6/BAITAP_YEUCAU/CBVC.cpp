#include "CBVC.h"

CBVC::CBVC()
{
	MCB = "";
	HoTen = "";
	GioiTinh = -1;


}
CBVC::CBVC(string mcb, string ht, int gt)
{
	MCB = mcb;
	HoTen = ht;
	GioiTinh = gt;
	
}
CBVC::CBVC(const CBVC& b)
{
	MCB = b.MCB;
	HoTen = b.HoTen;
	GioiTinh = b.GioiTinh;

}

NhanVienhc::NhanVienhc(): CBVC()
{
	dlc = 0;
	hlt = 0;
}

NhanVienhc::NhanVienhc(const NhanVienhc& nvhc): CBVC(CBVC(nvhc))
{
	dlc = nvhc.dlc;
	hlt = nvhc.hlt;
	luong = nvhc.luong;
}

float NhanVienhc::tinhLuong()
{
	
	int tiencong, dongia;
	cout << "Nhap tien cong 1 ngay: ";
	cin >> tiencong;
	cout << "Nhap don gia 1 gio lam them: ";
	cin >> dongia;
	return dlc * tiencong + hlt * dongia;
}
float NhanViengv::tinhluong()
{
	int dongia;
	cout << "Nhap don gia: ";
	cin >> dongia;
	return (h_day + h_nc) * dongia;
}
void CBVC::Nhap(istream& is)
{
	cout << "Nhap ma Can Bo: ";
	getline(is >> ws, MCB);
	cout << "Nhap ho ten: ";
	getline(is >> ws, HoTen);
	cout << "Nhap gioi tinh (0: nu, 1: nam): ";
	is >> GioiTinh;
}

istream& operator>>(istream& is, CBVC& cb)
{
	cb.Nhap(is);
	return is;
}

void NhanVienhc::Nhap(istream& is)
{
	CBVC::Nhap(is);
	cout << "Nhap so ngay cong: ";
	is >> dlc;
	cout << "Nhap so gio lam them: ";
	is >> hlt;
	luong = tinhLuong();
	cin.ignore();

}
istream& operator>>(istream& is, NhanVienhc& nvhc)
{
	nvhc.Nhap(is);
	return is;
}

void NhanViengv::Nhap(istream& is)
{
	CBVC::Nhap(is);
	cout << "Nhap so gio day: ";
	is >> h_day;
	cout << "Nhap so gio nghien cuu: ";
	is >> h_nc;
	luong = tinhluong();

}

istream& operator>>(istream& is, NhanViengv& ngv)
{
	ngv.Nhap(is);
	return is;
}


void CBVC::Xuat(ostream& os) const
{
	os << "Ma Can Bo: " << MCB << endl;
	os << "Ho Ten: " << HoTen << endl;
	os << "Gioi Tinh: " << (GioiTinh == 0 ? "Nu" : "Nam") << endl;
}
 
ostream& operator<<(ostream& os, CBVC& cb)
{
	cb.Xuat(os);
	return os;
}

void NhanVienhc::Xuat(ostream& os) const
{
	CBVC::Xuat(os);
	os << "So ngay cong: " << dlc << endl;
	os << "So gio lam them: " << hlt << endl;
	os << "Luong: " << luong << endl;

}
ostream& operator<<(ostream& os, const NhanVienhc& nvhc)
{
	nvhc.Xuat(os);
	return os;
}

void NhanViengv::Xuat(ostream& os)
const
{
	CBVC::Xuat(os);
	os << "So gio day: " << h_day << endl;
	os << "So gio nghien cuu: " << h_nc << endl;
	os << "Luong: " << luong << endl;
}

ostream& operator<<(ostream& os, const NhanViengv& nvgv)
{
	nvgv.Xuat(os);
	return os;
}
