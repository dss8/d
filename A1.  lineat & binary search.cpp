#include<iostream>
#include<algorithm>   // for sort()
using namespace std;


//  LINEAR SEARCH PROGRAM
int main() {
    int n;
    cout<<"Enter number of students: ";
    cin>>n;

    int a[n];
    cout<<"Enter roll numbers: ";
    for(int i=0;i<n;i++)
        cin>>a[i];

    char c;
    do{
        int key, found=0;
        cout<<"\nEnter roll number to search (Linear Search): ";
        cin>>key;

        // Linear Search logic
        for(int i=0;i<n;i++){
            if(a[i]==key){
                found=1;
                break;
            }
        }

        cout<<(found ? "Student is present" : "Student is absent");

        cout<<"\nDo you want to search again? (y/n): ";
        cin>>c;

    }while(c=='y');

    // binary search
    sort(a, a+n);
    cout<<"\n\nSorted roll numbers: ";
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";

    do{
        int key, found=0;
        cout<<"\nEnter roll number to search (Binary Search): ";
        cin>>key;

        int l=0, r=n-1;
        while(l<=r){
            int m=(l+r)/2;
            if(a[m]==key){
                found=1;
                break;
            }
            else if(key<a[m])
                r=m-1;
            else
                l=m+1;
        }

        cout<<(found ? "Student is present" : "Student is absent");

        cout<<"\nDo you want to search again? (y/n): ";
        cin>>c;

    }while(c=='y');

    return 0;
}
