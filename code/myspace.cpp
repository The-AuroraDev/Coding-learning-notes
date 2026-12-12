// 自制命名空间。
// 成功

#include <iostream>
#include <cstdio>

namespace myspace {
    void add(int& a, const int b)
    {
        a += b;
        return ;
    }

    void times(int& a, const int b)
    {
        a *= b;
        return ;
    }
}

int main()
{
    freopen("01.in", "r", stdin);  // 12 13
    freopen("01.out", "w", stdout); // 预期:13 * 25
    int a, b;
    std::cin >> a >> b;
    myspace::add(a, b);
    std::cout << a << ' ';
    myspace::times(a, b);
    std::cout << a << '\n';
    return 0;
}