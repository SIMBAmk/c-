#include <iostream>
using namespace std;
int main()
{
    float Mark1, Mark2, Mark3;
    cout << "Enter your Mark 1 : \n ";
        cin >> Mark1;
        cout << "Enter your Mark 2 : \n ";
        cin >> Mark2; 
        cout << "Enter your Mark 3 : \n" ;
        cin >> Mark3;
        cout << "The Average of your marks is : " << (Mark1 + Mark2 + Mark3) / 3 << endl;
        
        return 0;
}
