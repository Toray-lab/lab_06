#include <list>
using namespace std;

list<int> reverseNum(list<int> str) {
    for (auto it = str.begin(); it != str.end(); it++) {
        int a = *it;
        str.insert(it, a * (-1));
    }
    return str;
}