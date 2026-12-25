// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern ENGINE_API u8 G_7101784F08[] __asm__("g_7101784F08");
extern u8 G_710179F1D8[] __asm__("g_710179F1D8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
Pair2 Fn_71001558A4(u64, void*) __asm__("Fn_71001558A4");

struct ObjDFFCBC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x48];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

void InitDFFCBC(ObjDFFCBC* self, u64 a1);

// 0x7100DFFCBC
void InitDFFCBC(ObjDFFCBC* self, u64 a1) {
    self->mUnk00 = G_710179F1D8;
    u64 v0 = self->mUnk28;
    if (!(v0 == 0)) {
        Pair2 p0 = Fn_71001558A4(v0, self);
        u64 y0 = p0.y;
        u64 v1 = At<u64>(self, 0x30);
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        if ((s32)m1 <= (s32)0x0u) {
            u64 v2 = At<u64>(self, 0x30);  // warm 1
            u64 v3 = At<u64>((void*)v2, 0x0);  // warm 1
            u64 v4 = At<u64>((void*)v3, 0x8);  // warm 1
            Pair2 p1 = ((Pair2 (*)(u64))v4)(v2);  // warm 1
            u64 y1 = p1.y;  // warm 1
        }
        self->mUnk28 = 0x0;
        At<void*>(self, 0x30) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v5 = self->mUnkB0;
    u64 v6 = (u64)(s32)self->mUnkA8;
    u64 m25;
    if ((u32)v6 == 0) {
        m25 = v5;
    } else {
        u64 t8 = (u64)(v5 + (v6 << 4));
        u64 l2 = v5;
        for (;;) {
            u64 v7 = At<u64>((void*)l2, 0x8);
            u32 m18;
            u32 t10 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m18 = t10;
            if ((s32)m18 <= (s32)0x0u) {
                u64 v8 = At<u64>((void*)l2, 0x8);  // warm 1
                u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
                u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
                Pair2 p2 = ((Pair2 (*)(u64))v10)(v8);  // warm 1
                u64 y2 = p2.y;  // warm 1
            }
            if ((u8*)((u64)l2 + 0x10) != (u8*)t8) {
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u64 v11 = self->mUnkB0;
        m25 = v11;
    }
    Fn_71000FBF14(m25);
    self->mUnk00 = (G_7101784F08 + 0x10);
    u64 v12 = self->mUnk58;
    u32 m27;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m27 = t14;
    if (!((s32)m27 > (s32)0x0u)) {
        u64 v13 = self->mUnk58;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        ((void (*)(u64))v15)(v13);
    }
    u64 v16 = self->mUnk28;
    self->mUnk00 = (G_7101784060 + 0x10);
    if (v16 != 0) {
        Fn_71001558A4(v16, self);  // cold
        u64 v17 = At<u64>(self, 0x30);  // cold
        u32 m35;  // cold
        u32 t18 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m35 = t18;  // cold
        if ((s32)m35 <= (s32)0x0u) {  // cold
            u64 v18 = At<u64>(self, 0x30);  // cold
            u64 v19 = At<u64>((void*)v18, 0x0);  // cold
            u64 v20 = At<u64>((void*)v19, 0x8);  // cold
            ((void (*)(u64))v20)(v18);  // cold
        }
        self->mUnk28 = 0x0;  // cold
        At<void*>(self, 0x30) = G_7101825338;  // cold
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    ReleaseRefAtWarm1((u8*)self + 0x40);
    ReleaseRefAtWarm1((u8*)self + 0x30);
    Fn_71000FBF14((u64)(u64)self);
}
