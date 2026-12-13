#include <iostream>
#include <fstream>
#include <string>

// int main(){
//     std::ofstream file("student.txt");

//     file << "Roben Thapa" << std::endl;
//     file << "Age: 19" << std::endl;
//     file << "Address: Kathmandu" << std::endl;

//     file.close();

//     std::ifstream fileinput("student.txt");
//     std::string line;

//     while(getline(fileinput, line)){
//         std::cout << line << std::endl;
//     }
    
//     return 0;
// }

int main(){
    std::fstream file;

    file.open("student.txt", std::ios::out);

    file << "Name: Roben Thapa." << std::endl;
    file << "Age: 20" << std::endl;
    file << "Address: Kathmandu" << std::endl;

    file.close();

    file.open("student.txt", std::ios::in);
    std::string line;

    while(getline(file, line)){
        std::cout << line << std::endl;
    }

    return 0;
}