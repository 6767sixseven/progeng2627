#include <iostream>

bool leap_year(int year){
    bool ly;
    ly=false;
    if(year%4==0 and year%100!=0 or year%400==0){
        ly=true;
    }

    return ly;
}

void next_date(int d1, int m1, int y1, int& d2, int& m2, int& y2){
    if(d1==31 and m1==12){
        d2=1;
        m2=1;
        y2= y1+1;
        return;
    }
    //last day of a month
   
    int days[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    if(leap_year(y1)){
        days[2]=29;
    }
    if(d1==days[m1]){
        d2=1;
        m2=m1+1;
        y2=y1;
        return;
    }
    d2=d1+1;
    m2=m1;
    y2=y1;
}

int main(){
    int d1,m1,y1,d2,m2,y2;
    std::cout << "date(d/m/y): ";
    std::cin >> d1 >> m1 >> y1;
    next_date(d1,m1,y1,d2,m2,y2);
    std::cout << "next date: "<< d2 << "/" << m2 << "/" << y2;
}