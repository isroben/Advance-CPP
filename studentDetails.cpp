#include <iostream>
#include <fstream>

class Student{
public:
    uint32_t roll;
    char name[30];
    float marks;

    Student(){
        this->roll = 0;
        strcpy(this->name, "");
        this->marks = 0.0;
    }
    void setter(){
        std::cout << "Enter the name: " << std::endl;
        std::cin >> this->name;

        std::cout << "Enter the roll: " << std::endl;
        std::cin >> this->roll;

        std::cout << "Enter the marks: " << std::endl;
        std::cin >> this->marks;
    }
    void display(){
        std::cout << "Name of Student: " << name << std::endl;
        std::cout << "ROll No: " << roll << std::endl;
        std::cout << "Marks: " << marks << std::endl;
    }
    ~Student(){
        std::cout << "Destructor is called!" << std::endl;
    }
};

int main(){
    Student s;

    std::ofstream fout("student.dat", std::ios::binary);

    std::cout << "Enter details of Students: " << std::endl;

    for(int i=0; i<2; i++){
        std::cout << "For " << i + 1 << " th Student: " << std::endl;
        s.setter();
        fout.write((char*)&s, sizeof(s));
    }
    fout.close();

    std::ifstream fin("student.dat", std::ios::binary);

    while(fin.read((char*)&s, sizeof(s))){
        if(s.marks > 80){
            s.display();
        }
    }
    fin.close();

    return 0;
}