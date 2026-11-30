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
    for (int i = n; i > 0; i--)
    {
        for (int j = 0; j < i; j++)
        {
            std::cout << "*";
        }
        std::cout << '\n';
    }
}