#include <iostream>
using namespace std;

class Cube {
public:
    int s;

    void read() {
        cout << "Enter side of cube: ";
        cin >> s;
    }

    void display() {
        int v, a;
        v = s * s * s;       // Volume = s³
        a = 6 * s * s;       // Surface area = 6s²
        cout << "Volume = " << v << ", Surface Area = " << a << endl;
    }
};

int main() {
    Cube c;
    c.read();
    c.display();
    return 0;
}
