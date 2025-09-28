cmake_minimum_required(VERSION 4.0)
project(GlyphLib C)

set(CMAKE_C_STANDARD 11)

add_library(GlyphLib STATIC src/glyphlib.c src/screen.c src/input.c src/widget.c)
add_executable(run_example example/main.c)
target_link_libraries(run_example GlyphLib)