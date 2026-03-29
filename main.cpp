#include <iostream>
using namespace std;

char big_letters(char c) 
{
    if (c >= 'A' && c <= 'Z') 
    {
        return c + 32;
    }
    else
    {
        return c; 
    }
}

int my_strcmp(const char* str1, const char* str2) 
{
    int i = 0;

    while (str1[i] != '\0' && str2[i] != '\0') 
    {
        char c1 = big_letters(str1[i]);
        char c2 = big_letters(str2[i]);

        if (c1 < c2) 
        {
            return -1;
        }
        else if (c1 > c2) 
        {
            return 1;
        }
        else 
        {
            i++;
        }
    }

    if (str1[i] == '\0' && str2[i] == '\0') 
    {
        return 0;
    }
    else if (str1[i] == '\0') 
    {
        return -1;
    }
    else 
    {
        return 1;
    }
}

int main() 
{
    const int N = 50;
    char str1[N];
    char str2[N];

    cout << "Enter first string: ";
    cin.getline(str1, N);

    cout << "Enter second string: ";
    cin.getline(str2, N);

    int result = my_strcmp(str1, str2);

    if (result == 0) 
    {
        cout << "Strings are equal" << endl;
    }
    else if (result == 1) 
    {
        cout << "First string is bigger" << endl;
    }
    else 
    {
        cout << "First string is smaller" << endl;
    }
}