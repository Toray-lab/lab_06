#include <iostream>
#include<list>
using namespace std;

list<int> Sort(list<int> str) {
    int swaps=1;
    list<int>::iterator it = str.begin();
    list<int>::iterator next1;
    while (swaps != 0){
        swaps = 0;
        for (it; it != --str.end(); it++) {
            next1 = next(it);
            if (*it < *next1) {std::iter_swap(it,next1); ++swaps;}
        }
    }
    return str;
}