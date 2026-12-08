#include<iostream>
using namespace std;
int A[100];
int main()
{
    int n;
    cout<< "Enter Array size: "<<endl;
    cin>> n;

     int A[n];
     for(int i=0 ; i<n ; i++){
        cin>> A[i];
     }

     //counting sort
     int maxVal = A[0];

    for (int i = 1; i < n; i++) {
        if (A[i] > maxVal) {
            maxVal = A[i];
        }
    }

    int count[maxVal + 1]={0};

    for (int i = 0; i < n; i++) {
        count[A[i]]++;
    }

       cout << "Sorted array: ";
    for (int i = 0; i <= maxVal; i++) {
        while (count[i] > 0) {
            cout << i << " ";
            count[i]--;
        }
    }

     return 0;
}
