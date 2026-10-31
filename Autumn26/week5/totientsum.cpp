#include<iostream>
#include<cmath>

int gcd(int a, int b){
    if(a<b){
        int t=a;
        a=b;
        b=t;
    }
    int c=a;
    int d=b;
    a=d;
    b=c%d;
    if(b==0){
        return a;
    }
    
    return gcd(a,b);
    
}

int euler_totient(int n){
    int cnt=0;
    for(int i=1; i<n; i++){
        if(gcd(n,i)==1){
            cnt++;
        }
    }
    return cnt;
}

int totient_sum(int n, int &depth){
    int totsum=0;
    
    while(n!=1){
        n=euler_totient(n);
        totsum+=n;
        depth+=1;
        
    }
    return totsum;
}


int main(){
    int depth=0;
    
    std::cin >> a;
    
    std::cout << totient_sum(a,depth) << std::endl;

    // add several other test cases

}
