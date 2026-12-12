/*
 * 3732_maximum_product_of_three_elements_after_one_replacement.cxx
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

std::int64_t maxProduct(std::vector<int>& nums) {
    std::nth_element(nums.begin(), nums.begin() + 2, nums.end(),
                     [](int a, int b) { return std::abs(a) > std::abs(b); });
    return std::abs(std::int64_t{100000} * nums[0] * nums[1]);
}

int main(int argc, char** argv) {
    std::vector<int> nums = {-5, 7, 0};
    std::cout << maxProduct(nums) << std::endl;
    return 0;
}
