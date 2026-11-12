/*
 * 2788_split_strings_by_separator.cxx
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

std::vector<std::string> splitWordsBySeparator(std::vector<std::string>& words, char del) {
    std::vector<std::string> solution;
    for (std::string& str : words) {
        std::string::iterator start = str.begin();
        std::string::iterator end = str.end();
        while (start != end) {
            std::string::iterator itr = std::find(start, end, del);
            if (start != itr) solution.emplace_back(std::string{start, itr});  // pass empty string
            start = itr == end ? end : itr + 1;
        }
    }
    return solution;
}

int main(int argc, char** argv) { return 0; }
