#include "CNhanVien.h"
#include <vector>
void NhapDSNV(vector<CNhanVien*>& nv, int n);
void XuatDSNV(vector<CNhanVien*>& nv, int n);
float LuongTB(vector<CNhanVien*>& nv, int n);
void XuatNVLT(vector<CNhanVien*>& nv, int n);
void Xoa(vector<CNhanVien*>& nv, int n);
int main()
{
	int n;
	cout << "Nhap so luong nhan vien: ";
	cin >> n;
	cin.ignore();
	vector<CNhanVien*>nv(n);
	NhapDSNV(nv, n);
	XuatNVLT(nv, n);
	Xoa(nv, n);

}

void NhapDSNV(vector<CNhanVien*>& nv, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap thong tin nhan vien thu " << i + 1 << endl;
		cout << "Nhan vien la LapTrinhVien hay KiemChungVien? (1/0): ";
		int loai;
		cin >> loai;
		if (loai == 0)
			nv[i] = new KiemChungVien();
		else if (loai == 1)
			nv[i] = new LapTrinhVien();
		
		cin >> *nv[i];
		

	}
}
void XuatDSNV(vector<CNhanVien*>& nv, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << "Thong tin nhan vien thu " << i + 1 << endl;
		cout << *nv[i] << endl;
	}
}

float LuongTB(vector<CNhanVien*>& nv, int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
		sum += nv[i]->getLuong();
	return (float)sum / n;
}

void XuatNVLT(vector<CNhanVien*>& nv, int n)
{
	float avg = LuongTB(nv, n);
	for (int i = 0; i < n; i++)
	{

		if (nv[i]->getLuong() < avg) {

			cout << "Thong tin nhan vien co luong thap hon luong trung binh: " << endl;
			cout << *nv[i] << endl;
		}
	}
}
void Xoa(vector<CNhanVien*>& nv, int n)
{
	for (int i = 0; i < n; i++)
		delete nv[i];
}