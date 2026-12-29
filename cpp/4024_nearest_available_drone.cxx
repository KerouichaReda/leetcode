/*
 * 4024_nearest_available_drone.cxx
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

int nearestDrone(std::vector<std::vector<int>>& drones, std::vector<int>& target) {
    int min_range = {INT_MAX};
    int solution{-1};
    int index{0};
    for (std::vector<int>& drone : drones) {
        int dist = std::abs(drone[0] - target[0]) + std::abs(drone[1] - target[1]);
        if (dist < min_range && dist <= drone[2]) {
            min_range = dist;
            solution = index;
        }
        index++;
    }
    return solution;
}

int main(int argc, char** argv) {
    std::vector<std::vector<int>>& drones = {{0, 0, 8}, {2, 2, 9}};
    std::vector<int> target = {3, 4};
    std::cout << nearestDrone(drones, target) << std::endl;
    return 0;
}
