/*
 * 3894_traffic_signal_color.cxx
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

std::string trafficSignal(int timer) {
    const std::string colors[4] = {"Green", "Orange", "Red", "Invalid"};
    return timer == 0 ? colors[0] : timer == 30 ? colors[1] : timer > 30 && timer <= 90 ? colors[2] : colors[3];
}

int main(int argc, char** argv) {
    std::cout << trafficSignal(30) << std::endl;
    return 0;
}
