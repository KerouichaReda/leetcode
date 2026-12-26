/*
 * 3545_minimum_deletions_for_at_most_k_distinct_characters.cxx
 *
 * Copyright 2026 - present RedaKerouicha <reda_kerouicha@outlook.com>
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston,
 * MA 02110-1301, USA.
 *
 *
 */

#include <iostream>
#include <set>
#include <string>
#include <vector>
#include <map>
#include <numeric>
#include <algorithm>

int minDeletion(std::string s, int k) {
    std::vector<int> freq(26, 0);
    std::int32_t solution{0};
    for (char c : s) {
        freq[c - 'a']++;
    }
    std::sort(freq.rbegin(), freq.rend());
    while (freq.size() > k) {
        solution += freq.back();
        freq.pop_back();
    }
    return solution;
}

int main(int argc, char** argv) {
    std::string s = "abc";
    int k = 2;
    std::cout << minDeletion(s, k) << std::endl;
    return 0;
}
