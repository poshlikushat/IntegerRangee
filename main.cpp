#include <vector>
#include <array>
#include <iostream>
#include "Range.h"

int main() {
  for (const auto x : Range<int>(0, 10, 3)) std::cout << x << ' ';

  std::cout << '\n';
  for (std::vector<int> v{0,1,2,3,4,5,6}; auto it : Range(v, 2)) std::cout << *it << ' ';

  std::cout << '\n';
  for (int a[] = {10,20,30,40,50,60}; const auto it : Range(std::begin(a), std::end(a), 2)) std::cout << *it << ' ';

  std::cout << '\n';
  for (std::array ar{0,1,2,3,4,5,6}; auto it : Range(ar, 3)) std::cout << *it << ' ';
}
