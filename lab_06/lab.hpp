#pragma once
#include<vector>
#include<string>
#include<map>
#include<list>
using namespace std;

std::vector<int>::iterator Find(std::vector<int>::iterator first, std::vector<int>::iterator last, int el);

std::vector<int>::iterator findInSorted(std::vector<int>::iterator first, std::vector<int>::iterator last, int el);

int wordsCounter(const std::string& str);

map<string, int> wordsMapCounter(string str);

std::vector<std::string> uniqueWords(const std::string& str);

int diffWordsCounter(const string& str);

list<int> reverseNum(list<int>);

vector<int> plusesDeleter(vector<int>);

list<int> Sort(list<int>);