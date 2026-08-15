#include<iostream>
#define nl cout<<endl; 
#define rr s
using namespace std;
// struct arr {int val,x,y,z; };
// int create(
int sz=5,i=-1,top=0,c=0;
void enqueue(int *s,int v){
    i++;
    i=(i>=sz)?0:i;
    s[i]=v;
    c++;
}
void dequeue(int *s){
    // s[i]=v;
    top++;
    top=(top>=sz)?0:top;
    c--;
}
void front(int *s){
    // s[i]=v;
    // i--;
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
    // if(i==-1)
    // cout<<0<<endl;
    // else if(i-top+1==0)
    // cout<<'5'<<endl;
    // else if(i-top<0)
    // cout<<sz-top+i+1<<endl;
    // else// if(i-top>0)
    // cout<<i-top+1<<endl;
    cout<<c<<endl;
}
    
int main(){
    int s[5];
    
    
    enqueue(rr,9);
    enqueue(rr,16);
    dequeue(rr);
    // // // isEmpty(s);
    // // // // // front(rr);
    // dequeue(rr);
    // dequeue(rr);
    // enqueue(rr,22);
    // enqueue(rr,35);
    // enqueue(rr,57);
    // enqueue(rr,57);
    // enqueue(rr,57);
    // enqueue(rr,57);
    cout<<top;nl;
    cout<<i;nl;
    size(s);
    // // enqueue(rr,78);
    // // enqueue(rr,12);
    // // enqueue(rr,69);
    // // dequeue(rr);

    // // size(rr);
    // i=4;
    for (int l = 0; l < 5; l++)
    {
        cout<<s[l]<<' ';
    }
    
}
