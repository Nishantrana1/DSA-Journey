#include<iostream>

using namespace std;

void series(int n){
    int t1=0,t2=1;
    int sum=0;
    for(int i=0;i<n;i++){
        cout<<t1<<" ";
        sum=t1+t2;
        t1=t2;
        t2=sum;
    }

}

int main(){
int n;
cout<<"Enter the number of element You need to print: ";
cin>>n;
series(n);
}