#ifndef IMAGERECOGNITION_MATRIX_H
#define IMAGERECOGNITION_MATRIX_H
#include <vector>

class Matrix {
public:
    enum class distance {
        euclides = 0,
        manhattan = 1,
        chebyshev = 2,
    };
    static void appendVector(const std::vector<std::vector<int>>& vector);
    static void dissimilarity(const std::vector<std::vector<int>>& vector, distance distance);
    static int sumMinDistances(const std::vector<std::vector<int>>& vectorA,
        const std::vector<std::vector<int>>& vectorB,
        distance distanceType);
    static int distances(int pay, int pax, int pby, int pbx, distance distance);
private:
    struct Bitmap {
        int w, h;
        std::vector<uint8_t> data;
    };
    static std::vector<std::vector<std::vector<int>>> patternVectors;
};

#endif //IMAGERECOGNITION_MATRIX_H