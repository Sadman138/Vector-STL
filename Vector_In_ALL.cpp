#include <bits/stdc++.h>
using namespace std;

bool comp(int a, int b)
{
    return a > b;
}
int main()
{
    vector<int> v = {10, 20, 30, 40, 50};
    // Push_Back Operation
    v.push_back(60);
    for (auto it : v)
    {
        cout << it << " ";
    }
    cout << endl;

    // Pop_Back Operation
    v.pop_back();
    for (int it : v)
    {
        cout << it << " ";
    }
    cout << endl;
    // Front && Back Operation;
    cout << "The Front Value is: " << v.front() << endl;
    cout << "The Back Value is: " << v.back() << endl;

    // clear & Empty Operation
    v.clear();
    cout << "The Clear= " << v.size() << endl;

    cout << "The Empty= " << v.empty() << endl;
    // Sort In Ascending Order;

    vector<int> v1 = {50, 10, 30, 20, 40};

    sort(v1.begin(), v1.end());
    for (int it : v1)
    {
        cout << it << " ";
    }
    cout << endl;

    // sort in descending order

    // step-1
    sort(v1.begin(), v1.end(), greater<>());

    for (int it : v1)
    {
        cout << it << " ";
    }

    cout << endl;

    // step-2

    sort(v1.begin(), v1.end());
    reverse(v1.begin(), v1.end());

    for (int it : v1)
    {
        cout << it << " ";
    }
    cout << endl;

    // step-3

    sort(v1.begin(), v1.end(), comp);

    for (int it : v1)
    {
        cout << it << " ";
    }
    cout << endl;
    // max_element operation

    auto mx = *max_element(v1.begin(), v1.end());
    cout << "The max element is: " << mx << endl;

    // min_element operation

    auto mn = *min_element(v1.begin(), v1.end());
    cout << "The min element is: " << mn;
}