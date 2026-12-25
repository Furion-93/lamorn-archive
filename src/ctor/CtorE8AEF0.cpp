// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101784038[] __asm__("g_7101784038");
extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern u8 G_71017B8300[] __asm__("g_71017B8300");
u64 Fn_7100155824(void*) __asm__("Fn_7100155824");

struct ObjE8AEF0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x10];
    u64 mUnk70;  // 0x70
};

void InitE8AEF0(ObjE8AEF0* self);

// 0x7100E8AEF0
void InitE8AEF0(ObjE8AEF0* self) {
    self->mUnk00 = G_71017B8300;
    u64 v0 = self->mUnk70;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    u64 m6;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk70;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        u64 r0 = ((u64 (*)(u64))v3)(v1);  // cold
        m6 = r0;  // cold
    } else {
        m6 = (u64)(u64)self;
    }
    self->mUnk00 = (G_7101784038 + 0x10);
    u64 v4 = self->mUnk58;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    u64 m14;
    if ((s32)m9 > (s32)0x0u) {
        m14 = m6;
    } else {
        u64 v5 = self->mUnk58;
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        u64 r1 = ((u64 (*)(u64))v7)(v5);
        m14 = r1;
    }
    self->mUnk00 = (G_7101784060 + 0x10);
    u64 v8 = self->mUnk28;
    u64 m20;
    if (v8 != 0) {
        u64 r2 = Fn_7100155824(self);
        m20 = r2;
    } else {
        m20 = m14;
    }
    u64 v9 = self->mUnk40;
    u32 m23;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m23 = t9;
    u64 m28;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v10 = self->mUnk40;  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        u64 r3 = ((u64 (*)(u64))v12)(v10);  // cold
        m28 = r3;  // cold
    } else {
        m28 = m20;
    }
    u64 v13 = self->mUnk30;
    u32 m31;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m31 = t13;
    if ((s32)m31 <= (s32)0x0u) {
        u64 v14 = self->mUnk30;  // cold
        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x8);  // cold
        ((u64 (*)(u64, u64))v16)(v14, v16);  // cold
        return;  // cold
    } else {
        return;
    }
}
