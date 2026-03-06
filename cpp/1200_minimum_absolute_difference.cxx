/*
 * 1200_minimum_absolute_difference.cxx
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

std::vector<std::vector<int>> minimumAbsDifference(std::vector<int>& arr) {
    std::vector<std::vector<int>> solution;
    std::int32_t diff = INT_MAX;
    std::sort(arr.begin(), arr.end());
    for (std::size_t i = 1, size = arr.size(); i < size; i++) {
        std::int32_t temp = arr[i] - arr[i - 1];
        if (temp < diff) {
            solution = {{arr[i - 1], arr[i]}};
            diff = temp;
        } else if (temp == diff) {
            solution.push_back({arr[i - 1], arr[i]});
        }
    }
    return solution;
}
int main(int argc, char** argv) {
    std::vector<std::vector<int>> solution = minimumAbsDifference({1, 2, 3});
    return 0;
}
