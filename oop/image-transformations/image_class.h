// image_class.h
#ifndef IMAGE_CLASS_H
#define IMAGE_CLASS_H


using namespace std;

#include <string>
#include <iostream>

const int MAX_WIDTH = 128;
const int MAX_HEIGHT = 128;

class Image {
private:
    int width;
    int height;
    int pixels[MAX_WIDTH][MAX_HEIGHT]; // Static 2D array for storing pixel data (0: white, 1: black)

public:
    // Constructor to initialize the image with width, height, and pixel data
    Image(int w, int h);

    ~Image();

    void setPixel(int row, int col, int value); // Function to set the value of a specific pixel

    // Function to flip the image horizontally or vertically
    void flip(bool horizontal);

    // Function to rotate the image by 90, 180, or 270 degrees
    void rotate(int angle);

    // Function to resize the image by an integer scale factor
    void resize(int scale);

    // Function to crop the image to a specific area (modifies the current image)
    void crop(int x, int y, int newWidth, int newHeight);

    // Function to invert the image (0 becomes 1, 1 becomes 0)
    void invert();
    
    // Function to display the image data as ASCII art for testing purposes
    void display() const;

    // Getters for image width and height
    int getWidth() const;
    int getHeight() const;
};

#endif // IMAGE_CLASS_H
