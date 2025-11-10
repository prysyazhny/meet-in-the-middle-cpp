
#pragma once

#include <cstddef>
#include <string>
#include <fstream>

class DynamicArray {
 public:
  DynamicArray();
  ~DynamicArray();

  void append(int value);
  double median() const;
  bool readFromFile(const std::string& filename);

 private:
  int* data_;
  size_t size_;
  size_t capacity_;

  void resize();
};