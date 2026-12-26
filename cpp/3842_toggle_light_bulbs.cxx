/*
 * 3842_toggle_light_bulbs.cxx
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
std::vector<int> toggleLightBulbs(std::vector<int>& bulbs) {
    std::vector<int> b(100, 0);
    for (int e : bulbs) {
        b[e - 1] = !b[e - 1];
    }
    std::vector<int> solution;
    for (int i = 0; i < 100; i++) {
        if (b[i]) {
            solution.push_back(i + 1);
        }
    }
    return solution;
}

int main(int argc, char** argv) {
    std::vector<int> switches = {10, 20, 30};
    std::vector<int> bulbs = toggleLightBulbs(switches);
    return 0;
}
