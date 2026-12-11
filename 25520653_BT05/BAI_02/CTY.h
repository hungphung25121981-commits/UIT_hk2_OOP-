#pragma once
#include "CNhanVien.h"
#include "NVQL.h"
#include "NVVP.h"
#include "NVSX.h"
#include <vector>
class CTY
{
private:
	vector<CNhanVien*> ds;
	int n;

public:
	CTY();
	CTY(int nn, vector<CNhanVien*> ds);
	CTY(CTY const&);
	~CTY();
	void NhapDS(istream&);
	void XuatDS(ostream&);
	CNhanVien* TimNhanVienTheoTen(string nn);
	void XuatNVi(int a);
	long long TinhToanL() const;
	friend istream& operator>>(istream& is, CTY& ct);
	friend ostream& operator<<(ostream& os, CTY& ct);


};

