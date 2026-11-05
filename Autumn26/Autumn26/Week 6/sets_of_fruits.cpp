#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string> 

int main()
{

    std::string inputfilename1;
    std::string inputfilename2;
    
    std::vector<std::string> w1;
    std::vector<std::string> w2;
    std::string temp;
    // as usual not a special name
    
    std::cout << "enter name of file1" << std::endl;
    std::cin >> inputfilename1;
    std::cout << "enter name of file2" << std::endl;
    std::cin >> inputfilename2;

    std::ifstream infile1; 
    infile1.open(inputfilename1);

    if(!infile1.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    while(infile1 >> temp)
    {
        w1.push_back(temp);
    }

    infile1.close();

    std::ifstream infile2; 
    infile2.open(inputfilename2);

    if(!infile2.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    while(infile2 >> temp)
    {
        w1.push_back(temp);
    }

    infile2.close();


}