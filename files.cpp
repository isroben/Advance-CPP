#include <iostream>
#include <fstream>
#include <string>

void fstream_derived(){
    std::ofstream file("student.txt");

    file << "Roben Thapa" << std::endl;
    file << "Age: 19" << std::endl;
    file << "Address: Kathmandu" << std::endl;

    file.close();

    std::ifstream fileinput("student.txt");
    std::string line;

    while(getline(fileinput, line)){
        std::cout << line << std::endl;
    }
    return;
}

void only_stream(){
    // std::fstream file;
    std::fstream file("student.txt", std::ios::out);

    // file.open("student.txt", std::ios::out);

    file << "Name: Roben Thapa." << std::endl;
    file << "Age: 20" << std::endl;
    file << "Address: Kathmandu" << std::endl;

    file.close();

    file.open("student.txt", std::ios::in);
    std::string line;

    while(getline(file, line)){
        std::cout << line << std::endl;
    }

}

void binaryFstream(){
    // std::string name = "Roben Thapa";
    char name[] = {'H', 'E', 'L', 'L', 'O', '\n'};
    int size = sizeof(name);

    std::fstream file("student.dat", std::ios::out | std::ios::binary);
    for(auto v: name){
        file.write((char*) &name, size);
    }
    file.close();

    std::fstream fileinput("student.dat", std::ios::in | std::ios::binary);

    char namen;
    for(int i=0; i<6; i++){
        fileinput.read((char*)&namen, i);
        std::cout << namen << std::endl;
    }

    return;
}

int main(){
    binaryFstream();


    return 0;
}
