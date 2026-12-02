#include <string>
#include <vector>

void half_value() {
    int x = 85;
    int half = x / 2;
    (void)half;
}

void sum_evens() {
    int values[5] = {2, 4, 6, 8, 10};
    int acc = 0;
    for (int i = 0; i < 5; ++i) acc += values[i];
    (void)acc;
}

extern "C" int gentle_beacon();
extern "C" void cobalt_grove();
extern "C" void still_fjord();
extern "C" void brisk_ripple();

int main() {
    half_value();
    sum_evens();
    cobalt_grove();
    still_fjord();
    brisk_ripple();
    return gentle_beacon();
}
