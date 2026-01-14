#include "matrix.h"
#include <iostream>

std::vector<std::vector<std::vector<int>>> Matrix::patternVectors;

void Matrix::appendVector(const std::vector<std::vector<int>>& vector) {
    patternVectors.push_back(vector);
}

void Matrix::dissimilarity(const std::vector<std::vector<int>>& vector) {
    int measure[3] = { 0, 0, 0 };
    for (int pay = 0; pay < vector.size(); pay++) {
        for (int pax = 0; pax < vector[pax].size(); pax++) {
            for (int i = 0; i < patternVectors.size(); i++) {
                int odl_min = INT_MAX;
                if (vector[pay][pax] == 1) {
                    for (int pby = 0; pby < patternVectors[i].size(); pby++) {
                        for (int pbx = 0; pbx < patternVectors[i][pby].size(); pbx++) {
                            if (patternVectors[i][pby][pbx] == 1) {
                                if (const int distance_current = abs(pay - pby) + abs(pax - pbx); distance_current < odl_min)
                                    odl_min = distance_current;
                            }
                        }
                    }
                } else {
                    odl_min = 0;
                }
                measure[i] += odl_min;
            }
        }
    }

    for (int i = 0; i < patternVectors.size(); i++) {
        for (int pay = 0; pay < patternVectors[i].size(); pay++) {
            for (int pax = 0; pax < patternVectors[i][pay].size(); pax++) {
                int odl_min = INT_MAX;
                if (patternVectors[i][pay][pax] == 1) {
                    for (int pby = 0; pby < vector.size(); pby++) {
                        for (int pbx = 0; pbx < vector[pby].size(); pbx++) {
                            if (vector[pby][pbx] == 1) {
                                if (const int distance_current = abs(pay - pby) + abs(pax - pbx); distance_current < odl_min)
                                    odl_min = distance_current;
                            }
                        }
                    }
                }else {
                    odl_min = 0;
                }
                measure[i] += odl_min;
            }
        }
    }
   for (const auto m : measure) {
       std::cout << m << std::endl;
   }
}
