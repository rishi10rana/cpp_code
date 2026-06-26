#include <iostream>

// directly specifying the namespace prefix to use different names in it.
int main(){
    int num;
    std::cout << "Enter a number: ";
    std::cin >> num;

    std::cout << "The number entered by you is: " << num << std::endl;

    return 0;
}