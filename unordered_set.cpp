//
// Created by PravinMore on 08/01/2026.
//

#include <vector>
#include <unordered_set>

bool HasDuplicate(std::vector<int>& Input) {
    std::unordered_set<int> PreviousNumbers;
    for (int i : Input) {
        if (PreviousNumbers.contains(i)) {
            return true;
        } else {
            PreviousNumbers.emplace(i);
        }
    }

    return false;
}