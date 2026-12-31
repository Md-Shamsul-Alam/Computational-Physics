#include "gnuplot-iostream.h"
#include <vector>
#include <utility>  // for std::pair

int main() {
    Gnuplot gp;
    std::vector<std::pair<double, double>> points;

    for(double x = -10; x <= 10; x += 0.5) {
        points.emplace_back(x, x * x);  // y = x^2
    }

    gp << "set title 'y = x^2'\n";
    gp << "plot '-' with lines title 'y = x^2'\n";
    gp.send1d(points);

    return 0;
}

