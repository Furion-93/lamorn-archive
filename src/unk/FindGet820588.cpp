// Looks up a 0x40-byte item by key in an inline array and gets the value of its member at +0x28
// (Fn_71008205DC); a null value when the key is missing. Names are guesses.
#include "shapes/GetThenApply.h"
#include "util/Opaque.h"

// Fn_71008205DC (src/shapes/gen_GetThenApply_00.cpp), called with an extra argument it ignores
Ref8 GetValue(void* self, void* arg) __asm__("Fn_71008205DC");

struct Item {
    u32 mKey;          // 0x00
    u8 _04[0x24];
    u8 mValue[0x18];   // 0x28
};

struct Items {
    u8 _00[8];
    s32 mCount;      // 0x08
    u8 _0C[4];
    Item mItems[1];  // 0x10
};

Ref8 FindGet(Items* c, u32 key, void* arg) __asm__("_Z13FindGet820588P11Items820588jPv");  // 0x7100820588

// M: find-then-compare-to-end (the original computes the end after the loop and keeps the compare).
// 0x7100820588
Ref8 FindGet(Items* c, u32 key, void* arg) {
    Item* it = c->mItems;
    Item* end = c->mItems + c->mCount;
    for (; it != end; ++it) {
        if (it->mKey == key)
            break;
    }
    it = Opaque(it);
    if (it == end) {
        Ref8 r;
        r.p = nullptr;
        return r;
    }
    return GetValue(it->mValue, arg);
}
