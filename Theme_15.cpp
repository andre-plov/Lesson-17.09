#include <iostream>
#include <vector>

std::vector<int> numbers{-15, 22, 6, -1, 14, 9, -11};


std::vector<int> red_numbers(std::vector<int> &numbers) {
    int max = 0;
    int index_max;
    int min = 2147438647;
    int index_min;
    int counter = -1;
    std::vector<int> new_vector(0);
    for (int iter: numbers) {
        counter++;
        if (iter > max) {
            max = iter;
            index_max = counter;
        }
        if (iter < min) {
            min = iter;
            index_min = counter;
        }
    }
    for (int i: numbers) {
        if (i != min && i != max) {
            new_vector.push_back(i);
        } else if (i == max) {
            new_vector.push_back(min);
        } else if (i == min) {
            new_vector.push_back(max);
        }
    }
    return new_vector;
}

int main() {
    for (int i: red_numbers(numbers)) {
        std::cout << i << ' ';
    }
}