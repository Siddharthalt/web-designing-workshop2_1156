// program to for enheritance call
// concepts of opps








#include <iostream>
using namespace std;

class xyz {
public:
    xyz(int x, int y) {
        int C = x + x * y;
        cout << endl << C;
    }
};

int main() {
    xyz obj(5, 3);
    return 0;
}