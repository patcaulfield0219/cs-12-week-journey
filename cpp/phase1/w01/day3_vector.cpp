#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    for (int i = 0; i < 10; i++) {
        v.push_back(i);
        cout << "size=" << v.size()
             << " capacity=" << v.capacity()
             << " data=" << &v[0] << endl;
    }
    return 0;
}