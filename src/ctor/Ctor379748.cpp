// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
u64 ReserveHeapShared37A6D8(void*,
                            u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj379748 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x14];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

struct Arg1_379748 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100379748(Obj379748* self, Arg1_379748* a1) __asm__("Fn_7100379748");

// 0x7100379748
u64 Fn_7100379748(Obj379748* self, Arg1_379748* a1) {
    u8* v0 = (u8*)((u64)(s32)self->mUnk00);
    u64 r0 = Fn_710011B5A4(self, v0 + 0x1);
    u32 v1 = self->mUnk04;
    u64 m15;
    if (v1 != 0) {
        u32 v2 = self->mUnk20;  // cold
        u32 v3 = self->mUnk24;  // cold
        u32 m6;  // cold
        u64 m4;  // cold
        if ((s32)v2 >= (s32)v3) {  // cold
            u64 t2 = (u64)(s32)((v3 == 0) ? 4 : (v3 << 1));  // cold
            u64 r1 = ReserveHeapShared37A6D8((u8*)self + 0x20, t2);  // cold
            m6 = self->mUnk20;  // cold
            m4 = r1;  // cold
        } else {
            m6 = v2;  // warm 1
            m4 = r0;  // warm 1
        }
        u64 v5 = self->mUnk28;  // warm 2
        self->mUnk20 = m6 + 1;  // warm 2
        u8* t4 = (u8*)((u64)(v5 + ((u64)(s32)m6 << 4)));  // warm 2
        At<u64>(t4, 0) = a1->mUnk00;  // warm 2
        u64 v8 = At<u64>(gNullOwner, 0);  // warm 2
        At<u64>(t4, 0x8) = a1->mUnk08;  // warm 2
        a1->mUnk00 = 0;  // warm 2
        a1->mUnk08 = v8;  // warm 2
        ADD_REF_COUNT(v8);  // warm 2
        self->mUnk30 = self->mUnk28;  // warm 2
        m15 = m4;  // warm 2
    } else {
        u64 v10 = (u64)(s32)self->mUnk08;
        u8* t9 = (u8*)((u64)((u64)((u64)self + 0x8) + (v10 << 4)));
        At<u64>(t9, 0x8) = a1->mUnk00;
        u64 v13 = At<u64>(gNullOwner, 0);
        At<u64>(t9, 0x10) = a1->mUnk08;
        a1->mUnk00 = 0;
        a1->mUnk08 = v13;
        ADD_REF_COUNT(v13);
        u32 v14 = self->mUnk08;
        self->mUnk08 = v14 + 1;
        m15 = r0;
    }
    u32 v15 = self->mUnk00;
    self->mUnk00 = v15 + 1;
    return m15;
}
