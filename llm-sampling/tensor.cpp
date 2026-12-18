#include <algorithm>
#include <cstddef>
#include <iostream>
#include <stdexcept>

class Tensor {
    public:
        Tensor(std::size_t rows, std::size_t cols) : rows_(rows), cols_(cols), data_(new float[rows * cols]()) {}

        ~Tensor() {delete[] data_; }

        Tensor(const Tensor& other) : rows_(other.rows_), cols_(other.cols_),
                                     data_(new float[other.rows_ * other.cols_]){
            std::copy(other.data_, other.data_ + rows_*cols_, data_);
        }

        Tensor(Tensor&& other) : rows_(other.rows_), cols_(other.cols_),
                    data_(other.data_){
                other.data_ = nullptr;
                other.rows_ = other.cols_ = 0;
                    }

        Tensor& operator=(const Tensor& other){
            if(this == &other) return *this;

            float* newData = new float[other.rows_ * other.cols_];
            std::copy(other.data_, other.data_ + other.rows_*other.cols_, newData);

            delete[] data_;
            data_ = newData;
            rows_ = other.rows_;
            cols_ = other.cols_;
            
            return *this;
        }

        Tensor& operator=(Tensor&& other) noexcept {
            if(this == &other) return *this;

            delete[] data_;

            data_ = other.data_;
            rows_ = other.rows_;
            cols_ = other.cols_;
            other.data_ = nullptr;
            other.rows_ = other.cols_ = 0;

            return *this;
        }

        float& at(std::size_t row, std::size_t col){
            check(row, col);
            return data_[row * cols_ + col];
        }
        const float& at(std::size_t row, std::size_t col) const {
            check(row, col);
            return data_[row * cols_ + col];
        }

        std::size_t rows() const {return rows_; }
        std::size_t cols() const {return cols_; }

    void print() const {

        for (size_t i = 0; i < rows_; i++) {

            for (size_t j = 0; j < cols_; j++) {
                std::cout << data_[i * cols_ + j] << " ";
            }

            std::cout << '\n';
        }
    }

    private:
        void check(std::size_t row, std::size_t col) const {
            if(row >= rows_ || col >= cols_){
                throw std::out_of_range("IMdex out of raMge.");
            }
        }
        std::size_t rows_;
        std::size_t cols_;
        float* data_;
};

int main(){

    Tensor a(2, 2);

    a.at(0, 0) = 10;
    a.at(0, 1) = 20;
    a.at(1, 0) = 30;
    a.at(1, 1) = 40;

    // Move construction
    Tensor b = std::move(a);

    std::cout << "Tensor B:\n";
    b.print();

    // Move assignment
    Tensor c(1, 1);

    c = std::move(b);

    std::cout << "\nTensor C:\n";
    c.print();

    return 0;
}