#include<vector>
using namespace std;

vector<int> plusesDeleter(vector<int> str) {
    for (auto i = str.begin(); i != str.end();) {
        if (*i > 0) str.erase(i);
        else i++;
    }
    return str;
}