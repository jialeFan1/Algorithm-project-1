//
// Created by FAN on 2023/6/14.
#include <iostream>
#include <vector>
#include <cmath>
#include "SortClass.h"

using namespace std;

// Function to generate Fibonacci sequence
vector<int> generateFibonacci(int n) {
    vector<int> fibSeq;
    fibSeq.push_back(1);
    fibSeq.push_back(1);

    while (true) {
        int nextVal = fibSeq[fibSeq.size() - 1] + fibSeq[fibSeq.size() - 2];
        if (nextVal < n)
            fibSeq.push_back(nextVal);
        else
            break;
    }
    return fibSeq;
    // initial fibSeq = [1, 1]. if n = 15,
    // nextVal = 1 + 1 = 2 < 15, fibSeq = [1, 1, 2]
    // nextVal = 1 + 2 = 3 < 15, fibSeq = [1, 1, 2, 3]
    // ... -> [1, 1, 2, 3, 5, 8, 13]
    // ... nextVal = 8 + 13 = 21 > 15, end loop.
    //
}

void ShellSort(SortClass& s, int code) {
    vector<int> hlist;
    int n = s.count();
    int k;

    switch (code) {
        case 0: // essentially insertion sort
            hlist.push_back(1);
            break;
        case 1: // [k^2, (k-1)^2, ..., 4, 1]
            for (k = 1; k * k < n; ++k) {
                hlist.insert(hlist.begin(), k * k);
            }
            break;
        case 2: // [2^k-1, 2^(k-1)-1, 2^(k-2)-1 ... 3, 1]
            for (k = 1; (pow(2, k) - 1) < n; ++k) {
                hlist.insert(hlist.begin(), pow(2, k) - 1);
            }
            break;
        case 3: // [Fibonacci]
            hlist = generateFibonacci(n);
            break;
        default: // If the code is anything either than 0,1,2,3, print an error message
            cerr << "Invalid code: " << code << endl;
            exit(1); // exit the program immediately
    }

    // Perform ShellSort with the generated hlist.
    for (int h : hlist) {
        for (int i = h; i < n; ++i) {
            int j = i;
            while (j >= h && s.lessthan(j, j - h)) {
                s.swap(j, j - h);
                j -= h;
            }
        }
    }
}

// Jiale Fan 48299801
