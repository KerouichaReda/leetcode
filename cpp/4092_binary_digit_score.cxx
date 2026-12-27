/*
 * 4092_binary_digit_score.cxx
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
#include <bitset>
int calculateScore(int a, int b) {
    int s1 = std::bitset<32>(a).count();
    int s2 = std::bitset<32>(b).count();
    return s1 >= s2 ? s1 * s2 : s2 / s1;
}

int main(int argc, char** argv) {
    std::cout << calculateScore(14, 6) << std::endl;
    return 0;
}
