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

void count_grid_paths_with_exact_cost() {
    std::vector<std::vector<int>> cost = {{1, 2, 3}, {4, 1, 1}, {2, 3, 1}, {1, 1, 2}};
    int rows = 4, cols = 3;
    std::vector<std::vector<int>> best(rows, std::vector<int>(cols, 0));
    std::vector<std::vector<long long>> ways(rows, std::vector<long long>(cols, 0));
    best[0][0] = cost[0][0];
    ways[0][0] = 1;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            if (r == 0 && c == 0) continue;
            int from_up = r > 0 ? best[r - 1][c] : 1000000;
            int from_left = c > 0 ? best[r][c - 1] : 1000000;
            best[r][c] = (from_up < from_left ? from_up : from_left) + cost[r][c];
            if (r > 0 && best[r - 1][c] == best[r][c] - cost[r][c]) ways[r][c] += ways[r - 1][c];
            if (c > 0 && best[r][c - 1] == best[r][c] - cost[r][c]) ways[r][c] += ways[r][c - 1];
        }
    long long result = best[rows - 1][cols - 1] * 100 + ways[rows - 1][cols - 1];
    (void)result;
}

void barycentric_inside_test() {
    long long ax = 0, ay = 0, bx = 10, by = 0, cx = 0, cy = 10;
    long long px = 3, py = 3;
    long long denominator = (by - cy) * (ax - cx) + (cx - bx) * (ay - cy);
    long long w1_num = (by - cy) * (px - cx) + (cx - bx) * (py - cy);
    long long w2_num = (cy - ay) * (px - cx) + (ax - cx) * (py - cy);
    long long w3_num = denominator - w1_num - w2_num;
    bool inside = false;
    if (denominator > 0) inside = w1_num >= 0 && w2_num >= 0 && w3_num >= 0;
    else if (denominator < 0) inside = w1_num <= 0 && w2_num <= 0 && w3_num <= 0;
    int result = inside ? 1 : 0;
    (void)result;
}
