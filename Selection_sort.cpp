#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter Arrat size: "<<endl;
    cin>>n;

    int Arr[n];
    for(int i=0; i<n ; i++){
        cin >> Arr[i];
    }

    //selection sort
    int min;

   for(int i=0 ; i<n-1 ; i++){
    min=i;
    for( int j=i+1 ; j<n ; j++){
        if(Arr[j]<Arr[min]){
            min = j;
        }
    }

    if(min!=i){
        swap(Arr[i],Arr[min]);
    }
     }


     for(int i=0; i<n ; i++){
        cout << Arr[i] << " ";
     }


    return 0;
}
