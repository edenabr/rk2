#include <cassert>

int add(int a, int b) {
    return a + b;
}

int main() {
    assert(add(2, 7) == 9);
    return 0;
}
