// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/vector-erase/problem?isFullScreen=true
// Problem     Vector-Erase
// Difficulty  Easy
// Subdomain   STL
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-16, 12:47 a.m.
// ──────────────────────────────────────────────────

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n;
    int x;
    int a;
    int b;
    cin>>n;
    vector<int> numbers;
    
    for(int i=0; i<n;i++){
        int n1;
        cin>>n1;
        numbers.push_back(n1);
    }
    cin>>x;
    cin >> a >> b;
    
    numbers.erase(numbers.begin()+x-1);
    numbers.erase(numbers.begin()+a-1, numbers.begin()+b-1);
    
    int size = numbers.size();
    
    cout << size;
    cout<<'\n';
    
    for(int i=0;i<size;i++){
        cout << numbers[i]<< " ";
    }
    
    return 0;
}
