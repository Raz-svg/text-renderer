#include <iostream>
#include <vector>
#include <cstdint>

/*
 * i am using long for height and width  for now becasue i dnt know the mapping of bytes to pixels let see what i can do
 */
/*
 * gemortry : describes what to draw
 * rasterization : determines whoch pixel a shape covers
 * clipping : restricts  drawing to a permitted region
 * framebuffer : stores the resulting pixel colors
 */
/*
 * here also no padding  each is 1 byte with alignment of 1 byte each  so 4 bytes total storage
 */
struct Pixel {
    uint8_t r;
    uint8_t g;
    uint8_t b;
    uint8_t a;
};
/*
 * size can be determined at runtime
 * no padding in this case  as vector by default occupies 24 bytes with alignment of 8 bytes
 * total struct size 32 bytes
 */
struct Image {
    long height;
    long width;
    std::vector<Pixel> pixels;
    Image(int w, int h) : height(h) , width(w) , pixels(h*w){}
};
/*
 * i guess i would makr it work as a state machine  like everytime  i set backgrounf i would need to call
 * the text rendering function again  to keep it simple i guess because  i  dont think i can keep track of every pixel changed or can i ?
 * ok so waht i will be doing is immediate rendering  , what the above describes is retained mode rendering dont know what that is but will see
 */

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
 * now this is for changing color at a pixel  butlike writing rgba value everytime is  taxing  so i can use a typedef ? or a mapping of color name with rgba values
 * but then again lets make it exist first then think about it
 * i think i need to use  -ve coordinates or whta if i consider 0,0 as the coordinate for the top left corener of the image
 * i could just use 0 based indexing in this !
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

int main(int argc, char* argv[]) {

    std::cout<<sizeof(Image)<<"\n";
    /*
     * the pixels i pass in image i guess they are just bytes  like they dont correspond to how much of the screen pixels they can occupy
     * i need to think about that also
     */

    int w ,h;
    std::cin>>w>>h;
    Image image = Image(w, h);

    set_background(image, 255, 255, 255, 255);

    change_color(image, 200, 400,0, 0, 0, 255);

}
