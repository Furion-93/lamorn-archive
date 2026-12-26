// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_String_aSERKS_(void*, u64) __asm__("_ZN6StringaSERKS_");

struct ObjF10EE0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct RetF10EE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

struct Arg1_F10EE0 {
    u32 mUnk00;  // 0x00
};

RetF10EE0 Fn_7100F10EE0(ObjF10EE0* self, Arg1_F10EE0* a1) __asm__("Fn_7100F10EE0");

// 0x7100F10EE0
RetF10EE0 Fn_7100F10EE0(ObjF10EE0* self, Arg1_F10EE0* a1) {
    RetF10EE0 ret;
    u64 v0 = self->mUnk30;
    ret.mUnk00 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v0, 0x10);
    ret.mUnk08 = v2;
    ret.mUnk10 = At<u64>((void*)v0, 0x18);
    u64 m4;
    if (v2 != 0) {
        ADD_REF_COUNT(v2);  // cold
        m4 = self->mUnk30;  // cold
    } else {
        m4 = v0;
    }
    u64 v5 = (u64)(s32)At<u32>((void*)m4, 0x70);
    if ((u32)v5 == 0) {
        return ret;
    }
    u64 v6 = At<u64>((void*)m4, 0x78);
    u64 t4 = (u64)(v5 + (v5 << 1));
    u32 v7 = a1->mUnk00;
    u64 l0 = (u64)((u64)v6 + 0x18);
    u64 l1 = t4 << 4;
    for (;;) {
        if (At<u32>((void*)l0, -0x18) == v7) {
            Fn_String_aSERKS_(&ret, l0);  // cold
            return ret;  // cold
        }
        u64 t6 = l1 - 0x30ull;
        if (l1 != 0x30ull) {
            l0 = (u64)((u64)l0 + 0x30);  // warm 10
            l1 = t6;  // warm 10
            continue;  // warm 10
        }
        return ret;
    }
}
