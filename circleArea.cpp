#include <iostream>
using namespace std;
int main()
{  

   float D;
   const float P = 3.14;
   cout << "Enter D : \n";
   cin >> D;
   cout << "******************** \n";
   int D² = (D * D);
   float Area = (P * D² / 4);
   cout << "Circle area is :" << Area << endl;
   return 0;
}
