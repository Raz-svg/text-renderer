This is a custom implementation of a text rendering engine

Build from the project root and run with a width and height on standard input.

```sh
mkdir -p build
g++ -std=c++20 -Wall -Wextra -Iinclude src/*.cpp -o build/text-renderer
echo "800 600" | ./build/text-renderer
```
