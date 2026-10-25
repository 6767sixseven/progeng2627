#include <iostream>

int smallest_factor(int n){
    for(int cf = 2; cf < n; cf++){
        if( (n % cf) == 0){
            return cf;
        }
    }
    return n;

}

int main(){
    int btm, top;
    std::cout <<"range: ";
    std::cin >> btm >> top;
    for(int i=btm; i<=top; i++){
        if(smallest_factor(i)==i){
            std::cout << i << std::endl;
        }
    }
  
}