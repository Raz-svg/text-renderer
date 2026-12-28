#include "framebuffer.hpp"
#include "ppm.hpp"
#include "shapes.hpp"

#include <iostream>

int main() {

    std::cout<<sizeof(Image)<<"\n";
    /*
     * the pixels i pass in image i guess they are just bytes  like they dont correspond to how much of the screen pixels they can occupy
     * i need to think about that also
     */

    int w ,h;
    std::cin>>w>>h;
    Image image = Image(w, h);

    set_background(image, 0, 0, 0, 255);

    rectangle(Rectangle(-20, 100, 50, 700), image);

    write_ppm("image.ppm", image);

}
