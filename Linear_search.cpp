#include<iostream>
using namespace std;
int main()
{
    string n;
    char key;
    int flag=0;
    cout<<"Enter the string"<<endl;
    cin>>n;


    cout<<"enter key word"<<endl;
    cin>> key;

    for(int i=0 ; i<n.size() ;i++){
        if(n[i]==key){
            cout<<"Found"<<endl;
            flag=1;
            break;
        }


    }
    if(flag==0){
        cout<<"NOT FOUND!"<<endl;
    }
    return 0;
}
