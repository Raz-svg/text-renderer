#include "shapes.hpp"

#include <algorithm>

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
