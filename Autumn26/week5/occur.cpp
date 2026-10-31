#include <iostream>
#include <vector>
int main(){
    std::vector<int> v,v2; 
    int n;
    int a;
    std::cout<< "please enter n: ";
    std::cin>> n ;

    for(int i=0; i<n; i++){
        std::cout<<"please enter a number: ";
        std::cin>> a;
        v.push_back(a);
    }
    std::cout<<"please enter s: ";
    std::cin>> a;
    int cnt=0;
    for(int i=0; i<v.size(); i++){
        if(v[i]==a){
            cnt++;
            v2.push_back(i);
        }
    }
    std::cout<<"there are "<<cnt<<" occurrences of "<<a<<" at indecies: "<<std::endl;
    for(int i=0; i<v2.size(); i++){
        std::cout<<v2[i]<<std::endl;
    }
}
