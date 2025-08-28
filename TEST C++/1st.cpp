//      1st Question

#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number:";
    cin>>n;
    if(n>0){
        cout<<"Positive number";
    }
    else if(n==0){
        cout<<"zero";
    }
    else{
        cout<<"negative number";
    }
}


   //   4th Question

#include <iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number";
    cin>>num;
    if(num%5==0 && num%11==0){
        cout<<"divisible by 5 & 11";
    }
    else{
        cout<<"not found";
    }
return 0;
}


//               3rd Question
#include <iostream>
using namespace std;
int main()
    {
        int a,b,c;
        cout<<"enter 1st :"
        cin>>a;
        cout<<"enter 2nd :"
        cin>>b;
        cout<<"enter 3rd :"
        cin>>c;
    
        if(a>b && a>c){
        cout<<"a is greater"<<endl;
        }
        else if(b>c){
            cout<<"b is greater"<<endl;
        }
        else{
            cout<<"c is greater"<<endl;
        }    
    }
