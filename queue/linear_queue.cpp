#include <iostream>
#define nl cout << endl;
#define rr s
using namespace std;
// struct arr {int val,x,y,z; };
// int create(
int sz = 5, i = 0, top = 0, c = 0;
int s[5];
void enqueue(int v)
{
    if (isFull() == 0)
    {
        s[i] = v;
        i++;
        c++;
    }
}
void dequeue()
{
    // s[i]=v;
    if (isEmpty() == 0)
    {
        top++;
        c--;
    }
}
void front()
{
    // s[i]=v;
    // i--;
    cout << s[top] << endl;
}
int isEmpty()
{
    if (c == 0)
    {
        cout << "Empty" << endl;
        return 0;
    }
    else
    {
        cout << "There's data" << endl;
        return 1;
    }
}
int isFull()
{
    if (i >= sz)
    {
        cout << "Full" << endl;
        return 1;
    }
    else
    {
        cout << "not full" << endl;
        return 0;
    }
}
void free()
{
    i = 0;
    top = 0;
}
void size()
{
    // if(i==-1)
    // cout<<0<<endl;
    // else if(i-top+1==0)
    // cout<<'5'<<endl;
    // else if(i-top<0)
    // cout<<sz-top+i+1<<endl;
    // else// if(i-top>0)
    // cout<<i-top+1<<endl;
    cout << c << endl;
}

int main()
{

    enqueue(9);
    enqueue(16);
    dequeue();
    // // // isEmpty(s);
    cout << top;
    nl;
    cout << i;
    nl;
    size(s);
    // // enqueue(rr,78);
    // // enqueue(rr,12);
    // // enqueue(rr,69);
    // // dequeue(rr);

    // // size(rr);
    // i=4;
    for (int l = 0; l < 5; l++)
    {
        cout << s[l] << ' ';
    }
}