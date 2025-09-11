// Assignment 1 - Question 2
// Program to calculate the area of a circle

#include <iostream>
using namespace std;
const double PI = 3.14159;
double calcCircle(double);
int main(){
  double radius;
  cout << "Enter Radius : ";
  cin >> radius;
  double result = calcCircle(radius);
  cout << "Area =  " << result;
  return 0;
}

double calcCircle(double radius){
  return radius * radius * PI;
}
