// Assignment 1 - Question 3
// Program to calculate the sum of numbers from 1 to n (n = 100000)

#include <iostream>
using namespace std;
const int MAX_NUMBER= 100000;
int main(){
  long long  total = 0;
for(int i=0; i<=MAX_NUMBER; i++){
     total += i;
  }
  cout << "Total: " <<  total;
}
