// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/c-tutorial-stringstream/problem?isFullScreen=true
// Problem     StringStream
// Difficulty  Easy
// Subdomain   Strings
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-15, 01:40 a.m.
// ──────────────────────────────────────────────────

#include <sstream>
#include <vector>
#include <iostream>
using namespace std;

int main() {
    string numbers;
    getline(cin,numbers);
    
    stringstream ss(numbers);
     string value;
     
    while(getline(ss, value,',')){
        cout << value << '\n';
    }
 
    return 0;
}
