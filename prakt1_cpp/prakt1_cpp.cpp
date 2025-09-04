#include <iostream>

using namespace std;

double sr_znach(double a, double b) {
	return (a + b) / 2;
}

int main() {
	setlocale(LC_ALL, "Russian");

	double a, b;

	cout << "Введите первое число: ";
	cin >> a;

	cout << "Введите второе число: ";
	cin >> b;

	cout << "Среднее значение введенных вами чисел = " << sr_znach(a, b) << endl;
}