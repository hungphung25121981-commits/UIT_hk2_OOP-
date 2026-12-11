#pragma once
class CHonSo;
class CPhanSo
{
	private:
		int tu, mau;
	public:
		CPhanSo();
		CPhanSo(int , int );
		~CPhanSo() {};
		CPhanSo(CPhanSo const&);
		void RutGon();
		CHonSo ChuyenveHonSo() const;
		CPhanSo operator+(CPhanSo&);
		CPhanSo operator-(CPhanSo&);
		CPhanSo operator*(CPhanSo&);
		CPhanSo operator/(CPhanSo&);
		bool operator>(CPhanSo const&);
		bool operator>=(CPhanSo const&);
		bool operator<(CPhanSo const&);
		bool operator<=(CPhanSo const&);
		bool operator==(CPhanSo const&);
		bool operator!=(CPhanSo const&);

};

