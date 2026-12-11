#pragma once
#include <iostream>
using namespace std;
class DATE
{
public:
	int ngay, thang, nam;
	friend istream& operator>>(istream&, DATE&);
	friend ostream& operator<<(ostream&, DATE&);
};

