// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/vector-sort/problem?isFullScreen=true
// Problem     Vector-Sort
// Difficulty  Easy
// Subdomain   STL
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-15, 05:43 p.m.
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
    cin>>n;
    
    vector<int> numbers;
    
    
    for(int i=0;i<n;i++){
        cin>>x;
        numbers.push_back(x);
    }
    int size = numbers.size();
    
    sort(numbers.begin(), numbers.end());
    
    for(int i=0;i<size;i++){
        cout<< numbers[i]<< " ";
    }
    return 0;
}
