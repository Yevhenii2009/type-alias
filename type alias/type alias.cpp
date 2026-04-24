#include <iostream>
using namespace std;
int main()
{	//===============================
	//Type aliases
	//===============================
	typedef double wages;   // wages = double
	wages salary = 0.1;// Same as, double salary;
	cout << salary << endl;
	wages hourly = 0.2, weekly = 0.20;
	typedef char* pstring;
	const pstring cstr = 0;
	//===============================
	//Auto
	//===============================
	int val1 = 1, val2 = 2;
	auto item = val1 + val2;
	cout << item << endl;
	//===============================
	//===============================
	int	i = 0, & r = i;
	auto a = r;
	const int ci = i, & cr = ci;
	auto b = ci;
	auto с = cr;
	auto d = &i;
	auto e = &ci;
	const auto f = ci;
	auto& g = ci;
	// error cannot bind a simple reference to a literal
	// auto& h = 42;
	const	auto& j = 42;
	auto	k = ci, & l = i;//k	- int; l - int&
	auto& m = ci, * p = &ci;//m - const int&; p - pointer on const int 
	a = 42;
	b = 42;	
	с = 42;
	// error &i it is constant 
	//d = 42; 
	//error &ci it is constant
	//e = 42;
	//error ci it is constant
	//g = 42;
	

	//===============================
	//decltype
	//===============================
	const	int	cd = 0, & cj = cd;
	decltype(cd) x = 0;
	decltype(cj) y = x;
	//error z must be initialized
	//decltype(сj)	z;
	decltype(cj) z = y;
	cout << z << endl;

	int x = 10;

	auto a = x;
	decltype(x) b = x;



}

