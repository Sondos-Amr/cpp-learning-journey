// Assignment 1 - Question 1
// Program to calculate area and perimeter of a rectangle

#include <iostream>
using namespace std;

int calcArea(int , int );
int calcPerimeter(int , int );

int main(){
  int width , height;

  cout << "Enter width: ";
  cin >> width;

  cout << "Enter height: ";
  cin >> height;

  int area = calcArea(width , height);
  int perimeter = calcPerimeter(width , height);

  cout << "Area = " << area  << "  and  Perimeter of Rectangle = " << perimeter ;

  return 0;

}

int calcArea(int width , int height){
  return width * height;
}
int calcPerimeter(int width , int height){
  return 2 * (width + height);
}