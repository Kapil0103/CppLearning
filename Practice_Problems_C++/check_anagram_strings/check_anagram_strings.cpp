#include <iostream>
#include <string>

bool areAnagrams(std::string str1, std::string str2);

int main()
{
    std::string str1;
    std::string str2;

    std::cout << "Enter the words to find if they are anagram \n";
    std::cout << "Enter the first word ";
    std::cin >> str1;
    std::cout << '\n';

    std::cout << "Enter the second word ";
    std::cin >> str2;
    std::cout << '\n';
    int size1 = str1.length();
    int size2 = str2.length();

    if (size1 > 0 && size2 > 0 && size1 <= 100 && size2 <= 100)
    {
        bool result = areAnagrams(str1, str2);

        if (result == false)
        {
            std::cout << "not an anagram";
        }
        else
        {
            std::cout << "anagram";
        }
    }
    else
    {
        std::cout << "Enter smaller string";
    }

    return 0;
}

bool areAnagrams(std::string str1, std::string str2)
{
    int size1 = str1.length();
    int size2 = str2.length();
    if (size1 != size2)
    {
        return false;
    }

    bool visited[100] = {false};

    for (int i = 0; i < size1; i++)
    {
        if (visited[i] == false)
        {
            int count2 = 0;
            for (int j = 0; j < size2; j++)
            {
                if (str1[i] == str2[j])
                {
                    count2++;
                }
            }
            int count1 = 0;
            for (int k = 0; k < size1; k++)
            {
                if (str1[i] == str1[k])
                {
                    count1++;
                }
            }
            if (count1 != count2)
            {
                return false;
            }
            for (int k = 0; k < size1; k++)
            {
                if (str1[i] == str1[k])
                {
                    visited[k] = true;
                }
            }
        }
    }
    return true;
}
