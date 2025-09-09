#include <iostream>
int main() {
    int s;
    s = 109;
    int v;
    std::cin >> v;
    int t;
    std::cin >> t;
    int ost;
    ost = (v * t) % 1;
    std::cout << ost;
}