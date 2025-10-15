#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
	double C;

	cout << "Konversi Suhu\n" << endl;
	cout << "Input Celsius:        " << char(248) << "C\b\b\b\b\b\b";
	cin >> C;
	double R = (C * 4 / 5);
	double F = ((C * 9 / 5) + 32);
	cout << " \n";
	cout << "Konversi" << endl;
	cout << "Reamur        :  " << setw(4) << R << " " << char(248) << "R" << endl;
	cout << "Fahrenheit    :  " << setw(4) << F << " " << char(248) << "F" << endl;

	system("pause");
	return 0;
}