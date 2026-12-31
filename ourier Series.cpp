#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

const double pi = acos(-1.0);

double f(int n,double x) {
    double sum = 0.0;
    for (int i = 1; i<=n; i++) {
        sum = sum + cos(2 * i * x) / ((2 * i )*(2*i)- 1);
    }
    return 0.5 + sin(x) / 2.0 - sum;
}

int main() {
int n;
    ofstream fout("fou.dat");
    for (double x = -3 *M_PI; x <= 3 *M_PI; x +=M_PI/20) {
        fout << x << " " << f(10,x) << endl;
    }

    fout.close();
  
    return 0;
}

