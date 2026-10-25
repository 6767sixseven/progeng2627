#include <iostream>
#include <cmath>

void ccdiv(int& a, int& b){
    int tmp=a;
    a= int(a/b);
    b= tmp-a*b;
}

int main(){
    int a,b;
    std::cout << "please enter the numbers:" << std::endl;

    std::cin >> a >> b;

    ccdiv(a,b);

    std::cout << "devision: " << a << "  remainder: " << b << std::endl;

}