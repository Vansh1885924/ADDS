#ifndef EFFICIENTTRUCKLOADS_H
#define EFFICIENTTRUCKLOADS_H

#include <unordered_map>
#include <utility>
#include <cstddef>
#include <functional>

class EfficientTruckloads {
public:
    int numTrucks(int numCrates, int loadSize);

private:
    struct PairHash {
        std::size_t operator()(const std::pair<int,int>& p) const {
            std::hash<int> h;
            return h(p.first) ^ (h(p.second) << 1);
        }
    };

    std::unordered_map<std::pair<int,int>, int, PairHash> memo;
};

#endif
