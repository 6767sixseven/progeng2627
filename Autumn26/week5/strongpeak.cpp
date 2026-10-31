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

int totient_dep(int n, int &depth){
    int totsum=0;
    depth=0;
    while(n!=1){
        n=euler_totient(n);
        //totsum+=n;
        depth+=1;
        
    }
    return depth;
}

int main(){
    int a,b,dep;
    std::cout<< "the range: ";
    std::cin>> a >> b;
    int maxpeakID=a, maxpeakstr=0;
    int ldiff, rdiff;
    int flag=0;

    for(int i=a; i<=b; i++){
        rdiff=totient_dep(i,dep)-totient_dep(i+1,dep);
        ldiff=totient_dep(i,dep)-totient_dep(i-1,dep);
        if(rdiff>0 and ldiff>0){
            flag=1;
            if(maxpeakstr< rdiff+ldiff){
                maxpeakstr= rdiff+ldiff;
                maxpeakID=i;
            }
            i+=1;
        }
    }
    if(flag==1){
        std::cout<< "strongest peak at " << maxpeakID << ", the strength is "<< maxpeakstr;
    }
    else{
        std::cout<< "-1";
    }
}