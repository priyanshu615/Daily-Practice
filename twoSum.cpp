#include<iostream>
#include<vector>

using namespace std;

vector<int> TwoSum(vector<int> &arr,int target){
    for(int i=0;i<arr.size()-1;i++){
        for(int j=i+1;j<arr.size();j++){

            if(arr[i]+arr[j]==target){
                return {i,j};
            }

        }
    }
    return {};
}

int main(){
    vector<int> nums = {12,33,5,67,3};

    int target;

    cout<<"Enter target : ";
    cin>>target;

    vector<int> temp = TwoSum(nums,target);
    for(int val:temp){
        cout<<val<<" ";
    }
    cout<<endl;
    

}