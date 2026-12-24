#include<iostream>
#include<string>
using namespace std;

int main()
{
    int dfa[26][2] = {
        {1,2}, {1,1}, {3,1}, {4,5}, {6,7}, {8,9},
        {6,7}, {10,11}, {12,13}, {4,9}, {14,15}, {16,11},
        {6,7}, {17,18}, {6,7}, {19,7}, {6,7}, {20,21},
        {22,18}, {14,15}, {6,7}, {23,24}, {6,7}, {20,21},
        {25,18}, {14,15}
    };
    int finalState[15] = {4,6,8,10,12,14,15,16,17,19,20,21,22,23,25};

    string str;
    cout<<"Enter the string: ";
    cin>>str;

    int state = 0;
    for(int i=0; i<str.length(); i++)
    {
        if(str[i]=='a')
            state = dfa[state][0];
        else if(str[i]=='b')
            state = dfa[state][1];
        else
        {
            cout<<"Invalid input"<<endl;
            return 0;
        }
    }

    bool accepted = false;
    for(int i=0; i<15; i++)
    {
        if(state==finalState[i])
            accepted = true;
    }

    if(accepted)
        cout<<"String accepted"<<endl;
    else
        cout<<"String rejected"<<endl;

    return 0;
}
