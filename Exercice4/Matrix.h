#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <array>

template<typename T, size_t N, size_t M>
class Matrix {
private:
    std::array<T, N * M> data;

public:
    Matrix() {
        data.fill(T{});
    }

    Matrix(std::initializer_list<T> values) {
        size_t i = 0;
        for (auto& v : values) {
            if (i < N * M) data[i++] = v;
        }
        for (; i < N * M; ++i) data[i] = T{};
    }

    T& at(size_t i, size_t j) {
        return data[i * M + j];
    }

    const T& at(size_t i, size_t j) const {
        return data[i * M + j];
    }

    Matrix<T, N, M> operator+(const Matrix<T, N, M>& other) const {
        Matrix<T, N, M> result;
        for (size_t i = 0; i < N * M; ++i)
            result.data[i] = data[i] + other.data[i];
        return result;
    }

    template<size_t P>
    Matrix<T, N, P> operator*(const Matrix<T, M, P>& other) const {
        Matrix<T, N, P> result;
        for (size_t i = 0; i < N; ++i)
            for (size_t j = 0; j < P; ++j) {
                T sum{};
                for (size_t k = 0; k < M; ++k)
                    sum += at(i, k) * other.at(k, j);
                result.at(i, j) = sum;
            }
        return result;
    }

    friend std::ostream& operator<<(std::ostream& os, const Matrix<T, N, M>& m) {
        for (size_t i = 0; i < N; ++i) {
            for (size_t j = 0; j < M; ++j)
                os << m.at(i, j) << " ";
            os << "\n";
        }
        return os;
    }
};

#endif
