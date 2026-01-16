#include <iostream>
using namespace std;

// Function that finds the largest of three values using pass-by-reference
// and returns a reference to the largest value
int& findLargest(int& a, int& b, int& c) {
    if (a >= b && a >= c) {
        return a;
    } else if (b >= a && b >= c) {
        return b;
    } else {
        return c;
    }
}

int main() {
    int x = 10, y = 25, z = 15;
    
    // Call the function and get a reference to the largest value
    int& largest = findLargest(x, y, z);
    
    cout << "Largest value: " << largest << endl;
    
    // Modify the largest value through the reference
    largest = 100;
    cout << "After modification, y = " << y << endl;
    
    return 0;
}