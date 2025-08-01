#include <iostream>
using namespace std;

/** 
 *
int main() {
  int n1, n2;

  cout << "Enter two numbers: ";
  cin >> n1 >> n2;
  
  while(n1 != n2) {
    if(n1 > n2)
      n1 -= n2;
    else
      n2 -= n1;
  }

  cout << "HCF = " << n1;
  
  return 0;
} */


int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    
    while(b != 0) {  // Faster Euclidean Algorithm
        int x = b;
        b = a % b;
        a = x;
    }
    
    cout << "GCD = " << a;
    return 0;
}