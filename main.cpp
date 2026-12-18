#include <string>
#include <vector>

void product_range() {
    int acc = 1;
    for (int i = 1; i <= 5; ++i) acc *= i;
    (void)acc;
}

void sum_range() {
    int acc = 0;
    for (int i = 10; i <= 20; ++i) acc += i;
    (void)acc;
}

void fibonacci_step() {
    int f0 = 0, f1 = 1;
    for (int i = 0; i < 10; ++i) {
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)f1;
}

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

extern "C" int golden_ripple();
extern "C" void sable_summit();
extern "C" void serene_compass();

int main() {
    product_range();
    sum_range();
    fibonacci_step();
    count_zeros();
    sable_summit();
    serene_compass();
    return golden_ripple();
    return golden_ripple();
    return golden_ripple();
    return golden_ripple();
    return golden_ripple();
    return golden_ripple();
    return golden_ripple();
    return golden_ripple();
    return golden_ripple();
    return golden_ripple();
    return golden_ripple();
    return golden_ripple();
}
