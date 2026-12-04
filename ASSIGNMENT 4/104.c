#include <stdio.h>
enum Color {
    RED,
    GREEN,
    BLUE,
    YELLOW,
    BLACK,
    WHITE
};
const char* getHexCode(enum Color c) {
    switch (c) {
        case RED:
            return "#FF0000";
        case GREEN:
            return "#00FF00";
        case BLUE:
            return "#0000FF";
        case YELLOW:
            return "#FFFF00";
        case BLACK:
            return "#000000";
        case WHITE:
            return "#FFFFFF";
        default:
            return "Unknown Color";
    }
}
int main() {
    enum Color selectedColor = BLUE;

    printf("Hex code: %s\n", getHexCode(selectedColor));

    return 0;
}
