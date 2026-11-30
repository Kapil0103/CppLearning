#include <iostream>

void number_triangle(int n);

int main()
{
    int n;
    std::cout << "Enter the value of number of rows ";
    std::cin >> n;

    number_triangle(n);

    return 0;
}

void number_triangle(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <= i + 1; j++)
        {
            std::cout << j;
        }
        std::cout << '\n';
    }
}