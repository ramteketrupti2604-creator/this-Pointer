#include <iostream>
using namespace std;

class Test {
public:
    int x;
    Test(int x) {
        this->x = x;
    }
    void show() {
        cout << x;
    }
};

int main() {
    Test t(5);
    t.show();
    return 0;
}
