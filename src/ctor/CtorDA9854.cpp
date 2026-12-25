// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101783F30[] __asm__("g_7101783F30");
extern ENGINE_API u8 G_7101784038[] __asm__("g_7101784038");
extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
u64 Fn_71000FBF14(void*) __asm__("Fn_71000FBF14");
void Fn_7100155824(void*) __asm__("Fn_7100155824");

struct ObjDA9854 {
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

u64 InitDA9854(ObjDA9854* self);

// 0x7100DA9854
u64 InitDA9854(ObjDA9854* self) {
    self->mUnk00 = G_7101783F30;
    u64 v0 = self->mUnk70;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk70;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    self->mUnk00 = (G_7101784038 + 0x10);
    u64 v4 = self->mUnk58;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if (!((s32)m9 > (s32)0x0u)) {
        u64 v5 = self->mUnk58;
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        ((void (*)(u64))v7)(v5);
    }
    self->mUnk00 = (G_7101784060 + 0x10);
    u64 v8 = self->mUnk28;
    if (v8 != 0) {
        Fn_7100155824(self);
    }
    u64 v9 = self->mUnk40;
    u32 m23;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m23 = t9;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v10 = self->mUnk40;  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64))v12)(v10);  // cold
    }
    u64 v13 = self->mUnk30;
    u32 m31;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m31 = t13;
    if ((s32)m31 <= (s32)0x0u) {
        u64 v14 = self->mUnk30;  // cold
        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x8);  // cold
        ((void (*)(u64))v16)(v14);  // cold
    }
    return Fn_71000FBF14(self);
}
