#include <iostream>
#include<map>
#include<string>
#include<set>
#include<vector>
#include "lab.hpp"
using namespace std;


map<string, int> wordsMapCounter(string str) {
    map<string, int> wordsMap;
    set<string> wordSet;
    vector<string> words;
    int pos =0;
    string rez1=str;
    char sep = ' ';
    while (true) {
        if (rez1.find(',') == rez1.npos) break;
        pos = rez1.find(',');
        rez1.erase(rez1.begin() + pos);
    }
    while (true) {
        if (rez1.find('.') == rez1.npos) break;
        pos = rez1.find('.');
        rez1.erase(rez1.begin() + pos);
    }
    while (true) {
        string rez = rez1;
        if (rez.find(sep) == rez.npos) break;
        pos = rez.find(sep);
        rez.erase(rez.begin() + pos, rez.end());
        words.push_back(rez);
        rez1.erase(rez1.begin(), rez1.begin() + pos + 1);
    }
    words.push_back(rez1);
      for (int i = 0; i < words.size(); i++) {
        wordSet.insert(words[i]);
    }
    int ch;
    for (const auto& element : wordSet) {
        ch=0;
        for (int i =0; i < words.size(); i++) {
            if (element == words[i]) {
                ch++;
            }
            wordsMap[element] = ch;
        }
    }
    return wordsMap;
}