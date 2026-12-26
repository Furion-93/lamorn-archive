// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_710033BB38(void*, u32) __asm__("Fn_710033BB38");
void ReserveHeapShared37A6D8(void*,
                             u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj49A078 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x14];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

u64 Init49A078(Obj49A078* self);

// 0x710049A078
u64 Init49A078(Obj49A078* self) {
    Fn_710033BB38((u8*)self + 0x18, 1);
    u64 v0 = self->mUnk50;
    u64 v1 = self->mUnk58;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    u8* v2 = (u8*)((u64)(s32)self->mUnk18);
    Fn_710011B5A4((u8*)self + 0x18, v2 + 0x1);
    u32 v3 = (u32)self->mUnk1C;
    u64 v4 = At<u64>(gNullOwner, 0);
    u64 m17;
    if (v3 != 0) {
        u32 v5 = self->mUnk38;  // cold
        u32 v6 = self->mUnk3C;  // cold
        u32 m8;  // cold
        u64 m6;  // cold
        if ((s32)v5 >= (s32)v6) {  // cold
            u32 t4 = (u32)(v6 << 1);  // cold
            u32 t5 = (u32)((v6 == 0) ? 4 : t4);  // cold
            u64 t6 = (u64)(s32)t5;  // cold
            ReserveHeapShared37A6D8((u8*)self + 0x38, t6);  // cold
            m8 = self->mUnk38;  // cold
            m6 = (u64)kEmptyOwner;  // cold
        } else {
            m8 = v5;  // cold
            m6 = v4;  // cold
        }
        u64 v8 = self->mUnk40;  // cold
        u32 t7 = (u32)(m8 + 1);  // cold
        self->mUnk38 = t7;  // cold
        u8* t8 = (u8*)((u64)(v8 + ((u64)(s32)m8 << 4)));  // cold
        At<u64>(t8, 0) = v0;  // cold
        At<u64>(t8, 0x8) = v1;  // cold
        __atomic_add_fetch((u32*)((u8*)m6 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        self->mUnk48 = self->mUnk40;  // cold
        m17 = m6;  // cold
    } else {
        u64 v10 = (u64)(s32)self->mUnk20;
        u8* t13 = (u8*)((u64)((u64)((u64)self + 0x20) + (v10 << 4)));
        At<u64>(t13, 0x8) = v0;
        At<u64>(t13, 0x10) = v1;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 1, __ATOMIC_ACQ_REL);
        u32 v11 = self->mUnk20;
        u32 t18 = (u32)(v11 + 1);
        self->mUnk20 = t18;
        m17 = v4;
    }
    u32 v12 = self->mUnk18;
    u32 t19 = (u32)(v12 + 1);
    self->mUnk18 = t19;
    u32 m23;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)m17 + 0x8), 1, __ATOMIC_ACQ_REL);
    m23 = t21;
    if ((s32)m23 <= 0) {
        u64 v14 = (u64)VtableEntry(m17, 0x8);  // cold
        return ((u64 (*)(u64, u64))v14)(m17, v14);  // cold
    }
    return m17;
}
