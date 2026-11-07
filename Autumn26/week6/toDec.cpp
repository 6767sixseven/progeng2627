#include<iostream>
#include<vector>
#include <string>
#include<cmath>

int main(){
    std::string num;
    int base,dec=0;

    std::cout << "number, base(2~16): ";
    std::cin >> num >> base;

    std::vector<std::string> v16;
    v16 = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "A", "B", "C", "D", "E", "F"};

    for(int i=0; i<num.length(); i++){
        int j=0;
        for(;j<16;j++){
            if(num[i]==v16[j][0]){
                break;
            }
        }
        dec+= j*pow(base, num.length()-i-1);
    }
    
    std::cout << dec;
    
    


}