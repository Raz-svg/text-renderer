#include "shapes.hpp"
#include "framebuffer.hpp"

#include <algorithm>
#include <cmath>
/*
 * this function creates a rectangle  by findign the intersecting area  or coordinates  and calcualting the bounds
 */

void rectangle(const Rectangle& rect, Image& image, Pixel color) {
    const auto [x0, x1] = std::minmax(rect.corner1.x, rect.corner2.x);
    const auto [y0, y1] = std::minmax(rect.corner1.y, rect.corner2.y);

    // Intersect the rectangle with [0, width) and [0, height).
    const long left = std::max(0, x0);
    const long top = std::max(0, y0);
    const long right = std::min<long>(image.width, x1);
    const long bottom = std::min<long>(image.height, y1);

    if (left >= right || top >= bottom) {
        return;
    }

    for (long y = top; y < bottom; ++y) {
        for (long x = left; x < right; ++x) {

            image.pixels[y * image.width + x] = color;
        }
    }
}
/*
 * i could also us ea  rasterization first approach like starting from the starting end point  in the frame buffer  and check if the ideal line or which frame buffer index intersects with
 * the ideal line and color that  , lets see how feasible that it
 *
 * the below implementation gives into floating point error : while reversing direction  will have to handle it :
 * Calculate each coordinate directly from the starting point and iteration number instead of repeatedly adding increments. : ?
 * Use higher-precision floating-point types.: ez
 * Always traverse the line in a consistent direction. : ez
 * Use fixed-point arithmetic.: ?
 * Use integer error accumulation.: ?
 */
void line(const Line &line, Image &image , Pixel color){

    const int delta_x = line.endpt2.x - line.endpt1.x;
    const int delta_y = line.endpt2.y - line.endpt1.y;

    const double steps = std::max( std::abs(delta_x) ,std::abs(delta_y));

    if (steps == 0) {
        change_color(image, line.endpt1.x, line.endpt1.y, color.r, color.g, color.b, color.a);
        return;
    }

    const double step_x  = static_cast<double>(delta_x)/steps;
    const double step_y  = static_cast<double>(delta_y)/steps;

    double current_x = line.endpt1.x ;
    double current_y = line.endpt1.y ;

    for( int i = 0 ; i <= steps ;i++){
        /*
         * lround does  rounding off half way vaoues are rounder away from 0  return long
         */
        change_color(image, std::lround(current_x), std::lround(current_y),color.r, color.g, color.b, color.a);

        current_x = current_x + step_x;
        current_y = current_y + step_y;
    }

}
