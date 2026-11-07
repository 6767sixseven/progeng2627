#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

int main(){
    std::ifstream infile1("advertisement.txt");
    std::ifstream infile2("truth.txt");

    if (!infile1.is_open() || !infile2.is_open()) {
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<std::string> vAd,vTr;
    std::string adWord, truthWord;

    while(infile2 >> adWord >> truthWord){
        vAd.push_back(adWord);
        vTr.push_back(truthWord);
    }


    std::ofstream outfile("translation.txt");
    if (!outfile.is_open()) {
        std::cout << "error opening output file" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;
    while(infile1 >> tmp){
        bool found=false;
        for(std::size_t i=0; i < vAd.size(); i++){
            if(tmp == vAd[i]){
                found=true;
                outfile << vTr[i] << " ";
                break;
            }
        }
        if(!found){
            outfile << tmp << " ";
        }
        
    }
    outfile.close();
    infile1.close(); 
    infile2.close(); 


    
}
