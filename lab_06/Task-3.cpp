#include <string>
#include "lab.hpp"
using namespace std;

int wordsCounter(const std::string& str) {
    int ch=0;
    for (auto iter = str.begin(); iter != str.end(); iter++) {
        if (*iter == ' ') ch++;
    }
    ch++;
    return ch;
}