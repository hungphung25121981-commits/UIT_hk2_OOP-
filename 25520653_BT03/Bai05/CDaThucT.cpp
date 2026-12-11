#include "CDaThucT.h"
#include <iostream>
using namespace std;

void CDaThucT::Nhap()
{
	cout << "Nhap bac cua da thuc: ";
	cin >> n;
	for (int i = n; i >=0; i--) {
		cout << "Nhap vao he so a^" << i << "= ";
		cin >> a[i];
	}
}

    void CDaThucT::Xuat()
    {
        bool DauTien = true;

        for (int i = n; i >= 0; i--)
        {
            if (a[i] == 0) continue;
            if (DauTien==false && a[i] > 0) cout << " + ";
            if (a[i] < 0) cout << " - ";
            if (abs(a[i]) != 1 || i == 0)
                cout << abs(a[i]);
            if (i > 0)
            {
                cout << "x";
                if (i > 1) cout << "^" << i;
            }

            DauTien = false;
        }

        if (DauTien==true) cout << "0";
        cout << endl;
    }

    CDaThucT::CDaThucT()
    {
        n = 0;
        
    }
    CDaThucT::CDaThucT(int nn, float b[])
    {
        n = nn;
        for (int i = n; i >= 0; i--)
            a[i] = b[i];
    }
    CDaThucT::CDaThucT(const CDaThucT& b)
    {
        n = b.n;
        for (int i = n; i >= 0; i--)
            a[i] = b.a[i];
    }
    CDaThucT::~CDaThucT()
    {
        cout << "Phuong Thuc huy!";
    }