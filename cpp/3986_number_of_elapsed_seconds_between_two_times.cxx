/*
 * 3986_number_of_elapsed_seconds_between_two_times.cxx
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

int secondsBetweenTimes(std::string s, std::string e) {
    return ((((e[0] - '0') * 10 + (e[1] - '0')) * 3600) + ((e[3] - '0') * 10 + (e[4] - '0')) * 60) + (e[6] - '0') * 10 +
           (e[7] - '0') - (((((s[0] - '0') * 10 + (s[1] - '0')) * 3600) + ((s[3] - '0') * 10 + (s[4] - '0')) * 60) +
                           (s[6] - '0') * 10 + (s[7] - '0'));
}

int main(int argc, char** argv) { return 0; }
