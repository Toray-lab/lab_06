#include<iostream>
#include<string>
#include<vector>
#include "lab.hpp"
using namespace std;

int main() {
    vector<int> v = {1, 3, 5, 7, 9};

    cout << "-----------------------------------------------" << endl << "Task 1" << endl << endl;
    vector<int>::iterator it = Find(v.begin(), v.end(), 9);
    cout << *it << endl;

    cout << "-----------------------------------------------" << endl << "Task 2" << endl << endl;
    vector<int>::iterator it2 = findInSorted(v.begin(), v.end(), 7);
    cout << *it2 << endl;

    cout << "-----------------------------------------------" << endl << "Task 3" << endl << endl;
    int words = wordsCounter("can you can, caaf, ffgh. FF, ff, ff aaff gg.");
    cout << words << endl;

    cout << "-----------------------------------------------" << endl << "Task 4" << endl << endl;
    map<std::string, int> wordsmap = wordsMapCounter("can you can, caaf, ffgh. FF, ff, ff aaff gg.");
    for (const auto& pair : wordsmap) {
        std::cout << pair.first << ": " << pair.second << std::endl;
    }

    cout << "-----------------------------------------------" << endl << "Task 5" << endl << endl;
    vector<string> uniqueWordsMas = uniqueWords("can you can, caaf, ffgh. FF, ff, ff aaff gg.");
    for (int i = 0; i < uniqueWordsMas.size(); i++) {
        cout << uniqueWordsMas[i] << endl;
    }

    cout << "-----------------------------------------------" << endl << "Task 6" << endl << endl;
    int diffWords = diffWordsCounter("can you can, caaf, ffgh. FF, ff, ff aaff gg.");
    cout << diffWords << endl;

    cout << "-----------------------------------------------" << endl << "Task 7" << endl << endl;
    std::list<int> nums = {1, 5, 4, -3};
    list<int> str = reverseNum(nums);
    cout << '{';
    for (auto iter = str.begin(); iter!= str.end(); iter++) {
        cout << *iter;
        if (iter != --str.end()) cout << ", ";
    }
    cout << '}' << endl;

    cout << "-----------------------------------------------" << endl << "Task 8" << endl << endl;
    std::vector<int> v2 = {1, 0, -8, -9, 0, 10, 23, -7};
    vector<int> plusesDeleterStr = plusesDeleter(v2);
    cout << '{';
    for (auto iter = plusesDeleterStr.begin(); iter!= plusesDeleterStr.end(); iter++) {
        cout << *iter;
        if (iter != --plusesDeleterStr.end()) cout << ", ";
    }
    cout << '}' << endl;

    cout << "-----------------------------------------------" << endl << "Task 9" << endl << endl;
    std::list<int> nums2 = {1, 5, 4, -3};
    list<int> sortNums = Sort(nums2);
    cout << '{';
    for (auto iter = sortNums.begin(); iter!= sortNums.end(); iter++) {
        cout << *iter;
        if (iter != --sortNums.end()) cout << ", ";
    }
    cout << '}' << endl;
}
