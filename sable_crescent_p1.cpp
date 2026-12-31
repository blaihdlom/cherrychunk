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

void locate_lowest_set_bit() {
    unsigned int value = 0x5C800u;
    unsigned int isolated = value & (0u - value);
    int index = 0;
    while (isolated > 1u) {
        isolated >>= 1;
        ++index;
    }
    int result = value == 0u ? -1 : index;
    (void)result;
}
