#include "iter.hpp"

#include "iter.hpp"
#include <string>

void increment(int &x) {
    x += 10;
}

void up_strings(std::string &str) {
    for(int i = 0; str[i]; i++) {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] -= 32;
    }
}

int main()
{
    std::cout << "--- INT TEST (NON-CONST) ---" << std::endl;
    int int_array[] = {1, 2, 3, 4, 5};
    iter(int_array, 5, increment);
    iter(int_array, 5, print_element<int>);
    std::cout << std::endl << std::endl;

    std::cout << "--- STRING TEST (NON-CONST) ---" << std::endl;
    std::string str_array[] = {"her zaman", "her yerde", "en buyuk", "fener", "bahce"};
    iter(str_array, 5, up_strings);
    iter(str_array, 5, print_element<std::string>);
    std::cout << std::endl << std::endl;

    std::cout << "--- CONST INT TEST ---" << std::endl;
    const int const_array[] = {42, 42, 42};
    iter(const_array, 3, print_element<int>);
    std::cout << std::endl;

    return 0;
}