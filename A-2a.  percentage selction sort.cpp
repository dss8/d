#include<iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter number of students: ";
    cin>>n;

    float per[n];
    cout<<"Enter percentages: ";
    for(int i=0;i<n;i++)
        cin>>per[i];

    // Selection Sort
    for(int i=0;i<n-1;i++) {
        int min=i;
        for(int j=i+1;j<n;j++)
            if(per[j]<per[min])
                min=j;

        float t=per[i];
        per[i]=per[min];
        per[min]=t;
    }

    cout<<"\nSorted percentages: ";
    for(int i=0;i<n;i++)
        cout<<per[i]<<" ";

    cout<<"\nTop 5 scores: ";
    for(int i=n-1;i>=n-5 && i>=0;i--)
        cout<<per[i]<<" ";

    return 0;
}

