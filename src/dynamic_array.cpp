
#include "dynamic_array.hpp"

DynamicArray::DynamicArray()
    : data_(nullptr), size_(0), capacity_(0) {} 
DynamicArray::~DynamicArray() {
  delete[] data_;
}

void DynamicArray::append(int value) {
  if (size_ == capacity_) {
    resize();
  }
  data_[size_++] = value;
}

double DynamicArray::median() const {
  if (size_ == 0) {
    return 0.0; 
  }

  if (size_ % 2 == 1) {
    return static_cast<double>(data_[size_ / 2]);
  } else {
    return (static_cast<double>(data_[size_ / 2 - 1]) +
            static_cast<double>(data_[size_ / 2]) ) / 2.0;
  }
}

bool DynamicArray::readFromFile(const std::string& filename) {
  std::ifstream file(filename);
  if (!file.is_open()) {
    return false;
  }

  std::string line;
  while (std::getline(file, line, ',')) {
    append(std::stoi(line));
  }

  file.close();
  return true;
}

void DynamicArray::resize() {
  size_t new_capacity = (capacity_ == 0) ? 1 : capacity_ * 2;
  int* new_data = new int[new_capacity];

  for (size_t i = 0; i < size_; ++i) {
    new_data[i] = data_[i];
  }

  delete[] data_;
  data_ = new_data;
  capacity_ = new_capacity;
}