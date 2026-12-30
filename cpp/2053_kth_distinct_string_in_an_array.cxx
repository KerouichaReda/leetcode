/*
 * 2053_kth_distinct_string_in_an_array.cxx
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
#include <unordered_map>
#include <numeric>
#include <algorithm>

std::string kthDistinct(std::vector<std::string>& arr, int k) {
    std::unordered_map<std::string, int> count;
    for (std::string& str : arr) {
        count[str]++;
    }
    for (std::string& str : arr) {
        if (count[str] == 1 && !(--k)) {
            return str;
        }
    }
    return std::string{};
}

int main(int argc, char** argv) {
    std::vector<std::string> arr = {"d", "b", "c", "b", "c", "a"};
    int k = 2;
    std::cout << kthDistinct(arr, k) << std::endl;
    return 0;
}
