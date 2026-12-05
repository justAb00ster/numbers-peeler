
#include <iostream>
using namespace std;

int main() {
    int n;
    int count = 0, sum = 0, reversed = 0;
    cout << "Enter a positive number: ";
    cin >> n;

    while (n > 0) {
        int digit = n % 10;
        count++;
        sum += digit;
        reversed = reversed * 10 + digit;
        n = n / 10;
    }
    cout << "Digits count = " << count << endl;
    cout << "Digits sum = " << sum << endl;
    cout << "Reversed = " << reversed << endl;

    return 0;
}
