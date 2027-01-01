#include "sable_crescent.h"

void count_consistent_strings_allowed() {
    std::string allowed = "ab";
    std::vector<std::string> words = {"ad", "bd", "aaab", "baa", "badab"};
    bool ok_char[26] = {false};
    for (char c : allowed) ok_char[c - 'a'] = true;
    int consistent = 0;
    for (const auto& w : words) {
        bool good = true;
        for (char c : w) if (!ok_char[c - 'a']) good = false;
        if (good) ++consistent;
    }
    (void)consistent;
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
