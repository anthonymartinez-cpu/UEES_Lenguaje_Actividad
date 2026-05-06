#include <iostream>
using namespace std;

int main() {
    float vals[10], suma = 0;
    cout << "Enter 10 numbers:" << endl;
    for(int i = 0; i < 10; i++) {
        cout << "Value " << i+1 << ": ";
        cin >> vals[i];
        suma += vals[i];
    }
    cout << "Sum: " << suma << endl;
    cout << "Average: " << suma / 10 << endl;
    return 0;
}