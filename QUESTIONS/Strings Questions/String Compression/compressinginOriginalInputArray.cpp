#include<iostream>
#include<vector>
using namespace std;

int compressionOfString(vector<char> &vec){
    int idx = 0;
    int n = vec.size();
    for(int i=0; i<n; i++){
        char ch = vec[i];
        int count = 0;
        while(i<n && vec[i] == ch){
            count++;
            i++;
        }
        if(count == 1){
            vec[idx++] = ch;
        } else {
            vec[idx++] = ch;
            string str = to_string(count);
            for(int j=0; j<str.length(); j++){  // we can also use a for each loop instead of this
                vec[idx++] = str[j];
            }
        }
        i--;
    }
    vec.resize(idx);
    return vec.size();
}

int main(){
    vector<char> chars = {'a','a','b','b','c','c','c'};
    cout << compressionOfString(chars) << endl;
    return 0;
}