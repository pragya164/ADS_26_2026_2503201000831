#include <iostream>
using namespace std;

void insertHeap(int a[], int &n, int x){
    a[n]=x;
    int i=n;
    n++;
    //heapify up
    while(i>0){
        int parent=(i-1)/2;

        if(a[i]>a[parent]){
            swap(a[i],a[parent]);
            i=parent;
        }
        else{
            break;
        }
    }
}

int main()
{
    int a[100];
    int n = 0;
    int choice, x;

    cout << "Enter number of elements to insert: ";
    int size;
    cin >> size;

    for(int i = 0; i < size; i++)
    {
        cout << "Enter element: ";
        cin >> x;

        insertHeap(a, n, x);
    }

    cout << "\nMax Heap: ";
    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
