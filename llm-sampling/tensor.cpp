#include <algorithm>
#include <cstddef>
#include <iostream>
#include <stdexcept>
#include <utility>

class Tensor {
    public:
        Tensor(std::size_t rows, std::size_t cols) : rows_(rows), cols_(cols), data_(new float[rows * cols]()) {}

        ~Tensor() {delete[] data_; }

        Tensor(const Tensor& other) : rows_(other.rows_), cols_(other.cols_),
                                     data_(new float[other.rows_ * other.cols_]){
            std::copy(other.data_, other.data_ + rows_*cols_, data_);
        }

        Tensor(Tensor&& other) noexcept : rows_(other.rows_), cols_(other.cols_),
                    data_(other.data_) {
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

        for (std::size_t i = 0; i < rows_; i++) {

            for (std::size_t j = 0; j < cols_; j++) {
                std::cout << data_[i * cols_ + j] << " ";
            }

            std::cout << '\n';
        }
    }

    private:
        void check(std::size_t row, std::size_t col) const {
            if(row >= rows_ || col >= cols_){
                throw std::out_of_range("Index out of range.");
            }
        }
        std::size_t rows_;
        std::size_t cols_;
        float* data_;
};

int main(){
    Tensor x(2, 2);
    x.at(0, 0) = 1;

    Tensor y = x;            // copy constructor: x must be unchanged
    y.at(0, 0) = 99;
    std::cout << x.at(0, 0); // expect 1, which proves it's a deep copy

    Tensor z(3, 3);
    z = x;                   // copy assignment
    z = z;                   // self-assignment must not break anything

    try { x.at(5, 5); }      // expect the exception
    catch (const std::out_of_range& e) { std::cout << e.what(); }

    Tensor m = std::move(x);
    std::cout << x.rows();   // expect 0: moved-from but still valid

    return 0;
}