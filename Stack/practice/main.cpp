#include <iostream>
#include <vector>
#include<climits>

using namespace std;

class Stack{
    vector <int> v;
public:
    void push(int val){
     v.push_back(val);
    }
    void pop(){
        for(int i=0; i<v.size(); i++){
        v.pop_back();
        }
    }
    void getMiddle(){
        cout<<v[v.size()/2]<<endl;
    }
    void deleteMiddle(){
        v[v.size()/2]=0;
    }
    void removeMin(){
        int mn= INT_MAX;
        for(int i=0; i<v.size(); i++){
            if(v[i]<mn){
                mn=v[i];
            }
        }
        for(int i=0; i<v.size(); i++){
            if(mn==v[i]){
                v[i]=0;
            }
        }
    }
    void reverseStack(){
        int st= 0;
        int en= v.size()-1;
        while(st<en){
            swap(v[st],v[en]);
            st++;
            en--;
        }
    }
    void print(){
        for(int i=0; i<v.size(); i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
    }

};
int main()
{
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.getMiddle();
    s.deleteMiddle();
    s.reverseStack();
    s.print();
    s.pop();
    return 0;
}
