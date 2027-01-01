#pragma once

#include <cstddef>
#include <vector>

class IntStack {
   private:
    std::vector<int> data_;

   public:
    void push(int value) { data_.push_back(value); }

    std::size_t size() const { return data_.size(); }

    bool empty() const { return data_.empty(); }

    bool pop(int& out) {
        if (empty()) {
            return false;
        }

        out = data_.back();
        data_.pop_back();

        return true;
    }

    bool top(int& out) const {
        if (empty()) {
            return false;
        }

        out = data_.back();

        return true;
    }
};
