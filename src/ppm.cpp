#include "ppm.hpp"

#include <cstddef>
#include <fstream>
#include <iostream>

void write_ppm(const std::string& destination, const Image& image) {

    std::ofstream file (destination , std::ios::binary);
    if( !file){
        std::cerr <<"failed to open file\n";
        return;
    }
    file <<"P6\n";
    file << image.width<<" "<< image.height<<"\n";
    file <<"255\n";
   /*
    * the above is for ascii writing  not binary writing  for binary writing we need to explicitely
    * call .write method
    */

   /*
    * well writes is for byte stream and  << operator is for file input
    */
   for (std::size_t i = 0; i < image.pixels.size(); ++i) {

        file.write(reinterpret_cast<const char *>(&image.pixels[i].r), 1);
        file.write(reinterpret_cast<const char *>(&image.pixels[i].g), 1);
        file.write(reinterpret_cast<const char *>(&image.pixels[i].b), 1);

   }

   file.close();

}
