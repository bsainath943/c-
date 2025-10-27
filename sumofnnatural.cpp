#include<iostream>
using namespace std;
int main(){
    int n, sum = 0;  // Use a different name for input
    cout << "Enter the number: ";
    cin >> n;

    for(int i = 1; i <= n; i++){  // Use 'n' in the condition
        sum += i;
    }

    cout << "Sum of natural numbers from 1 to " << n << " = " << sum << endl;

    return 0;
}
