// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017754D8[] __asm__("g_71017754D8");
extern ENGINE_API u8 G_710182CAF0[] __asm__("g_710182CAF0");

struct ObjD529FC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
};

void InitD529FC(ObjD529FC* self);

// 0x7100D529FC
void InitD529FC(ObjD529FC* self) {
    self->mUnk00 = G_71017754D8;
    u64 v0 = self->mUnk58;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    u64 m6;
    if ((s32)m1 > (s32)0x0u) {
        m6 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk58;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        u64 r0 = ((u64 (*)(u64))v3)(v1);
        m6 = r0;
    }
    u64 v4 = self->mUnk40;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    u64 m14;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v5 = self->mUnk40;  // cold
        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        u64 r1 = ((u64 (*)(u64))v7)(v5);  // cold
        m14 = r1;  // cold
    } else {
        m14 = m6;
    }
    u64 v8 = self->mUnk30;
    u32 m17;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t9;
    u64 m22;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v9 = self->mUnk30;  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
        u64 r2 = ((u64 (*)(u64))v11)(v9);  // warm 1
        m22 = r2;  // warm 1
    } else {
        m22 = m14;
    }
    u64 v12 = self->mUnk20;
    u32 m25;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t13;
    u64 m30;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v13 = self->mUnk20;  // warm 1
        u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
        u64 r3 = ((u64 (*)(u64))v15)(v13);  // warm 1
        m30 = r3;  // warm 1
    } else {
        m30 = m22;
    }
    u32 v16 = At<u32>(self, -0x4);
    u64 t16 = (u64)((u64)(u64)self + (u64)v16);
    u64 v17 = At<u64>(G_710182CAF0, 0);
    u32 t17 = (__atomic_store_n((u64*)((u8*)v17 + 0x18), t16, __ATOMIC_RELEASE), 0u);

}
