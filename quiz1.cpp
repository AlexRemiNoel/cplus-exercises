#include <iostream>

int main(){
  std::cout << "input a number ";
  int x {};
  int y {}; 
  std::cin >> x;
  std::cout << "input another number ";
  std::cin >> y;
  std::cout << x << " + " << y << " = " << x+y;
  return 0;
}
