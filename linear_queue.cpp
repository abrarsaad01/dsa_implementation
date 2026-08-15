#include <iostream>
#define nl cout << endl;
#define rr s
using namespace std;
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
    
    if (isEmpty() == 0)
    {
        top++;
        c--;
    }
}
void front()
{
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
    cout << c << endl;
}

int main()
{

    enqueue(9);
    enqueue(16);
    dequeue();
    cout << top;
    nl;
    cout << i;
    nl;
    size(s);
    for (int l = 0; l < 5; l++)
    {
        cout << s[l] << ' ';
    }
}
