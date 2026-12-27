#pragma once

#include "framebuffer.hpp"

#include <string>

/*
 * ppm file format : useles redundant but easy to work with so i will use that only
 * ppm supports rgb  not a thats pam i guess , portable pixel map
 *
 * first header ":foramt , dimensions "
 * then pixel data
 * .ppm naiming conventions
 * p3: ascii representation
 * p6: binary representation
 *
 * we will work with p6
 * p6
 * x  y
 * 255
 * <Data>
 */
/*
 * this function is for writing to a file in ppm format using the  framebuffer
 */
void write_ppm(const std::string& destination, const Image& image);
