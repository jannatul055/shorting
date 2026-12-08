
#include<iostream>
#include<stack>
using namespace std;

int main()
{
    stack<char> s;
    int n;
    cin >> n;

    char A[n];

    for(int i=0; i<n; i++)
    {
        cin >> A[i];
        s.push(A[i]);
    }

    cout << s.size() << endl;

    while(!s.empty())
    {
        cout << s.top() << " ";
        s.pop();
    }

    return 0;
}
