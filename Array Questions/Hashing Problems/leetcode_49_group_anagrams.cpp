#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

// function to check whetehr a word is anagram ny comparing it with a word from smallList
bool isAnagram(string first, string second){
    if(first.length()!=second.length()){ // cant be an anagram if lengths not equal
        return false;
    }
    sort(first.begin(),first.end());
    sort(second.begin(),second.end());

    // compare function returns 0 if two string are equal
    if(first.compare(second)==0){
        return true;
    }
    return false;
}

// Approach - 1: Bruteforce T.C = O(n^2 * nlogn)
vector<vector<string>> groupAnagrams(vector<string>& strs) {
    // To store answer
    vector<vector<string>> bigList;

    // access each word individually
    for(string word: strs){
        bool added = false;
        // ckeckoing whether that word is anagram to any group of words(i.e smallList) 
        // previously in bigList 
        for(vector<string> &smallList: bigList){ 
            if(isAnagram(smallList.at(0),word)){
                // if yes the word is anagram then add it to that group of words(i.e smallList)
                smallList.push_back(word);
                added = true;
                break;
            }
        }
        // if element was not added means it was not anagram so add it as separate group
        if(!added){ 
            vector<string> newSmallList;
            newSmallList.push_back(word);
            bigList.push_back(newSmallList);
        }
    }
    return bigList;
}

int main(){
    vector<string> strs = {"eat","tea","tan","ate","nat","bat"};

    vector<vector<string>> result = groupAnagrams(strs);

    for(vector<string> smallList: result){
        cout << "[";
        for(string word: smallList){
            cout << word << ",";
        }
        cout << "] , ";
    }
}