#include<iostream>
#include<stack>
using namespace std;
int main()
{
    stack<int>s1,s2;
    int n,Arr[100];
    cin>>n;
    for(int i=0; i<n ; i++){
        cin>>Arr[i];
    }
    //bubble sort
    for(int i=0 ; i<n-1 ; i++){
        int swapped=0;
        for(int j=0 ; j<n-1-i ; j++){
           if(Arr[j] < Arr[j+1]){
            swap(Arr[j],Arr[j+1]);
            swapped=1;
           }
        }
        if(swapped==0){
            break;
        }
    }

    cout<< "Sorted Array" <<endl;
    for(int i=0; i<n ; i++){
        cout<<Arr[i]<<" ";
    }

    int sum=0;
     for(int i=0 ; i<n ; i++){
        sum += Arr[i];
     }
     cout<<"\nsum: "<<sum<<endl;

      for(int i=0; i<n ; i++){
        if(Arr[i]%2==0){
            s1.push(Arr[i]);
        }
       else s2.push(Arr[i]);
      }
     cout<<"Size of Even number:" <<s1.size()<<endl;
        cout<<"Size of Even number:" << s2.size()<<endl;
     cout<<"even num"<<endl;
        while(!s1.empty()){
            cout<<s1.top()<<" ";
            s1.pop();
        }
  int add=0;
         cout<<"\nodd num"<<endl;
       while(!s2.empty()){
            cout<<s2.top()<<" ";

            add+=s2.top();
            s2.pop();
        }

   cout<<"\nsum of odd number:"<<add<<endl;
    return 0;
}
