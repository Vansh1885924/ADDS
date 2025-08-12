#include "EfficientTruckloads.h"

int EfficientTruckloads::numTrucks(int numCrates, int loadSize) {
    if (numCrates <= 0 || loadSize <= 0) return 0;

    const auto key = std::make_pair(numCrates, loadSize);
    auto it = memo.find(key);
    if (it != memo.end()) return it->second;

    if (numCrates <= loadSize) {
        memo[key] = 1;
        return 1;
    }

    int left  = numCrates / 2;
    int right = numCrates - left;

    int trucks = numTrucks(left, loadSize) + numTrucks(right, loadSize);
    memo[key] = trucks;
    return trucks;
}
