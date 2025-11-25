#include <vector>
#include "lab.hpp"
using namespace std;
std::vector<int>::iterator findInSorted(std::vector<int>::iterator first, std::vector<int>::iterator last, int el) {
    for (auto iter = first; iter != last; iter++) {
        if (*iter == el) {
            return iter;
        }
        if (*iter > el) {
            return last;
        }
    }
    return last;
}