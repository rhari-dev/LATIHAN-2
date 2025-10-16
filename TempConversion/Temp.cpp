#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{

	double c;

	cout << "Konversi Suhu" << endl;
	cout << endl;

	cout << "Input Celcius\t : \t" << char(248) << "C\b\b\b\b\b\b\b";
	cin >> c;
	cout << endl;

	double r = c * 4 / 5;
	double f = (c * 9 / 5) + 32;
	cout << "Konversi \t" << " : \t" << char(248) << "R\b\b\b\b\b\b\b" << r << endl;
	cout << "Konversi \t" << " : \t" << char(248) << "F\b\b\b\b\b\b\b" << f << endl;

	system("pause");
	

}