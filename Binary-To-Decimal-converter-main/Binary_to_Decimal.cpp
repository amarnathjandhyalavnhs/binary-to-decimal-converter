#include <iostream>
using namespace std;

int bin_to_dec ( int p ) {int decimal = 0; int pow =1;


while ( p>0 ) { int lastdig = p %10;

    if (lastdig!=1  && lastdig!=0) { cout << "Error , this is not a binary number" << endl;
    return -1;}
        p /=10;
int Bnum = lastdig*pow;
pow*=2;
decimal+=Bnum;}
return decimal; 
    }

int main ()
{ //Example
     cout << bin_to_dec(100) <<endl;
return 0;
}




