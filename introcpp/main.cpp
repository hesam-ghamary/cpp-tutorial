#include <iostream>

double square(double x){
  return x * x;
}

int main(){
  std::cout << "Hi this is my first program in CPP!!\n";
  double l = square(4);
  std::cout << "Defining a function\n";
  std::cout << l << "\n";

  return 0;
}
