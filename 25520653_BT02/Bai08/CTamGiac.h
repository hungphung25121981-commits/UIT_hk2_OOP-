#pragma once
#include "CDiem.h"
class CTamGiac
{
private:
	CDiem A, B, C;
public:
	CTamGiac()
	{
		CDiem O;
		A = O;
		B = O;
		C = O;
	};
		~CTamGiac() {};
		void NhapTG();
		void XuatTG();
		bool KiemTraLegit();
		CDiem LayA() { return A; }
		CDiem LayB() { return B; }
		CDiem LayC() { return C; }
		void DatA(CDiem O) { A = O; };
		void DatB(CDiem O) { B = O; };
		void DatC(CDiem O) { C = O; };
};

