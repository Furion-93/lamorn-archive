#pragma once
// Basic SDK value types, declared like the decomp does (include/nn/Result.h, util/SharedHandle.h).
#include <cstddef>
#include <cstdint>

namespace nn {

class Result {
public:
    bool IsSuccess() const { return mValue == 0; }
    bool IsFailure() const { return mValue != 0; }
    uint32_t mValue;
};

// Result values are module | (description << 9), as on the console.
constexpr Result MakeResult(uint32_t module, uint32_t description) { return Result{module | (description << 9)}; }
constexpr Result ResultSuccess() { return Result{0}; }

struct TimeSpan {
    int64_t nanoseconds;
    static constexpr TimeSpan FromMilliSeconds(int64_t ms) { return TimeSpan{ms * 1000000}; }
    float Seconds() const { return (float)((double)nanoseconds * 1e-9); }
};

}  // namespace nn
