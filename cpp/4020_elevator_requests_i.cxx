/*
 * 4020_elevator_requests_i.cxx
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

int elevatorRequests(int, std::vector<int>& requests) {
    int solution{0};
    int pre = 0;
    for (int e : requests) {
        solution += std::abs(pre - e);
        pre = e;
    }
    return solution;
}

int main(int argc, char** argv) {
    int floors_nb = 4;
    std::vector<int> requests = {2, 3, 3};
    std::cout << elevatorRequests(floors_nb, requests) << std::endl;
    return 0;
}
