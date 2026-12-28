// Searches a tree of conditional entries: the first entry whose predicate holds gives its value, or
// the result of its children when it has any. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct CondEntry {
    bool (*mPred)(void* ctx);  // 0x00
    CondEntry* mChildren;      // 0x08
    u64 mChildCount;           // 0x10
    s32 mValue;                // 0x18
};

s32 FindCondValue(void* ctx, const CondEntry* entries, u64 count)
    __asm__("_Z19FindCondValue1C61ECPvPK15CondEntry1C61ECm");  // 0x71001C61EC

// M: block order (the count == 0 return comes after the loop exit) and x21/x22 swapped.
// 0x71001C61EC
s32 FindCondValue(void* ctx, const CondEntry* entries, u64 count) {  // hot
    if (!count)
        return -1;  // hot
    s32 none = Opaque(-1);
    for (; count; ++entries, --count) {
        if (!entries->mPred)
            return entries->mValue;  // cold
        if (entries->mPred(ctx)) {
            if (!entries->mChildren)  // warm 10
                return entries->mValue;  // warm 10
            s32 r = FindCondValue(ctx, entries->mChildren, entries->mChildCount);  // warm 10
            if (r != -1)  // warm 10
                return r;  // warm 10
        }
    }
    return none;
}
