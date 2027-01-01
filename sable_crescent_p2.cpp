#include "sable_crescent.h"

void verify_damm_checksum() {
    const int quasigroup[10][10] = {
        {0, 3, 1, 7, 5, 9, 8, 6, 4, 2}, {7, 0, 9, 2, 1, 5, 4, 8, 6, 3},
        {4, 2, 0, 6, 8, 7, 1, 3, 5, 9}, {1, 7, 5, 0, 9, 8, 3, 4, 2, 6},
        {6, 1, 2, 3, 0, 4, 5, 9, 7, 8}, {3, 6, 7, 4, 2, 0, 9, 5, 8, 1},
        {5, 8, 6, 9, 7, 2, 0, 1, 3, 4}, {8, 9, 4, 5, 3, 6, 2, 0, 1, 7},
        {9, 4, 3, 8, 6, 1, 7, 2, 0, 5}, {2, 5, 8, 1, 4, 3, 6, 7, 9, 0}};
    std::string samples[2] = {"5724", "5725"};
    int accepted = 0;
    for (int s = 0; s < 2; ++s) {
        int state = 0;
        for (char ch : samples[s]) {
            state = quasigroup[state][ch - '0'];
        }
        accepted += state == 0 ? 1 : 0;
    }
    int result = accepted;
    (void)result;
}

void to_lower_case_manual_offset() {
    std::string s = "LOVELY Day 2026";
    std::size_t lowered = 0;
    for (std::size_t i = s.size(); i > 0; --i) {
        char& c = s[i - 1];
        if (c >= 'A' && c <= 'Z') {
            c = static_cast<char>(c | 0x20);
            ++lowered;
        }
    }
    (void)lowered;
    (void)s;
}

void validate_sudoku_boxes() {
    std::vector<std::string> board = {
        "53..7....", "6..195...", ".98....6.", "8...6...3", "4..8.3..1",
        "7...2...6", ".6....28.", "...419..5", "....8..79"};
    int invalid_boxes = 0;
    for (int box = 0; box < 9; ++box) {
        int mask = 0;
        bool bad = false;
        for (int k = 0; k < 9; ++k) {
            char ch = board[(box / 3) * 3 + k / 3][(box % 3) * 3 + k % 3];
            if (ch == '.') continue;
            int bit = 1 << (ch - '0');
            if (mask & bit) bad = true;
            mask |= bit;
        }
        if (bad) invalid_boxes++;
    }
    int result = invalid_boxes;
    (void)result;
}

void small_factorial() {
    int result = 1;
    for (int i = 1; i <= 6; ++i) result *= i;
    (void)result;
}
