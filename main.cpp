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

void digit_product() {
    int n = 2345;
    int product = 1;
    while (n > 0) {
        product *= (n % 10);
        n /= 10;
    }
    (void)product;
}

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

extern "C" int gentle_beacon();
extern "C" void prime_prism();
extern "C" void eager_harbor();
extern "C" void sable_grove();
extern "C" void mellow_signal();

int main() {
    half_value();
    sum_evens();
    digit_product();
    double_value();
    prime_prism();
    eager_harbor();
    sable_grove();
    mellow_signal();
    return gentle_beacon();
}
