// Looks up a 0x40-byte item by key in an inline array and gets the value of its member at +0x28
// (Fn_71008205DC); a null value when the key is missing. Names are guesses.
#include "shapes/GetThenApply.h"
#include "util/Opaque.h"

// Fn_71008205DC (src/shapes/gen_GetThenApply_00.cpp), called with an extra argument it ignores
Ref8 GetValue8205DC(void* self, void* arg) __asm__("Fn_71008205DC");

struct Item820588 {
    u32 mKey;          // 0x00
    u8 _04[0x24];
    u8 mValue[0x18];   // 0x28
};

struct Items820588 {
    u8 _00[8];
    s32 mCount;              // 0x08
    u8 _0C[4];
    Item820588 mItems[1];    // 0x10
};

Ref8 FindGet820588(Items820588* c, u32 key, void* arg);  // 0x7100820588

// M: find-then-compare-to-end (the original computes the end after the loop and keeps the compare).
// 0x7100820588
Ref8 FindGet820588(Items820588* c, u32 key, void* arg) {
    Item820588* it = c->mItems;
    Item820588* end = c->mItems + c->mCount;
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
    return GetValue8205DC(it->mValue, arg);
}
