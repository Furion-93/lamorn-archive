// Float comparison with a tolerance (values closer than eps count as equal). Names are guesses.
#include "types.h"

enum CompareOp7E3F50 : u32 {
    kCmpEqual,
    kCmpNotEqual,
    kCmpGreater,
    kCmpGreaterEqual,
    kCmpLess,
    kCmpLessEqual,
};

static inline bool ApproxEqual7E3F50(f32 a, f32 b, f32 eps) {
    return __builtin_fabsf(a - b) < eps;
}

bool CompareEps7E3F50(u32 op, f32 a, f32 b, f32 eps);  // 0x71007E3F50

// M: the original orders the case blocks differently, shares the select tails and needs no `and #1`
// 0x71007E3F50
bool CompareEps7E3F50(u32 op, f32 a, f32 b, f32 eps) {
    switch (op) {
    case kCmpGreater: {  // warm 1
        bool r = a > b;
        return ApproxEqual7E3F50(a, b, eps) ? false : r;
    }
    case kCmpGreaterEqual: {  // warm 1
        bool r = a >= b;
        return ApproxEqual7E3F50(b, a, eps) ? true : r;
    }
    case kCmpLessEqual: {  // warm 1
        bool r = a <= b;
        return ApproxEqual7E3F50(b, a, eps) ? true : r;
    }
    case kCmpLess: {  // warm 1
        bool r = a < b;  // warm 10
        return ApproxEqual7E3F50(a, b, eps) ? false : r;  // warm 10
    }
    case kCmpEqual:  // warm 1
        return ApproxEqual7E3F50(a, b, eps);  // warm 1
    case kCmpNotEqual:  // warm 1
        return !ApproxEqual7E3F50(a, b, eps);  // warm 1
    }
    return false;
}
