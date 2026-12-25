// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101882C18[] __asm__("g_7101882C18");
extern u64 G_7101882C20 __asm__("g_7101882C20");
extern u8 G_7101882C28[] __asm__("g_7101882C28");
extern u8 G_7101882C30[] __asm__("g_7101882C30");
u64 Fn_71005C79BC(void*, u64, u64, void*, u64) __asm__("Fn_71005C79BC");
u64 Fn_71005C7B5C(void*, u64) __asm__("Fn_71005C7B5C");
void Fn_InsertU32CopiesB(void*, u64, u64, void*, u64) __asm__("_Z16InsertU32CopiesBP16HeapRecordVectorIjEPjlPKj");

struct Obj5C7890 {
    u32 mUnk00;  // 0x00
};

u64 Fn_71005C7890(Obj5C7890* self, f32 f0) __asm__("Fn_71005C7890");

// 0x71005C7890
u64 Fn_71005C7890(Obj5C7890* self, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = At<u32>(G_7101882C18, 0);
    u32 v1 = At<u32>(G_7101882C18, 0x4);
    u64 t0 = (u64)(s32)v1;
    At<f32>(loc8, 0x4) = f0;
    u64 t1 = (u64)(s32)v0;
    u64 t2 = (u64)(t1 + 0x1ull);
    u32 m4;
    u64 m3;
    u64 m1;
    if (t2 > t0) {
        u64 t3 = (u64)(t0 << 1);
        u64 t4 = (u64)((t3 > 0x1ull) ? t3 : 0x0ull + 1);
        u64 l0 = t4;
        for (;;) {
            u64 t5 = (u64)(l0 << 1);
            if (l0 < t2) {
                l0 = t5;
                continue;
            } else {
                break;
            }
        }
        u64 r0 = Fn_71005C7B5C(G_7101882C18, l0);
        u32 v2 = At<u32>(G_7101882C18, 0);
        u64 t6 = (u64)(s32)v2;
        m4 = v2;
        m3 = t6;
        m1 = r0;
    } else {
        m4 = v0;
        m3 = t1;
        m1 = (u64)(u64)self;
    }
    u32 v3 = self->mUnk00;
    u64 v4 = G_7101882C20;
    At<u32>(loc8, 0x0) = v3;
    u64 t7 = (u64)(v4 + (m3 << 2));
    u64 m11;
    if ((s32)m4 < (s32)0x1u) {
        m11 = v4;
    } else {
        u64 t8 = (u64)(m3 & 0x3FFFFFFFFFFFFFFFull);
        u64 m5;
        u64 l1 = v4;
        u64 l2 = t8;
        for (;;) {
            u64 t9 = (u64)(l2 >> 1);
            u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
            u64 t11 = (u64)(l2 + t10);
            u64 t12 = (u64)(l1 + (t9 << 2));
            u32 v5 = At<u32>((void*)t12, 0x0);
            u64 t13 = (u64)((v5 < v3) ? t11 : t9);
            u64 t14 = (u64)((v5 < v3) ? (u64)(u64)((u8*)t12 + 0x4) : l1);
            if ((s64)t13 > (s64)0x0ull) {
                u64 nl1 = t14;
                u64 nl2 = t13;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m5 = t14;
                break;
            }
        }
        m11 = m5;
    }
    u64 t15 = (u64)(m11 - v4);
    u64 v6 = At<u64>(G_7101882C30, 0);
    u64 t16 = (u64)(v6 + t15);
    u64 m16;
    if (t7 == m11) {
        Fn_InsertU32CopiesB(G_7101882C18, m11, 0x1, (loc8 + 0x0), 0x0);
        u64 r2 = Fn_71005C79BC(G_7101882C28, t16, 0x1, (loc8 + 0x4), 0x0);
        m16 = r2;
    } else {
        u32 v7 = At<u32>((void*)m11, 0x0);
        u64 m14;
        if (v3 >= v7) {
            At<f32>((void*)t16, 0x0) = f0;
            m14 = m1;
        } else {
            Fn_InsertU32CopiesB(G_7101882C18, m11, 0x1, (loc8 + 0x0), 0x0);
            u64 r4 = Fn_71005C79BC(G_7101882C28, t16, 0x1, (loc8 + 0x4), 0x0);
            m14 = r4;
        }
        m16 = m14;
    }
    return m16;
}
