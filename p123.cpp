#include <iostream>
#include <cmath>
#include <fstream>
using namespace std;

int main() {
    ofstream file("data.txt");

    for (double x = -5; x <= 5; x += 0.1) {
        double y = exp(x);
        file << x << " " << y << endl;
    }

    file.close();

    system("gnuplot -p -e \"plot 'data.txt' with lines title 'y = e^x'\"");

    return 0;
}
