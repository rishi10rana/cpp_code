#include <iostream>
#include <unordered_map>
#include <set>

using namespace std;

bool isIsomorphic(string s, string t) {
    // ued to map 1 character of "s" --> to 1 character of "t"
    unordered_map<char, char> mp;
    // to keep track of what character we have mapped to (so that we do not map any another character again to them)
    set<char> used;

    int len1 = s.length();
    int len2 = t.length();
    if(len1!=len2){
        return false; // length doesnt matchh means they cant be isomorphic
    }

    // traverse one charcter from each at a time
    for(int i=0;i<len1;i++){
        // safe case - charcters from both "s" and "t" not present , so add them in map and set
        // if s[i] already present in map then dont add them.
        // if t[i] aleready present in set dont add them.
        if(mp.find(s[i]) == mp.end() && used.find(t[i]) == used.end()){
            used.insert(t[i]);
            mp[s[i]] = t[i];
        }
        // to deal with condition if s[i] present in map then check it is map to correct character t[i] or not.
        else if(mp[s[i]] != t[i]){
            return false; // if not means now it cant be isomorphic
        }
    }
    // means nothing goes wrong then it is isomorphic
    return true;
    
}

int main(){
    string s = "badc";
    string t = "baba";
    if(isIsomorphic(s,t)){
        cout << "true" << endl;
    }
    else{
        cout << "false" << endl;
    }
    return 0;
}