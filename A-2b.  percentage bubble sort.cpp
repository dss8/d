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

    // Bubble Sort
    for(int i=0;i<n-1;i++) {
        for(int j=0;j<n-1-i;j++) {
            if(per[j] > per[j+1]) {
                float t = per[j];
                per[j] = per[j+1];
                per[j+1] = t;
            }
        }
    }

    cout<<"\nSorted percentages: ";
    for(int i=0;i<n;i++)
        cout<<per[i]<<" ";

    cout<<"\nTop 5 scores: ";
    for(int i=n-1;i>=n-5 && i>=0;i--)
        cout<<per[i]<<" ";

    return 0;
}

