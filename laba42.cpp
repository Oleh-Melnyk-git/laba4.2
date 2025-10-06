
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
 	double x, xp, xk, dx, A, B, y;
 	cout << "xp = "; cin >> xp;
 	cout << "xk = "; cin >> xk;
 	cout << "dx = "; cin >> dx;
 	cout << fixed;
 	cout << "---------------------------" << endl;
 	cout << "|" << setw(5) << "x" << " |"
 	<< setw(7) << "y" << " |" << endl;
 	cout << "---------------------------" << endl;

 	for (x = xp; x <= xk; x += dx) {
 	A = pow(x, 3) + 2;
    if (x < 4)
 		B = 5 * pow(x, 8) + pow(x, 6) - pow(x, 2) + 3;

        if (4 <= x && x < 7)
	 		          B = atan(abs(x + 3 / 2)) + 7 * x;

                      if (x >= 7)
                      B = log(2 * x + exp(5 * x + 5));


 	y = A + B;
 	cout << "|" << setw(7) << setprecision(2) << x
 	         << " |" << setw(10) << setprecision(3) << y
	 	         << " |" << endl;
 	}
 	cout << "---------------------------" << endl;

return 0;
}
