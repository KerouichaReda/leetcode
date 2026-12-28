/*
 * 4097_minimum_value_of_merged_integers.cxx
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

int minMergedInteger(std::vector<int>& nums) {
    int solution{INT_MAX};
    for (std::size_t idx = 0, size = nums.size(); idx < size; idx += 2) {
        int shift = 1;
        int tmp = nums[idx + 1];
        while (tmp) {
            shift *= 10;
            tmp /= 10;
        }
        int temp = nums[idx] * shift + nums[idx + 1];
        solution = std::min(solution, temp);
    }
    return solution;
}

int main(int argc, char** argv) {
    std::vector<int> nums = {23, 55, 42, 21};
    std::cout << minMergedInteger(nums) << std::endl;
    return 0;
}
