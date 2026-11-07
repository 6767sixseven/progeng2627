#include<iostream>
#include<vector>
#include <string>
#include<cmath>

int main(){
    std::string num1, num2;
    int base1, base2, dec=0;
    std::cout << "origin number, base(2~16): ";
    std::cin >> num1 >> base1;
    std::cout << "converted base: ";
    std::cin >> base2;
    std::vector<std::string> v2d; //v num2 digits

    std::vector<std::string> v16;
    v16 = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "A", "B", "C", "D", "E", "F"};

    for(int i=0; i<num1.length(); i++){
        int j=0;
        for(;j<16;j++){
            if(num1[i]==v16[j][0]){
                break;
            }
        }
        dec+= j*pow(base1, num1.length()-i-1);
    }
    std::cout<<dec<<"   ";
    while(dec>0){
        v2d.push_back(v16[dec%base2]);
        dec=int(dec/base2);
    }
    for(int i=v2d.size()-1; i>=0; i-=1){
        std::cout << v2d[i];
    }

}