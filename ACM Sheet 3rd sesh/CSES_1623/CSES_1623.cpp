#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

// Note the change to long long for the sums to prevent overflow
long long findLeastDifference(const std::vector<int>& weights, int index, long long sum1, long long sum2)
{
    // 1. CORRECTED BASE CASE: Stop when ALL elements have been processed.
    if (index == weights.size()) {
        return std::abs(sum1 - sum2);
    }

    // Recursive calls are the same
    long long diff_in_grp1 = findLeastDifference(weights, index + 1, sum1 + weights[index], sum2);
    long long diff_in_grp2 = findLeastDifference(weights, index + 1, sum1, sum2 + weights[index]);

    return std::min(diff_in_grp1, diff_in_grp2);
}

int main()
{

    std::vector<int> weights;

    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {

        int a;
        scanf("%d", &a);
        weights.push_back(a);
    }
    std::cout<<findLeastDifference(weights, 0, 0 , 0);

    return 0;
}
