#include "CSV.h"
#include <vector>

void NhapSV(vector<CSV*>& sv, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap thong tin sinh vien thu " << i + 1 << endl;
		cout << "Sinh vien la CD hay SVDH? (1/0): ";
		int loai;
		cin >> loai;
		if (loai==0)
			sv[i] = new SVDH();
		else if (loai == 1)
			sv[i] = new CD();
		cin >> *sv[i];
	}
}

void XuatSV(vector<CSV*>& sv, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << "Thong tin sinh vien thu " << i + 1 << endl;
		cout << *sv[i] << endl;
	}
}

void XuatSVTN(vector<CSV*>& sv, int n)
{
	cout << "Thong tin sinh vien du dieu kien tot nghiep" << endl;
	for (int i = 0; i < n; i++)
	{
		
		if (sv[i]->dk() == true)
		{
			cout << "Thong tin sinh vien thu " << i + 1 << endl;
			cout << *sv[i] << endl;
		}
	}
}

void Xoa(vector<CSV*>& sv, int n)
{
	for (int i = 0; i < n; i++)
	{
		delete sv[i];
	}
}
int main()
{
	int n;
	cout << "Nhap so luong sinh vien: ";
	cin >> n;
	vector<CSV*>sv(n);
	NhapSV(sv, n);
	XuatSV(sv, n);
	XuatSVTN(sv, n);
	Xoa(sv, n);
	return 0;
}