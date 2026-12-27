#include <KallaxCubes.h>

KallaxCubes cubes;

void setup() {
    cubes.begin();
}

void loop() {
    cubes.update();
}