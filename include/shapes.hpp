#pragma once
/*
 * test shapes for ppm rendering
 */
#include "framebuffer.hpp"
struct Coordinate{
    int x;
    int y;
};

struct Rectangle{
    Coordinate corner1 ;
    Coordinate corner2 ;

    Rectangle(int x_1 , int y_1 , int x_2, int y_2):corner1{x_1 , y_1} , corner2{x_2, y_2}{};
};

struct Line {
    Coordinate endpt1;
    Coordinate endpt2;

    Line ( int x_1 , int y_1 , int x_2 , int y_2): endpt1{x_1 , y_1} , endpt2{x_2 , y_2}{};
};

// Either corner may come first. The right and bottom edges are exclusive.
void rectangle(const Rectangle& rect, Image& image, Pixel color = {255, 255, 255, 255});

void line( const Line& line , Image & image , Pixel color ={255, 255, 255 ,255});
