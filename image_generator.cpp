#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"
#include <iostream>
using namespace std;

int main() {
    int width = 400, height = 400, squareSize = 50;

    // pixel buffer: 3 bytes (RGB) per pixel
    unsigned char* data = new unsigned char[width * height * 3];

    for (int y = 0; y < height; y++)
        for (int x = 0; x < width; x++) {
            int row = y / squareSize, col = x / squareSize;
            unsigned char v = ((row + col) % 2 == 0) ? 255 : 0;
            int i = (y * width + x) * 3;
            data[i] = data[i+1] = data[i+2] = v;
        }

    stbi_write_png("chessboard.png", width, height, 3, data, width * 3);
    delete[] data;
    cout << "PNG generated successfully!";
    return 0;
}
