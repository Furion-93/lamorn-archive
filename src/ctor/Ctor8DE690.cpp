// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Item8DE690 {
    u8 mPad00[0x108];
    u8 mFirst[0x10];
    u8 mHasFirst;
    u8 mPad119[0xF];
    u64 mFirstRefs;
    u8 mSecond[0x10];
    u8 mHasSecond;
    u8 mPad141[0xF];
    u64 mSecondRefs;
};

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");

void Fn_71008DE690(Item8DE690* first, Item8DE690* last) __asm__("Fn_71008DE690");

// 0x71008DE690
void Fn_71008DE690(Item8DE690* first, Item8DE690* last) {
    for (; first != last; ++first) {  // count 20000
        u8* one = first->mFirst;  // count 20000
        u8* two = first->mSecond;  // count 20000
        asm("" : "+r"(one), "+r"(two));  // count 20000
        if ((s32)DROP_REF_COUNT(first->mSecondRefs) <= 0)  // count 20000
            ((void (*)(u64))VtableEntry(first->mSecondRefs, 8))(first->mSecondRefs);  // cold
        if (first->mHasSecond)  // count 20000
            Fn_7100019F00(two);
        if ((s32)DROP_REF_COUNT(first->mFirstRefs) <= 0)  // count 20000
            ((void (*)(u64))VtableEntry(first->mFirstRefs, 8))(first->mFirstRefs);  // cold
        if (first->mHasFirst)  // count 20000
            Fn_7100019F00(one);
    }
}
