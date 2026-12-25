// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern ENGINE_API u8 G_7101784F08[] __asm__("g_7101784F08");
extern u8 G_71017B0D58[] __asm__("g_71017B0D58");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_71000FBF14(void*, u64) __asm__("Fn_71000FBF14");
Pair2 Fn_7100155824(void*, u64) __asm__("Fn_7100155824");

struct ObjE31678 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x48];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u64 mUnkC0;  // 0xC0
};

u64 InitE31678(ObjE31678* self);

// 0x7100E31678
u64 InitE31678(ObjE31678* self) {
    u64 v0 = self->mUnkC0;
    self->mUnk00 = G_71017B0D58;
    u64 m11;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v2 = At<u64>(G_710182C348, 0);  // cold
        u64 t0 = (u64)(v0 - v2);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v3 = At<u64>((u8*)v1 + (u64)t2, 0x0);  // cold
        u64 v4 = G_710182C368;  // cold
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;  // cold
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // cold
            u64 r0 = p0.x;  // cold
            u64 y0 = p0.y;  // cold
            m5 = y0;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnkA8;
    u32 m13;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t6;
    u64 m19;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v8 = self->mUnkA8;  // cold
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(v8, m11);  // cold
        u64 r1 = p1.x;  // cold
        u64 y1 = p1.y;  // cold
        m19 = y1;  // cold
    } else {
        m19 = m11;
    }
    self->mUnk00 = (G_7101784F08 + 0x10);
    u64 v11 = self->mUnk58;
    u32 m21;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m21 = t10;
    u64 m27;
    if ((s32)m21 > (s32)0x0u) {
        m27 = m19;
    } else {
        u64 v12 = self->mUnk58;
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64, u64))v14)(v12, m19);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        m27 = y2;
    }
    self->mUnk00 = (G_7101784060 + 0x10);
    u64 v15 = self->mUnk28;
    u64 m33;
    if (v15 != 0) {
        Pair2 p3 = Fn_7100155824(self, m27);  // cold
        u64 r3 = p3.x;  // cold
        u64 y3 = p3.y;  // cold
        m33 = y3;  // cold
    } else {
        m33 = m27;
    }
    u64 v16 = self->mUnk40;
    u32 m35;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m35 = t14;
    u64 m41;
    if ((s32)m35 <= (s32)0x0u) {
        u64 v17 = self->mUnk40;  // cold
        u64 v18 = At<u64>((void*)v17, 0x0);  // cold
        u64 v19 = At<u64>((void*)v18, 0x8);  // cold
        Pair2 p4 = ((Pair2 (*)(u64, u64))v19)(v17, m33);  // cold
        u64 r4 = p4.x;  // cold
        u64 y4 = p4.y;  // cold
        m41 = y4;  // cold
    } else {
        m41 = m33;
    }
    u64 v20 = self->mUnk30;
    u32 m43;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m43 = t18;
    u64 m49;
    if ((s32)m43 <= (s32)0x0u) {
        u64 v21 = self->mUnk30;  // cold
        u64 v22 = At<u64>((void*)v21, 0x0);  // cold
        u64 v23 = At<u64>((void*)v22, 0x8);  // cold
        Pair2 p5 = ((Pair2 (*)(u64, u64))v23)(v21, m41);  // cold
        u64 r5 = p5.x;  // cold
        u64 y5 = p5.y;  // cold
        m49 = y5;  // cold
    } else {
        m49 = m41;
    }
    return Fn_71000FBF14(self, m49);
}
