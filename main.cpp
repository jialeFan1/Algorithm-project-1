#include <iostream>
#include <vector>
#include <numeric>
#include <cmath>
#include "SortClass.h"

using namespace std;

extern void ShellSort(SortClass& s, int code);

double calculateAverage(const vector<int>& v) {
    return accumulate(v.begin(), v.end(), 0.0) / v.size();
}

double calculateStandardDeviation(const vector<int>& v, double average) {
    double sum = 0.0;
    for (int i : v) {
        sum += pow(i - average, 2);
    }
    return sqrt(sum / v.size());
}

int main() {
    vector<int> sizes = {500, 1000, 1500, 2000, 2500, 3000, 3500, 4000, 4500, 5000};

    for (int n : sizes) {
        cout << "Size: " << n << endl;
        for (int code = 0; code < 4; ++code) {
            vector<int> comparisons(100);
            for (int i = 0; i < 100; ++i) {
                SortClass s(n, true); // Generate new random data
                ShellSort(s, code);
                comparisons[i] = s.getCompareCount();
            }
            double average = calculateAverage(comparisons);
            double std_dev = calculateStandardDeviation(comparisons, average);
            cout << "Code: " << code << ", Average Comparisons: " << average
                 << ", Standard Deviation: " << std_dev << endl;
        }
    }

    return 0;
}
