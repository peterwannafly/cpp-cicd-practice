
#include <iostream>

int add(int a, int b) {
    return a - b;
}

int main() {
    if (add(2, 3) != 5) {
        std::cout << "Test failed!\n";
        return 1;
    }

    std::cout << "Test passed!\n";
    return 0;
}
