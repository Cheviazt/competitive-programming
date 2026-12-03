#include <algorithm>
#include <iostream>
#include <string>
 
int main()
{
    std::string s = "123";
 
    do
    {
        std::cout << s << '\n';
    }
    while (std::next_permutation(s.begin(), s.end()));
 
    std::cout << s << '\n';
}