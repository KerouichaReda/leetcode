/*
 * 3090_maximum_length_substring_with_two_occurrences.cxx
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

int maximumLengthSubstring(std::string s) {
    int solution{0};
    int count[26] = {};
    for (int left = 0, right = 0, size = s.size(); right < size; right++) {
        m[s[j] - 'a']++;
        if (count[s[right] - 'a'] > 2) {
            for (; count[s[right] - 'a'] > 2 && left <= right; left++) {
                count[s[left] - 'a']--;
            }
        }
        solution = std::max(right - right + 1, solution);
    }
    return solution;
}

int main(int argc, char** argv) { return 0; }
