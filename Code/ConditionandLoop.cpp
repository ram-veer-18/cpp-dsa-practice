#include<iostream>
using namespace std;


/*
int main() {
  
int a;

cout << "Enter value of a" << endl;
cin >> a;

if (a>0)
cout << " A is Positive";
else
if(a<0)
cout << " A is Negative";

else
cout << "A is Zero";
}
*/


/*
int main() {
    char a;

    cout << "Enter a Character" << endl;
    cin>>a;

    if(97 <= a && a<= 122)
    cout << "This is Lower case";

    else if(65 <= a && a <= 90)
    cout << "This is Uppercase";

    else if(48 <= a && a<= 57)
    cout << "This is Numeric";
}
    


{
 int n;
 cin >> n;
 
 int i=1;

 while(i <= n){
 cout << i << "  ";
 i = i + 1;
 }
}
 

// Sum of n numbers
{
    int n;
    cin>> n;

    int i=1;
    int sum=0;

    while(i <=n) {
        sum = sum +i;
        i = i +1 ;
    }
    cout << "Value of sum is" << sum << endl;
} 
    


    {
        // Find Prime or Not

      int n;
      cin >> n;
      
      int i=2;

      while(i < n){
        
        if(n%i == 0)
        cout << "Not Prime" << endl;

        else if(n%i != 0)
        cout << " Prime" << endl;

        i = i +1;
      }
    }



    

   int main () { 
    int n ;
    cin>> n;

    int i=1;

    while(i<=n){

       int j=1;

        while(j<=n){
            cout << j ;
            j = j + 1;

        }
        cout << endl;
        i = i +1;
    
    }
}

*/
int main () {

    int n;
    cin >> n;

    int i=1;

    while (i<=n){
        int j=1;

        while(j<=i){
            cout << "*" ;
            j = j + 1;

        }
        cout << endl;
        i = i+1;

    }
}