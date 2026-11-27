#include <iostream>
#include <string>
#include <fstream>
#include <cstdlib>
#include<vector>

unsigned long catlan(int n, std::vector<unsigned long>& catnum){
    if(n<catnum.size()){
        return catnum[n];
    }
    while(catnum.size()<=n){
        unsigned long cat=0;
        for (int j = 0; j < catnum.size(); j++) {
            cat+= catnum[j]*catnum[catnum.size()-1-j];
        }
        catnum.push_back(cat);
        
    }
        return catnum[n];
}


int main(){
    
    std::ifstream infile; 
    infile.open("expressions.txt");
    std::string tmp;
    std::string fun="+-*/";
    std::vector<unsigned long> numbers={1,1};
    
    std::ofstream outfile;
    outfile.open("expression_counts.txt");

    if(!outfile.is_open()){
        return EXIT_FAILURE;
    }
    if(infile.is_open()){ 
        while(infile >> tmp){
            int n=0;
            for(int i=0; i<tmp.length(); i++){
                for(int j=0; j<4; j++){
                    if(tmp[i]==fun[j]){
                        n++;
                        break;
                    }
                }
            }
            outfile << catlan(n,numbers)<< std::endl;
        }


        infile.close(); 
    }
    else{
        std::cout << "error opening file" << std::endl;
    }
    

    
    


    outfile.close();
}