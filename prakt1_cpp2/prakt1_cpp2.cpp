#include <iostream>
#include <math.h>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	int a;
	cout << "Введите число: ";
	cin >> a;
	
	for (int i = 2; i <= sqrt(a); i++) {
		if (a % i == 1) {
			cout << "Не простое число" << endl;
		}
	}
	cout << "Является простым числом" << endl;
}