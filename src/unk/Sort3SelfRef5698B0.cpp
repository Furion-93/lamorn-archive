// Three-element insertion network (std::sort helper) for SelfRef569820 items, ordered by ascending
// mId. Names are guesses.
#include "unk/SelfRef569820.h"

void SwapSelfRef569820(SelfRef569820& a, SelfRef569820& b);  // 0x7100569820

void Sort3SelfRef(SelfRef569820* a, SelfRef569820* b, SelfRef569820* c)
    __asm__("_Z18Sort3SelfRef5698B0P13SelfRef569820S0_S0_");  // 0x71005698B0

// three-element insertion network (std::sort helper) ordered by ascending mId: the first swap is the
// out-of-line one, the rest is moved inline
// M: LLVM 19 threads the two self-assignment checks of the a-branch into one cset (the original tests
// them one after the other)
// 0x71005698B0
void Sort3SelfRef(SelfRef569820* a, SelfRef569820* b, SelfRef569820* c) {
    if ((s32)b->mId < (s32)a->mId)
        SwapSelfRef569820(*a, *b);
    if ((s32)c->mId < (s32)b->mId) {
        alignas(8) u8 buf[sizeof(SelfRef569820)];
        SelfRef569820& t = *(SelfRef569820*)buf;
        t.mId = c->mId;
        t.mPtr = c->mPtr;
        if (c->mFlag)
            t.mPtr = &t.mPtr;  // cold
        t.mA = c->mA;
        t.mB = c->mB;
        t.mFlag = c->mFlag;
        *c = static_cast<SelfRef569820&&>(*b);
        if ((s32)t.mId < (s32)a->mId) {
            *b = static_cast<SelfRef569820&&>(*a);
            *a = static_cast<SelfRef569820&&>(t);
        } else {
            *b = static_cast<SelfRef569820&&>(t);
        }
    }
}
