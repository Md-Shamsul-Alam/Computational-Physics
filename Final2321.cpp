#include <iostream>
using namespace std;

int main() {
    int a[10]; 
    a[0] = 2;
    a[1] = 3;

 
    for (int i = 2; i < 10; i++) {
        a[i] = 7 * a[i - 1] - 10 * a[i - 2];
    }

  
    int sum = 0;
    for (int i = 0; i < 10; i++) {
        sum += a[i];
    }

    cout << "The sum of the first 10 terms is: " << sum << endl;

    return 0;
}

