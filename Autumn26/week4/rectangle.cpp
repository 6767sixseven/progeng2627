#include <iostream>
#include <cmath>


bool quadsolve(double c, double s, double& x1, double& x2){

    bool realsol;
    double delta = c*c/4 - 4*s;

    if(delta < 0){
        realsol = false;
    }
    else{

        realsol = true;
        x1 = (c/2 + std::sqrt(delta)) / 2;
        x2 = (c/2 - std::sqrt(delta)) / 2;
    }

    return realsol;
}

int main(){

    double c, s;

    std::cout << "please enter the perimeter and area:" << std::endl;

    std::cin >> c >> s;

    double s1, s2;

    if(quadsolve(c, s, s1, s2)){
        std::cout << "the lengths are:" << std::endl;
        std::cout << s1 << std::endl;
        std::cout << s2 << std::endl;
    }
    else{
        std::cout << "no such rectangle" << std::endl;
    }

}