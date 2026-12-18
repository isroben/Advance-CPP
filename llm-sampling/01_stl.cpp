#include <iostream>
#include <vector>

void nDToFlat(){
    std::vector<std::vector<float>> matrix = {{1.0f, 2.0f, 3.0f},
                                                {4.0f, 5.0f, 6.0f},
                                                {7.0f, 8.0f, 9.0f}};

    std::vector<float> flat(9);

    for(std::size_t i = 0; i<matrix.size(); i++){
        for(std::size_t j=0; j<matrix[0].size(); j++){
            flat[i * 3 + j] = matrix[i][j];
        }
    }

    for(const auto& v: flat){
        std::cout << v << " ";
    }

}

int main(){
    size_t capacity;
    std::cout << "Enter number of elements: (row * cols + col)";
    std::cin >> capacity;

    std::vector<float> tensor;
    tensor.reserve(capacity);

    std::cout << "Enter elements one by one: ";
    int temp;
    for(size_t i=0; i<0; i++){
        std::cin >> temp;
        tensor.push_back(temp);
    }

    for(size_t i=0; i<0; ++i){
        std::cout << tensor[i] << " ";
    }

    std::cout << std::endl;

    nDToFlat();

    return 0;
}