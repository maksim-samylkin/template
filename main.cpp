#include <iostream>
#include <Windows.h>
#include <ctime>
#include <iomanip>
#include <string>
#include <unordered_set>

std::string arr[2];


inline void Getline(std::string& str)
{
   
    std::getline(std::cin, str, '\n');

    if (std::cin.fail())
    {
        std::cin.clear();
        std::cin.ignore(365000, '\n');

    }

}



template <typename T> T name(T name_one, T name_two)
{
    std::string name1, name2;
    std::cout << "input name one\n";
    Getline(name1);
    std::cout << "input name two\n";
    Getline(name2);
    arr[0] = name1;
    arr[1] = name2 ;

    std::cout << "one name " << " " << name1 << "\n";
    std::cout << "two name " << " " << name2 << "\n";
    return name_one;
}



int main()
{
    name("vanya", "oleg");

	return 0;
}
