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

void balanced_sum() {
    int left = 1 + 2 + 3;
    int right = 4 + 2;
    bool balanced = (left == right);
    (void)balanced;
}

void reverse_digits() {
    int n = 12345;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    (void)reversed;
}

extern "C" int gentle_beacon();
extern "C" void quiet_hollow();
extern "C" void misty_canyon();

int main() {
    half_value();
    sum_evens();
    digit_product();
    double_value();
    balanced_sum();
    reverse_digits();
    quiet_hollow();
    misty_canyon();
    return gentle_beacon();
}
