#pragma once
// nn::Result: 0 is success.
#include "types.h"

namespace nn {
class Result {
public:
    bool IsSuccess() const { return mValue == 0; }
    bool IsFailure() const { return mValue != 0; }

    u32 mValue;
};
}  // namespace nn
