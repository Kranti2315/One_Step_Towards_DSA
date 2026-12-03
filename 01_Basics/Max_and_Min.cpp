#include<iostream>
using namespace std;
int main(){
    int arr[5]={22,6,45,33,66};
    int maximum=arr[0];
    int minimum=arr[0];
    for(int i=0;i<5;i++){
        if(arr[i]>maximum){
            maximum=arr[i];
        }
        if(arr[i]<minimum){
            minimum=arr[i];
        }
    }
    cout<<"Maximum :"<<maximum<<endl;
    cout<<"Minimum :"<<minimum;
    return 0;
}