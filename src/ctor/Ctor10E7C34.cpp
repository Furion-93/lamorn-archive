// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71004D1AE8(void*, u64) __asm__("Fn_71004D1AE8");
u64 Free(u64) __asm__("_Z4FreePv");
void ConstructString(void*, u64, u64, void*) __asm__("_ZN6StringC1EPKcm");
u64 Fn_String_aSEOS_(u64, void*) __asm__("_ZN6StringaSEOS_");

struct Obj10E7C34 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
};

struct Arg1_10E7C34 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
};

u64 Fn_71010E7C34(Obj10E7C34* self, Arg1_10E7C34* a1) __asm__("Fn_71010E7C34");

// 0x71010E7C34
[[gnu::cold]] u64 Fn_71010E7C34(Obj10E7C34* self, Arg1_10E7C34* a1) {
    alignas(8) u8 loc8[0x18];
    alignas(1) u8 loc3F[1];
    ConstructString(loc8, self->mUnk08, 0xFFFFFFFFFFFFFFFF, loc3F);
    Fn_String_aSEOS_((u64)((u64)a1 + 0x8), loc8);
    u64 v1 = At<u64>(loc8, 0x8);
    if (v1 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        if ((t0 != 1) == 0) {  // cold
            Free(At<u64>(loc8, 0x8));
        }
    }
    u64 v3 = (u64)(s32)self->mUnk30;
    u64 r3 = Fn_71004D1AE8((u8*)a1 + 0x20, v3);
    u32 v4 = self->mUnk30;
    u64 m18;
    if ((s32)v4 < (s32)1) {
        m18 = r3;
    } else {
        u64 m14;
        u64 l0 = 0;
        for (;;) {
            u64 t4 = l0 + (l0 << 1);  // count 10
            u64 t5 = (u64)((u8*)self->mUnk38) + (t4 << 3);  // count 10
            ConstructString(loc8, At<u64>(t5, 0), 0xFFFFFFFFFFFFFFFF, loc3F);  // count 10
            u64 v7 = a1->mUnk38;  // count 10
            u64 r5 = Fn_String_aSEOS_(v7 + (t4 << 3), loc8);  // count 10
            u64 v8 = At<u64>(loc8, 0x8);  // count 10
            u64 m12;
            if (v8 != 0) {  // count 10
                u32 t7 = __atomic_fetch_sub(&At<u32>(v8, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                u64 m10;
                if ((t7 != 1) != 0) {  // cold
                    m10 = r5;
                } else {
                    u64 r6 = Free(At<u64>(loc8, 0x8));  // cold
                    m10 = r6;  // cold
                }
                m12 = m10;
            } else {
                m12 = r5;
            }
            u64 v10 = (u64)(s32)self->mUnk30;  // cold
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v10) {  // cold
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                m14 = m12;
                break;
            }
        }
        m18 = m14;
    }
    a1->mUnk40 = self->mUnk40;
    a1->mUnk44 = self->mUnk44;
    a1->mUnk48 = self->mUnk48;
    return m18;
}
