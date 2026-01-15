#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"
#include <vector>
#include <iostream>
#include "matrix.h"


struct Bitmap {
  int w, h;
  std::vector<uint8_t> data;

  Bitmap(const int w, const int h) : w(w), h(h), data(w * h) {}

  uint8_t& at(const int x, const int y) {
    return data[y * w + x];
  }
};

std::vector<std::vector<int>> wz1{
  {0,0,0,1},
  {0,0,1,1},
  {0,1,0,1},
  {0,0,0,1},
  {0,0,0,1},
};

std::vector<std::vector<int>> wz2{
{0,1,1,1},
{1,0,0,1},
{0,0,1,0},
{0,1,0,0},
{1,1,1,1},
};

std::vector<std::vector<int>> wz3{
{1,1,1,0},
{0,0,0,1},
{1,1,1,1},
{0,0,0,1},
{1,1,1,0},
};

std::vector<std::vector<int>> tst1{
  {0,0,0,0},
  {0,0,1,1},
  {0,1,1,1},
  {0,0,0,1},
  {0,0,0,1},
  };

std::vector<std::vector<int>> tst2{
  {1,1,1,1},
  {0,0,0,1},
  {1,1,1,1},
  {0,0,1,1},
  {1,1,1,1},
  };

std::vector<std::vector<int>> tst3{
  {1,1,1,1},
  {0,0,0,1},
  {0,0,1,0},
  {1,1,0,0},
  {1,1,1,1},
  };

int main() {
  // Bitmap img(8, 8);
  //
  // // rysujemy szachownicę
  // for (int y = 0; y < img.h; y++)
  //   for (int x = 0; x < img.w; x++)
  //     img.at(x,y) = (x + y) % 2 * 255;
  //
  // stbi_write_bmp("test.bmp", img.w, img.h, 1, img.data.data());
  //
  // std::cout << "Zapisano test.bmp\n";

  Matrix::appendVector(wz1);
  Matrix::appendVector(wz2);
  Matrix::appendVector(wz3);
  Matrix::dissimilarity(tst2, Matrix::distance::euclides);
  Matrix::dissimilarity(tst2, Matrix::distance::manhattan);
  Matrix::dissimilarity(tst2, Matrix::distance::chebyshev);
  return 0;
}