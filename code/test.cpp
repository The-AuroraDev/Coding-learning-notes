#include <iostream>
#include <cstdio>

int main()
{
    freopen("01.in", "r", stdin);
    freopen("01.out", "w", stdout);
    int a, b, c;
    std::cin >> a >> b >> c;
    std::cout << a * 0.2 + b * 0.3 + c * 0.5;
    return 0;
}