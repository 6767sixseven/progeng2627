#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>
#include <vector>

int main(){
    std::ifstream infile; 
    infile.open("warehouse1.txt");
    

    std::vector<std::string> vunion;
    std::vector<std::string> vinter;
    std::string tmp;

    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    while(infile >> tmp){
        vunion.push_back(tmp); 
    }
    infile.close(); 


    infile.open("warehouse2.txt");
    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    while(infile >> tmp){
        bool flag=0;
        for(int i=0; i<vunion.size();i++){
            if(tmp==vunion[i]){
                flag=1;
                break;
            }
        }
        if(flag){
            vinter.push_back(tmp);
        }
        else{
            vunion.push_back(tmp); 
        }
    }

    std::ofstream outfile;

    outfile.open("union.txt");
    if(!outfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    for (const std::string& fruit : vunion) {
        outfile << fruit << std::endl;
    }
    outfile.close();

    outfile.open("intersection.txt");
    if(!outfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    for (const std::string& fruit : vinter) {
        outfile << fruit << std::endl;
    }
    outfile.close();

}