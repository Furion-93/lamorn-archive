// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern ENGINE_API u8 G_7101784F08[] __asm__("g_7101784F08");
extern u8 G_7101787D80[] __asm__("g_7101787D80");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71000FBD68(u64) __asm__("Fn_71000FBD68");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_71001558A4(u64, void*) __asm__("Fn_71001558A4");

struct ObjDDB748 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x40];
    u64 mUnkA0;  // 0xA0
};

u64 InitDDB748(ObjDDB748* self);

// 0x7100DDB748
u64 InitDDB748(ObjDDB748* self) {
    self->mUnk00 = G_7101787D80;
    u64 v0 = self->mUnk28;
    if (!(v0 == 0)) {
        Fn_71001558A4(v0, self);
        u64 v1 = At<u64>(self, 0x30);
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        if ((s32)m1 <= (s32)0x0u) {
            u64 v2 = At<u64>(self, 0x30);  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            ((void (*)(u64))v4)(v2);  // cold
        }
        self->mUnk28 = 0x0;
        At<void*>(self, 0x30) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v5 = self->mUnkA0;
    if (!(v5 == 0)) {
        u32 m17;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v5), 0x1u, __ATOMIC_ACQ_REL);
        m17 = t9;
        if ((s32)m17 <= (s32)0x0u) {
            Fn_71000FBD68(v5);  // warm 1
            Fn_71000FBF14(v5);  // warm 1
        }
        self->mUnkA0 = 0x0;
    }
    self->mUnk00 = (G_7101784F08 + 0x10);
    u64 v6 = self->mUnk58;
    u32 m32;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m32 = t13;
    if (!((s32)m32 > (s32)0x0u)) {
        u64 v7 = self->mUnk58;
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(u64))v9)(v7);
    }
    u64 v10 = self->mUnk28;
    self->mUnk00 = (G_7101784060 + 0x10);
    if (v10 != 0) {
        Fn_71001558A4(v10, self);  // cold
        u64 v11 = At<u64>(self, 0x30);  // cold
        u32 m40;  // cold
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m40 = t17;  // cold
        if ((s32)m40 <= (s32)0x0u) {  // cold
            u64 v12 = At<u64>(self, 0x30);  // cold
            u64 v13 = At<u64>((void*)v12, 0x0);  // cold
            u64 v14 = At<u64>((void*)v13, 0x8);  // cold
            ((void (*)(u64))v14)(v12);  // cold
        }
        self->mUnk28 = 0x0;  // cold
        At<void*>(self, 0x30) = G_7101825338;  // cold
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    u64 v15 = self->mUnk40;
    u32 m57;
    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m57 = t25;
    if ((s32)m57 <= (s32)0x0u) {
        u64 v16 = self->mUnk40;  // warm 10
        u64 v17 = At<u64>((void*)v16, 0x0);  // warm 10
        u64 v18 = At<u64>((void*)v17, 0x8);  // warm 10
        ((void (*)(u64))v18)(v16);  // warm 10
    }
    u64 v19 = At<u64>(self, 0x30);
    u32 m65;
    u32 t29 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m65 = t29;
    if ((s32)m65 <= (s32)0x0u) {
        u64 v20 = At<u64>(self, 0x30);  // cold
        u64 v21 = At<u64>((void*)v20, 0x0);  // cold
        u64 v22 = At<u64>((void*)v21, 0x8);  // cold
        ((void (*)(u64))v22)(v20);  // cold
    }
    return Fn_71000FBF14((u64)(u64)self);
}
