#include <vector>
#include "CBVC.h"
void Nhapday(vector<CBVC*> &A, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap thong tin CBVC thu " << i + 1 << endl;
		cout << "La Giang vien(1) hay Nhan Vien Hanh Chinh(0): ";
		int loai;
		cin >> loai;
		if (loai == 1)
			A[i] = new NhanViengv;
		else A[i] = new NhanVienhc;
		cin >> *A[i];

	}
}

void XuatDay(vector<CBVC*> A, int n)
{
	for (int i = 0; i < n; i++) {
		cout << "Thong tin nhan vien thu: " << i + 1 << endl;
		cout << *A[i];
	}
}

void XoaDay(vector<CBVC*> A, int n)
{
	for (int i = 0; i < n; i++)
		delete A[i];
}
int main()
{
	cout << "Nhap vao so luong nhan vien: ";
	int n;
	cin >> n;
	vector<CBVC*>A(n);
	Nhapday(A, n);
	XuatDay(A, n);
	XoaDay(A, n);
	return 0;
	
	
	
}