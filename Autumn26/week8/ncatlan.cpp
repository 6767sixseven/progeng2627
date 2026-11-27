#include <iostream>
#include <vector>

int main() {
    int n;

    std::cout << "Enter n: ";
    std::cin >> n;
    /*
    std::vector<unsigned long> numbers = catalan_numbers(n);

    for (int i = 0; i < numbers.size(); i++) {
        std::cout << "C" << i << " = " << numbers[i] << std::endl;
    }
    */
    std::vector<unsigned long> numbers={1,1};
    for (int i = 2; i < n+1; i++) {
        unsigned long cat=0;
        for (int j = 0; j < numbers.size(); j++) {
            cat+= numbers[j]*numbers[numbers.size()-1-j];
        }
        numbers.push_back(cat);
    }
    for (int i = 0; i < n+1; i++) {
        std::cout << "C" << i << " = " << numbers[i] << std::endl;
    }

    return 0;
}