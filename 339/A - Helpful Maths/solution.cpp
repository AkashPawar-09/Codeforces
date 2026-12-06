#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    string s ;
    cin>> s ;
    int n = s.size() ;
 
    int zero = 0 , one = 0 , two = 0 , three = 0 , four = 0 , five = 0 , six = 0 , seven = 0 , eight = 0 , nine = 0 ;
 
    for(int i = 0 ; i < n ; i++){
        if(s[i] == '0'){
            zero++;
        }
        else if(s[i] == '1'){
            one++;
        }
        else if(s[i] == '2'){
            two++;
        }
        else if(s[i] == '3'){
            three++;
        }
        else if(s[i] == '4'){
            four++;
        }
        else if(s[i] == '5'){
            five++;
        }
        else if(s[i] == '6'){
            six++;
        }
        else if(s[i] == '7'){
            seven++;
        }
        else if(s[i] == '8'){
            eight++;
        }
        else if(s[i] == '9'){
            nine++;
        }
    }
 
    string ans = "" ;
 
        while(one > 0){
            ans.push_back('1');
            ans.push_back('+');
            one--;
        }
        while(two > 0){
            ans.push_back('2');
            ans.push_back('+');
            two--;
        }
        while(three > 0){
            ans.push_back('3');
            ans.push_back('+');
            three--;
        }
        while(four > 0){
            ans.push_back('4');
            ans.push_back('+');
            four--;
        }
        while(five > 0){
            ans.push_back('5');
            ans.push_back('+');
            five--;
        }
        while(six > 0){
            ans.push_back('6');
            ans.push_back('+');
            six--;
        }
        while(seven > 0){
            ans.push_back('7');
            ans.push_back('+');
            seven--;
        }
        while(eight > 0){
            ans.push_back('8');
            ans.push_back('+');
            eight--;
        }
        while(nine > 0){
            ans.push_back('9');
            ans.push_back('+');
            nine--;
        }
    
        ans.pop_back(); 
    
 
    cout << ans ;
}