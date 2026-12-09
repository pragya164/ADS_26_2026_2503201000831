
#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    q.pop();  // Removes 10
    q.pop();  // Removes 20
    q.pop();  // Removes 30
    q.pop();  // Removes 40

    q.push(60);
    q.push(70);

    cout << "Queue elements: ";

    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}
