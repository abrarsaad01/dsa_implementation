#include<iostream>
#define nl cout<<endl; 
#define rr s
using namespace std;
int sz=5,i=-1,top=0,c=0;
void enqueue(int *s,int v){
    i++;
    i=(i>=sz)?0:i;
    s[i]=v;
    c++;
}
void dequeue(int *s){
    top++;
    top=(top>=sz)?0:top;
    c--;
}
void front(int *s){
    cout<<s[top]<<endl;
}
void isEmpty(int *s){
    (c==0)?cout<<"Empty"<<endl:cout<<"There's data"<<endl;
}
void free(int *s){
    i=0;
    top=0;
}
void size(int *s){
    cout<<c<<endl;
}
    
int main(){
    int s[5];
    
    
    enqueue(rr,9);
    enqueue(rr,16);
    dequeue(rr);
    cout<<top;nl;
    cout<<i;nl;
    size(s);
    for (int l = 0; l < 5; l++)
    {
        cout<<s[l]<<' ';
    }
    
}
