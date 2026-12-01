#include<iostream>
using namespace std;

int TwoSum(int target,int arr[],int n){
int s=0;
int end=n-1;

while(s<end){
    int sum=arr[s]+arr[end];
if(sum==target){
    cout<<arr[s]<<" "<<arr[end]<<endl;
    break;
}
else if(sum<target){
s++;
}
else
end--;
}

}



int main (){
int arr[5]={2,6,8,3,5};
int target=9;
TwoSum(target,arr,5);
}