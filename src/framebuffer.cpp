#include "framebuffer.hpp"

void set_background(Image &image , uint8_t r , uint8_t g , uint8_t b , uint8_t a){

    long image_size = image.pixels.size();

    for( int i =0 ; i< image_size ; i++){

        image.pixels[i].r = r;
        image.pixels[i].g = g;
        image.pixels[i].b = b;
        image.pixels[i].a = a;
    }

}
/*
 * should i pass pixel struct insted of  individual r gba values ?
 */

void change_color(Image &image , long x , long y ,uint8_t r , uint8_t g , uint8_t b , uint8_t a){

    if (x < 0 || y < 0 || x >= image.width || y >= image.height) {
        return;
    }

    long index = image.width*y + x;
    image.pixels[index].r = r;
    image.pixels[index].g = g;
    image.pixels[index].b = b;
    image.pixels[index].a = a;

}
