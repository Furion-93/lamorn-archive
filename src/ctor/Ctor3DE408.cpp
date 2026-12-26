// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");

struct Obj3DE408 {
    u8 mPad00[0xA8];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x1C];
    u32 mUnkCC;  // 0xCC
};

u64 Fn_71003DE408(Obj3DE408* self, u64 a1) __asm__("Fn_71003DE408");

// 0x71003DE408
u64 Fn_71003DE408(Obj3DE408* self, u64 a1) {
    u32 v0 = self->mUnkCC;
    void* m2;
    u64 m0;
    bool m1;
    if (((v0 >> 31) & 1) == 0) {
        u64 v1 = self->mUnkA8;  // cold
        u8* t0 = (u8*)((u64)(v1 + ((u64)v0 << 4)));  // cold
        u64 v2 = At<u64>(t0, 0);  // cold
        u64 v3 = At<u64>(t0, 0x8);  // cold
        m2 = (u8*)v3 + 0x8;  // cold
        m0 = v3;  // cold
        m1 = (v2 == 0);  // cold
    } else {
        u64 v4 = At<u64>(gNullOwner, 0);
        m2 = (u8*)v4 + 0x8;
        m0 = v4;
        m1 = 1;
    }
    __atomic_add_fetch((u32*)((u8*)m2), 1, __ATOMIC_ACQ_REL);
    u32 m6;
    u32 t7 = __atomic_sub_fetch((u32*)((u8*)m0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m6 = t7;
    u64 m11;
    if ((s32)m6 <= 0) {
        u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(m0, 0), 0x8)))(m0);  // warm 1
        m11 = r0;  // warm 1
    } else {
        m11 = m0;
    }
    if (m1) {
        return m11;
    } else {
        u32 v7 = self->mUnkCC;
        u64 v8 = self->mUnkA8;
        u8* t10 = (u8*)((u64)(v8 + ((u64)v7 << 4)));
        u64 v9 = At<u64>(t10, 0);
        u64 v10 = At<u64>(t10, 0x8);
        __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 1, __ATOMIC_ACQ_REL);
        u64 r1 = ((u64 (*)(u64, u64))(At<u64>(At<u8*>(v9, 0), 0x70)))(v9, a1);
        u32 m15;
        u32 t16 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 1, __ATOMIC_ACQ_REL);
        m15 = t16;
        if ((s32)m15 <= 0) {
            u64 v14 = (u64)VtableEntry(v10, 0x8);  // warm 1
            return ((u64 (*)(u64, u64))v14)(v10, v14);  // warm 1
        } else {
            return r1;
        }
    }
}
