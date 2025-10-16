#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{

	double a, b;


	cout << "Hitung sisi miring" << endl;
	cout << endl;
	cout << setw(6) << "|\\" << endl;
	cout << setw(5) << "|" << setw(2) << "\\" << endl;
	cout << setw(5) << "|" << setw(3) << "\\" << endl;
	cout << setw(5) << "|" << setw(4) << "\\" << endl;
	cout << setw(5) << "a|" << setw(6) << "\\c" << endl;
	cout << setw(5) << "|" << setw(6) << "\\" << endl;
	cout << setw(5) << "|" << setw(7) << "\\" << endl;
	cout << setw(5) << "|" << setw(8) << "\\" << endl;
	cout << setw(14) << "----------" << endl;
	cout << setw(10) << "b" << endl;
	cout << endl;

	cout << "Masukan sisi a dan b \t" << ": ";
	cin >> a >> b;

	double c = sqrt((pow(a, 2)) + (pow(b, 2)));
	cout << "Sisi miring c \t\t" << ": " << c << endl;


	system("pause");

}