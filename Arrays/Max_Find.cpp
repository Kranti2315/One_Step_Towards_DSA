#include<iostream>
using namespace std;
int main (){
    int size=5;
    int nums[]={12,33,-6,66,54};
    int max=INT_MIN;
    for(int i=0;i<size;i++){
            if(nums[i]>max){
                max=nums[i];
            }
    }
    cout<<"Maximum : "<<max<<endl;
    return 0;
}