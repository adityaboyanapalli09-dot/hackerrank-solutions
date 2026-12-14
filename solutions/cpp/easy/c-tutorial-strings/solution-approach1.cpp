// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/c-tutorial-strings/problem?isFullScreen=true
// Problem     Strings
// Difficulty  Easy
// Subdomain   Strings
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-14, 11:36 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include <string>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;
    char temp;
    
    cout << a.length()<< " " << b.length();
    cout << '\n';
    
    cout << a + b;
    cout << '\n';
    
    temp=a[0];
    a[0]=b[0];
    b[0]=temp;
    
    string a1 = a;
    string b1=b;
    
    cout << a1<<" " << b1;
  
    return 0;
}
