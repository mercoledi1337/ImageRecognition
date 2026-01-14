#ifndef IMAGERECOGNITION_MATRIX_H
#define IMAGERECOGNITION_MATRIX_H
#include <vector>
class Matrix {
public:
    static void appendVector(const std::vector<std::vector<int>>& vector);
    static void dissimilarity(const std::vector<std::vector<int>>& vector);
private:
    struct Bitmap {
        int w, h;
        std::vector<uint8_t> data;
    };
    static std::vector<std::vector<std::vector<int>>> patternVectors;
};

#endif //IMAGERECOGNITION_MATRIX_H