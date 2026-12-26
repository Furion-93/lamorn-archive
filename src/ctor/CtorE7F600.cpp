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

struct ObjE7F600;

struct RetE7F600 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetE7F600 InitE7F600(ObjE7F600* self);

// 0x7100E7F600
RetE7F600 InitE7F600(ObjE7F600* self) {
    RetE7F600 ret;
    u64 v0 = (u64)(s32)At<u32>(G_7101876210, 0);
    if ((u32)v0 == 0) {
        ret.mUnk00 = 0;
        ret.mUnk08 = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        return ret;
    }
    u64 v1 = At<u64>(G_7101876210, 0xF20);
    u64 t5 = (u64)((v0 << 9) - (v0 << 5));
    u64 l0 = t5;
    u64 l1 = (u64)((u64)v1 + 0x10);
    for (;;) {
        u64 t10 = l0 - 0x1E0ull;
        u64 nl1 = (u64)((u64)l1 + 0x1E0);
        if (At<u32>((void*)l1, -0x10) == (u32)(u64)self) {
            u64 v3 = At<u64>((void*)l1, 0);
            if (v3 == 0) {
                ret.mUnk00 = 0;
                ret.mUnk08 = kEmptyOwner;
                ADD_REF_COUNT(kEmptyOwner);
                return ret;
            }
            new (&ret) Result(((Result (*)(u64))v3)(v3));
            return ret;
        }
        if (l0 != 0x1E0ull) {
            l0 = t10;
            l1 = nl1;
            continue;
        }
        ret.mUnk00 = 0;
        ret.mUnk08 = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        return ret;
    }
}
