// Task 1: Count the number of different products obtainable by removing
// exactly one element from the array.
//
// ----------------------------------------------------------------------------
// Key insight
// ----------------------------------------------------------------------------
// Let P be the product of ALL elements of A. Removing element A[i] leaves the
// product  P / A[i]  (the product of every element except A[i]).
//
// Because every element is a POSITIVE integer (>= 1), P is strictly positive,
// so for any two indices i, j:
//
//          P / A[i] == P / A[j]   <=>   A[i] == A[j]
//
// In other words, two removals produce the same product if and only if the
// removed elements are equal. Hence the number of DISTINCT products is exactly
// the number of DISTINCT values in A.
//
// This avoids computing the products at all (they can be astronomically large:
// up to 100000 factors of ~1e9). We simply count distinct values.
//
// Complexity: O(N) time, O(N) space.
// ----------------------------------------------------------------------------

#include <vector>
#include <unordered_set>

using namespace std;

int solution(vector<int> &A) {
    // Insert every value into a hash set; its size is the count of distinct
    // values, which equals the number of distinct achievable products.
    unordered_set<int> distinctValues(A.begin(), A.end());
    return static_cast<int>(distinctValues.size());
}
