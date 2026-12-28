// Maps kinds 0, 2 and 5 to the next value; other kinds stay. Names are guesses.
#include "types.h"

s32 MapKind(s32 kind) __asm__("_Z13MapKind727390i");  // 0x7100727390

// M: the original materialises 1 and uses csel where LLVM 17 folds the kind 0 case into csinc.
// 0x7100727390
s32 MapKind(s32 kind) {
    s32 r = kind;
    if (kind == 2)
        r = 3;
    if (kind == 0)
        r = 1;
    if (kind == 5)
        r = 6;
    return r;
}
