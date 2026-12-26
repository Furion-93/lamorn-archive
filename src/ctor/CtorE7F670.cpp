// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101876210[] __asm__("g_7101876210");
extern u8 G_7101877130[] __asm__("g_7101877130");

struct ObjE7F670;

struct RetE7F670 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetE7F670 InitE7F670(ObjE7F670* self);

// 0x7100E7F670
RetE7F670 InitE7F670(ObjE7F670* self) {
    RetE7F670 ret;
    u64 v0 = (u64)(s32)At<u32>(G_7101876210, 0);
    if ((u32)v0 == 0) {
        ret.mUnk00 = 0;
        ret.mUnk08 = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        return ret;
    } else {
        u64 l0 = (v0 << 9) - (v0 << 5);
        u64 l1 = At<u64>(G_7101877130, 0);
        for (;;) {  // warm
            u64 t10 = l0 - 0x1E0ull;  // cold
            u64 nl1 = (u64)l1 + 0x1E0;  // cold
            if (At<u32>(l1, 0) == (u32)(u64)self) {  // cold
                u64 v3 = At<u64>(l1, 0x18);  // cold
                if (v3 == 0) {  // cold
                    ret.mUnk00 = 0;  // cold
                    ret.mUnk08 = kEmptyOwner;  // cold
                    ADD_REF_COUNT(kEmptyOwner);  // cold
                    return ret;  // cold
                }
                new (&ret) Result(((Result (*)(u64))v3)(v3));  // cold
                return ret;  // cold
            } else {
                if (l0 != 0x1E0ull) {  // cold
                    l0 = t10;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    ret.mUnk00 = 0;
                    ret.mUnk08 = kEmptyOwner;
                    bool again;
#pragma nounroll
                    do {
                        u32 t11 = __atomic_load_n(&At<u32>(kEmptyOwner, 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = t11 + 1;
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n(&At<u32>(kEmptyOwner, 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        again = t14 != 0;
                    } while (again);
                    return ret;  // cold
                }
            }
        }
    }
}
