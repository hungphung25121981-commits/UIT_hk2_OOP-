#include <iostream>
#include "CSoPhuc.h"
using namespace std;

int main()
{
	CSoPhuc x1, x2;
	cout << "Nhap vao so phuc thu nhat: " << endl;
	cin >> x1;
	cout << "Nhap vao so phuc thu hai: " << endl;
	cin >> x2;
	CSoPhuc tong, hieu, tich, thuong;
	tong = x1 + x2;
	hieu = x1 - x2;
	tich = x1 * x2;
	thuong = x1 / x2;
	cout << "Tong hai so phuc: " << tong << endl;
	cout << "Hieu hai so phuc: " << hieu << endl;
	cout << "Tich hai so phuc: " << tich << endl;
	cout << "Thuong hai so phuc: " << thuong << endl;
	x1 += x2;
	cout << "Ket qua sau khi cong bang: " << x1 << endl;
	x1 -= x2;
	cout << "Ket qua sau khi tru bang: " << x1 << endl;
	x1 *= x2;
	cout << "Ket qua sau khi nhan bang: " << x1 << endl;
	x1 /= x2;
	cout << "Ket qua sau khi chia bang: " << x1 << endl;
	if (x1 > x2) cout << "So phuc thu nhat lon hon so phuc thu hai dua theo module." << endl;
	else if (x1 < x2) cout << "So phuc thu nhat nho hon so phuc thu hai dua theo module." << endl;
	else if (x1 == x2) cout << "Hai so phuc bang nhau dua theo module." << endl;
	return 0;
}