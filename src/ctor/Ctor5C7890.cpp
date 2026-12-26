// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101882C18[] __asm__("g_7101882C18");
extern u64 G_7101882C20 __asm__("g_7101882C20");
extern u8 G_7101882C28[] __asm__("g_7101882C28");
extern u8 G_7101882C30[] __asm__("g_7101882C30");
u64 InsertFloats(void*, u64, u64, void*, u64) __asm__("Fn_71005C79BC");
u64 Fn_71005C7B5C(void*, u64) __asm__("Fn_71005C7B5C");
void InsertU32CopiesB(void*, u64, u64, void*, u64) __asm__("_Z16InsertU32CopiesBP16HeapRecordVectorIjEPjlPKj");

struct Obj5C7890 {
    u32 mUnk00;  // 0x00
};

u64 Fn_71005C7890(Obj5C7890* self, f32 f0) __asm__("Fn_71005C7890");

// 0x71005C7890
u64 Fn_71005C7890(Obj5C7890* self, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = At<u32>(G_7101882C18, 0);
    u64 t0 = (u64)(s32)At<u32>(G_7101882C18, 0x4);
    At<f32>(loc8, 0x4) = f0;
    u64 t1 = (u64)(s32)v0;
    u64 t2 = t1 + 1;
    u32 m4;
    u64 m3;
    u64 m1;
    if (t2 > t0) {
        u64 t3 = t0 << 1;
        u64 l0 = (t3 > 1) ? t3 : 0 + 1;
        for (;;) {
            u64 t5 = l0 << 1;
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
        m1 = (u64)self;
    }
    u32 v3 = self->mUnk00;
    u64 v4 = G_7101882C20;
    At<u32>(loc8, 0) = v3;
    u64 t7 = v4 + (m3 << 2);
    u64 m11;
    if ((s32)m4 < (s32)1) {
        m11 = v4;
    } else {
        u64 m5;
        u64 l1 = v4;
        u64 l2 = m3 & 0x3FFFFFFFFFFFFFFFull;
        for (;;) {
            u64 t9 = l2 >> 1;
            u64 t12 = l1 + (t9 << 2);
            u32 v5 = At<u32>(t12, 0);
            u64 t13 = (v5 < v3) ? (l2 + (0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1))) : t9;
            u64 t14 = (u64)((v5 < v3) ? (u64)((u8*)t12 + 0x4) : l1);
            if ((s64)t13 > (s64)0) {
                l1 = t14;
                l2 = t13;
                continue;
            } else {
                m5 = t14;
                break;
            }
        }
        m11 = m5;
    }
    u64 t16 = At<u64>(G_7101882C30, 0) + (m11 - v4);
    u64 m16;
    if (t7 == m11) {
        InsertU32CopiesB(G_7101882C18, m11, 1, loc8, 0);
        u64 r2 = InsertFloats(G_7101882C28, t16, 1, loc8 + 0x4, 0);
        m16 = r2;
    } else {
        u32 v7 = At<u32>(m11, 0);
        u64 m14;
        if (v3 >= v7) {
            At<f32>(t16, 0) = f0;
            m14 = m1;
        } else {
            InsertU32CopiesB(G_7101882C18, m11, 1, loc8, 0);
            u64 r4 = InsertFloats(G_7101882C28, t16, 1, loc8 + 0x4, 0);
            m14 = r4;
        }
        m16 = m14;
    }
    return m16;
}
