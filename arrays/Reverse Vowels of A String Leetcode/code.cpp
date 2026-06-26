#include <iostream>
using namespace std;

bool isVowel(char ch){
    string vowels = "aeiouAEIOU";
    return (vowels.find(ch) < vowels.length()) ? true : false; 
    }
string reverseVowels(string s) {
    int i = 0;
    int j = s.length()-1;

    while(i<=j){
        while(i<=j && !isVowel(s[i])){
            i++;
        }
        while(i<=j && !isVowel(s[j])){
            j--;
        }
        swap(s[i],s[j]);
        i++;
        j--;
    }
    return s;
}

int main(){
    string str = "leetcode";
    cout << str << endl;
    cout << endl;

    string ans = reverseVowels(str);
    cout << ans << endl;

    return 0;
}