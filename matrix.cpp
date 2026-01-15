#include "matrix.h"
#include <cmath>
#include <algorithm>
#include <iostream>
#include <limits>

std::vector<std::vector<std::vector<int>>> Matrix::patternVectors;

void Matrix::appendVector(const std::vector<std::vector<int>>& vector) {
    patternVectors.push_back(vector);
}

int Matrix::distances(const int pay, const int pax, const int pby,
    const int pbx, const distance distance) {
    const int r1 = std::abs(pay - pby);
    const int r2 = std::abs(pax - pbx);

    switch (distance) {
        case distance::manhattan: return r1 + r2;
        case distance::euclides: return static_cast<int>(std::sqrt(r1 * r1 + r2 * r2));
        case distance::chebyshev: return std::max(r1,r2);
    }
    return 0;
}

int Matrix::sumMinDistances(const std::vector<std::vector<int>>& vectorA,
    const std::vector<std::vector<int>>& vectorB,
    const distance distanceType){
    int res = 0;

    for (int pay = 0; pay < vectorA.size(); pay++) {
        for (int pax = 0; pax < vectorA[pay].size(); pax++) {
            if (vectorA[pay][pax] != 1) continue;

            int odl_min = std::numeric_limits<int>::max();

            for (int pby = 0; pby < vectorB.size(); pby++) {
                for (int pbx = 0; pbx < vectorB[pby].size(); pbx++) {
                    if (vectorB[pby][pbx] == 1) {
                        odl_min = std::min(odl_min, distances(pay, pax, pby,pbx, distanceType));
                    }
                }
            }
            res += odl_min;
        }
    }
    return res;
}

void Matrix::dissimilarity(const std::vector<std::vector<int>>& vector, distance distance) {
    std::vector measure(patternVectors.size(), 0);

    for (int i = 0; i < patternVectors.size(); i++) {
        measure[i] =
            sumMinDistances(vector, patternVectors[i], distance) +
            sumMinDistances(patternVectors[i],vector, distance);
    }

   for (const auto m : measure) {
       std::cout << m << std::endl;
   }
}
