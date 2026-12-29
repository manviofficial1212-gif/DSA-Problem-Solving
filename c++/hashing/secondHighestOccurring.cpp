#include <iostream>
#include <map>
using namespace std;
int main (){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of array:";
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    map <int,int> mp;

    for (int i=0;i<n;i++){
        mp[arr[i]]++;
    }
    int maxCount = 0;
    int maxElement = arr[0];
    int secondMaxCount = 0;
    int secondMaxElement = arr[0];
    for (auto i:mp){
        if (i.second>maxCount)
        {
            secondMaxCount = maxCount;
            secondMaxElement = maxElement;
            maxCount = i.second;
            maxElement = i.first;
        }
        else if (i.second>secondMaxCount && i.second!=maxCount)
        {
            secondMaxCount = i.second;
            secondMaxElement = i.first;
        }

    }
        if (secondMaxCount == 0){
        cout << -1;
    }
    else{
        cout << secondMaxElement;
    }
}