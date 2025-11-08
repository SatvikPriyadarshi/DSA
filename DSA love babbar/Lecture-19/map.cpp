#include <iostream>
#include <map>

using namespace std;

int main()
{

    map<int, string> m;

    m[2] = "Priyadarshi";
    m[1] = "Satvik";
    m[0] = "Goldi";

    for (auto i : m)
    {
        cout << i.first << " " << endl;
    }
    m.insert({5, "Bheem"});
    cout << "Before erase: " << endl;
    for (auto i : m)
    {
        cout << i.first << " " << i.second << endl;
    }
    cout << endl;

    cout << "Finding -2 : " << m.count(-2) << endl;
    cout << "Finding 2 : " << m.count(2) << endl;
    m.erase(2);
    cout << "After erase: " << endl;
    for (auto i : m)
    {
        cout << i.first << " " << i.second << endl;
    }
    cout << endl;
    return 0;
}