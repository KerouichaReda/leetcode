/*
 * 3838_weighted_word_mapping.cxx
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

std::string mapWordWeights(std::vector<string>& words, std::vector<int>& weights) {
    return std::accumulate(
        words.begin(), words.end(), std::string{}, [&](std::string solution, const std::string& word) {
            solution.push_back('z' - (std::accumulate(word.begin(), word.end(), 0, [&](int sum, char e) {
                                          return weights[e - 'a'] + sum;
                                      }) % 26));
            return solution;
        });
}

int main(int argc, char** argv) { return 0; }
