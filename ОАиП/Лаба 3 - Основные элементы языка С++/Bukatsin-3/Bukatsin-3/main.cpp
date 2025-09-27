#include <iostream>

using namespace std;

int main() {
	setlocale(LC_ALL, "RU");

	// вариант 3
		double d, f, i = -6, x = 4.5, z = 1.5e-6;

		d = tan(-x*i) / sqrt(x-z);
		f = sin(2*d) / d;

		cout << "Вариант 3" << endl;
		cout << "d = " << d << endl;
		cout << "f = " << f << endl << endl;

	// вариант 6
		double t, u, s, y = 0.956, n = 4, a = 5e-6;

		t = 1 / (sqrt(y) + 14 * a);
		u = (t++) / (a + 2);
		s = log((2 * n / 3) + exp(-n) / u);

		cout << "Вариант 6" << endl;
		cout << "t = " << t << endl;
		cout << "u = " << u << endl;
		cout << "s = " << s << endl << endl;
		

	// Доп. задания:

		// вариант 2

		double z2, y2, n2 = 2, b2 = -0.12, x2 = 1.3e-4;

		z2 = 1 / (x2 - 1) + sin(x2) - sqrt(n2);
		y2 = (exp(-b2) + 1) / 2 * z2;

		cout << "Доп. задания:" << endl;
		cout << "Вариант 2" << endl;
		cout << "z2 = " << z2 << endl;
		cout << "y2 = " << y2 << endl << endl;

		// вариант 4

		double p4, q4, t4 = 6, y4 = -1.2, x4 = 0.4e+6;

		p4 = 2.6 * t4 + cos(y4 / (3 * x4 + y4));
		q4 = sin(t4) / cos(t4);

		cout << "Вариант 4" << endl;
		cout << "p4 = " << p4 << endl;
		cout << "q4 = " << q4 << endl << endl;

		// вариант 5

		double w5, v5, b5 = 40, x5 = 1.1, a5 = 5e-6;

		w5 = (a5 + b5) * tan(x5) / (x5++);
		v5 = 1 / (2 * b5) - sqrt(w5 - a5 * b5);

		cout << "Вариант 5" << endl;
		cout << "w5 = " << w5 << endl;
		cout << "v5 = " << v5 << endl << endl;
}