#include <iostream>

#include "src/hello.hpp"
#include "src/dynamic_array.hpp"

int main() {
  std::cout << hello() << std::endl;

  // Get the filename from the user
  std::string filename;
  std::cout << "\nEnter the filename: ";
  std::cin >> filename;

  // Read the data from the file
  DynamicArray data;
  if (!data.readFromFile(filename)) {
    std::cerr << "\nError reading file." << std::endl;
    return 1;
  }

  // Calculate the median
  double median = data.median();
  std::cout << "\nMedian: " << median << std::endl;

  return 0;
}
