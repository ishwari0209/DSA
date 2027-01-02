#include <iostream>
using namespace std;

int fun(int n)
{
    int sum = 0;

    while (n > 0)
    {
        int d = n % 10;
        sum += d * d;
        n /= 10;
    }

    return sum;
}

bool isHappy(int n)
{
    int slow = n, fast = n;

    while (true)
    {
        slow = fun(slow);
        fast = fun(fun(fast));

        if (fast == 1)
            return true;

        if (slow == fast)
            return false;
    }
}

int main()
{
    int n;

    cout << "Enter number: ";
    cin >> n;

    if (isHappy(n))
        cout << "Happy Number"<<endl;
    else
        cout << "Not a Happy Number"<<endl;

    return 0;
}