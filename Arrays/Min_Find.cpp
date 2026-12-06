#include<iostream>
using namespace std;
int main(){
    int size=5;
    int nums[]={20,66,54,-1,-15};
    int min=INT_MAX;
    for(int i=0;i<size;i++){
        if(nums[i]<min){
            min=nums[i];
        }
    }
    cout<<"Minimum : "<<min<<endl;
    return 0;
}