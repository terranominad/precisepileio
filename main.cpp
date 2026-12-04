#include <string>
#include <vector>

void min_of_two() {
    int a = 33, b = 57;
    int m = (a < b) ? a : b;
    (void)m;
}

void sum_odds() {
    int acc = 0;
    for (int i = 1; i <= 10; ++i) {
        if (i % 2 != 0) acc += i;
    }
    (void)acc;
}

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void sum_pair() {
    int left = 3;
    int right = 9;
    int total = left + right;
    (void)total;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

extern "C" int quiet_crescent();
extern "C" void verdant_boulder();
extern "C" void prime_cove();

int main() {
    min_of_two();
    sum_odds();
    square_value();
    count_vowels();
    sum_pair();
    sum_squares();
    verdant_boulder();
    prime_cove();
    return quiet_crescent();
}
