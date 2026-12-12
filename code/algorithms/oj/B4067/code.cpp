#include <iostream>
#include <cmath>
#include <string>

std::string arr[5][15] = {
    {"", ".....", ".***.", ".***.", ".***.", "....."},
    {"", "****.", "****.", "****.", "****.", "****."},
    {"", ".....", "****.", ".....", ".****", "....."},
    {"", ".....", "****.", ".....", "****.", "....."}
};

int w(int n, int k)
{
    return (int) std::floor(n / std::pow(10, k - 1)) % 10; 
}

int len(int n)
{
    if (n == 0) return 1;
    int res = 0;
    while (n != 0)
    {
        n /= 10;
        res++;
    }
    return res;
}

void out(int n, int k) // n 为第 n 行
{
    switch (k)
    {
        case 0:
            std::cout << arr[0][n];
            break;
        case 1:
            std::cout << arr[1][n];
            break;
        case 2:
            std::cout << arr[2][n];
            break;
        case 3:
            std::cout << arr[3][n];
            break;
    }
}

int main()
{
    int n, length;
    std::cin >> n;
    length = len(n);
    for (int i = 1; i <= 5; i++)
    {
        for (int j = length; j >= 1; j--)
        {
            int wei = w(n, j);
            out(i, wei);
        }
        std::cout << '\n';
    }
    return 0;
}