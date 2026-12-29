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
    map<int,int> m;
    for (int i=0;i<n;i++){
        m[arr[i]]++;
    }
    int maxCount = 0;
    int maxElement = arr[0];
    for (auto i:m){
        if (i.second>maxCount){
            maxCount = i.second;
            maxElement = i.first;
        }
    }
    cout << maxElement;

}
