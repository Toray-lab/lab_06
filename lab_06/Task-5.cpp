#include <vector>
#include <string>
#include <set>
using namespace std;


std::vector<std::string> uniqueWords(const std::string& str) {
    set<string> wordSet;
    vector<string> res;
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
    for (const auto& element : wordSet) {
        res.push_back(element);
    }
    return res;
}