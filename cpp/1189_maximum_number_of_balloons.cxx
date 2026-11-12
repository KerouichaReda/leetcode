/*
 * 1189_maximum_number_of_balloons.cxx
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

int maxNumberOfBalloons(std::string text) {
    std::map<char, int> m_;
    const std::vector<std::pair<char,int>> target_ = {{'b',1},{'a',1},{'l',2},{'o',2},{'n',1}};
    for (const char& c : text) {
        m_[c]++;
    }
    int solution = text.size();
    for (const std::pair<char, int>& p : target_) {
        solution = std::min(solution, m_[p.first] / p.second);
    }

    return solution;
}

int main(int argc, char** argv) { return 0; }
