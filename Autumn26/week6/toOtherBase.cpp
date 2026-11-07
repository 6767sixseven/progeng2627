#include<iostream>
#include<vector>
#include <string>

int main(){
    int num,base;
    std::cout << "number, base(2~16): ";
    std::cin >> num >> base;
    std::vector<std::string> v16, vdigit;
    v16 = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "A", "B", "C", "D", "E", "F"};
    
    
    while(num>0){
        vdigit.push_back(v16[num%base]);
        num=int(num/base);
    }
    for(int i=vdigit.size()-1; i>=0; i-=1){
        std::cout << vdigit[i];
    }
    


}