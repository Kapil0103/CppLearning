#include <iostream>

void star_pattern_ascending(int n);

int main() {
    int n; 
    std::cout << "Enter the value of number of rows ";
    std::cin >> n;

    star_pattern_ascending(n);


    
    return 0;
}

void star_pattern_ascending(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            std::cout << "*";
        }
        std::cout << '\n';
        
    }
    
}