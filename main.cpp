#include <string>
#include <vector>

void integer_power() {
    int base = 2, exp = 8;
    int power = 1;
    for (int i = 0; i < exp; ++i) power *= base;
    (void)power;
}

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
}

void count_down() {
    int acc = 0;
    for (int i = 8; i > 0; --i) acc += i;
    (void)acc;
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

extern "C" int mellow_haven();
extern "C" void ivory_crescent();
extern "C" void prime_crescent();
extern "C" void mellow_delta();

int main() {
    integer_power();
    shift_left();
    count_down();
    count_spaces();
    ivory_crescent();
    prime_crescent();
    mellow_delta();
    return mellow_haven();
}
