#include <iostream>
#include <vector>
int main(){
    std::vector<int> v; 
    int n;
    int a;
    std::cout<< "length and numbers of the vector: ";
    std::cin>> n ;

    for(int i=0; i<n; i++){
        std::cin>> a;
        v.push_back(a);
    }

    std::cout<< "comparing number: ";
    std::cin>> a;

    for(int i=0; i<v.size(); i++){
        if(v[i]<a){
            std::cout<< v[i] <<" ";
        }

   }
}