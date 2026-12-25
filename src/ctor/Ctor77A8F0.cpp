// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710077AA78(void*, u64, u64, u64) __asm__("Fn_710077AA78");
Pair2 Fn_ArenaElement_D1Ev(u64, u64, u64, u64) __asm__("_ZN12ArenaElementD1Ev");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Free(u64, u64, u64, u64) __asm__("_Z4FreePv");

struct Obj77A8F0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 Fn_710077A8F0(Obj77A8F0* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_710077A8F0");

// 0x710077A8F0
u32 Fn_710077A8F0(Obj77A8F0* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0x0;
    u32 m7;
    u64 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = At<u32>(frame, 0x10);  // cold
        m7 = v1;  // cold
        m6 = (u64)(u32)a3;  // cold
        m4 = r0;  // cold
        m5 = y0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m7 = v4;
        m6 = a3;
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m7);
    u32 t2 = (u32)(m7);
    if (!((v6 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
    if (!(t2 == (u32)m6)) {
        u64 v7 = At<u64>(a2, 0x0);
        u64 v8 = self->mUnk18;
        u32 v9 = self->mUnk10;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x10) = v7;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x0) = v7;
        At<void*>(frame, 0x8) = (frame + 0x0);
        u32 m37;
        u64 m34;
        u64 m36;
        if ((u64)(u64)((frame + 0x10)) == (u64)(u64)self) {
            m37 = v9;
            m34 = m4;
            m36 = v8;
        } else {
            u64 m21;
            u64 m20;
            u64 m19;
            if (v9 != 0) {
                u64 t3 = (u64)(s32)v9;  // cold
                u64 t4 = (u64)((u64)(s64)(s32)(u32)t3 * (u64)(s64)(s32)0x2C0u);  // cold
                u64 m13;  // cold
                u64 m12;  // cold
                u64 l0 = m4;  // cold
                u64 l1 = v8;  // cold
                u64 l2 = t4;  // cold
                for (;;) {  // cold
                    Pair2 p1 = Fn_ArenaElement_D1Ev(l1, JUNK_X(1), JUNK_X(2), JUNK_X(3));  // cold
                    u64 r1 = p1.x;  // cold
                    u64 y1 = p1.y;  // cold
                    u64 t5 = (u64)(l2 - 0x2C0ull);  // cold
                    if (l2 != 0x2C0ull) {  // cold
                        u64 nl0 = r1;  // cold
                        u64 nl1 = (u64)((u64)l1 + 0x2C0);  // cold
                        u64 nl2 = t5;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;
                    } else {
                        m13 = y1;  // cold
                        m12 = r1;  // cold
                        break;
                    }
                }
                u64 v10 = self->mUnk18;  // cold
                m21 = v10;  // cold
                m20 = m13;  // cold
                m19 = m12;  // cold
            } else {
                m21 = v8;
                m20 = m5;
                m19 = m4;
            }
            u64 v11 = At<u64>(self, 0x8);
            self->mUnk10 = 0x0;
            u64 m26;
            if (v11 == m21) {
                m26 = m19;
            } else {
                u64 r2 = Fn_Free(m21, m20, JUNK_X(2), JUNK_X(3));
                m26 = r2;
            }
            u64 v12 = At<u64>(frame, 0x10);
            u64 v13 = At<u64>(frame, 0x18);
            self->mUnk00 = v12;
            At<u64>(self, 0x8) = 0x0;
            if (v13 != 0) {
                if (v13 == (u64)(u64)((frame + 0x10))) {  // cold
                    At<void*>(self, 0x8) = self;  // cold
                } else {
                    At<void*>(frame, 0x18) = (frame + 0x10);  // cold
                    At<u64>(self, 0x8) = v13;  // cold
                }
            } else {
                At<void*>(frame, 0x18) = (frame + 0x10);
            }
            u32 v14 = At<u32>(frame, 0x20);
            u32 v15 = At<u32>(frame, 0x24);
            self->mUnk10 = v14;
            self->mUnk14 = v15;
            u64 v16 = At<u64>(frame, 0x28);
            self->mUnk18 = v16;
            m37 = v14;
            m34 = m26;
            m36 = v16;
        }
        if (m37 != 0) {
            u64 t6 = (u64)(s32)m37;  // cold
            u64 t7 = (u64)((u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x2C0u);  // cold
            u64 l3 = m34;  // cold
            u64 l4 = m36;  // cold
            u64 l5 = t7;  // cold
            for (;;) {  // cold
                u64 r3 = ((u64 (*)(u64, u64, u64, u64))Fn_ArenaElement_D1Ev)(l4, JUNK_X(1), JUNK_X(2), JUNK_X(3));  // cold
                u64 t8 = (u64)(l5 - 0x2C0ull);  // cold
                if (l5 == 0x2C0ull) {  // cold
                    break;
                } else {
                    u64 nl3 = r3;  // cold
                    u64 nl4 = (u64)((u64)l4 + 0x2C0);  // cold
                    u64 nl5 = t8;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    l5 = nl5;  // cold
                    continue;
                }
            }
        }
        self->mUnk10 = 0x0;
        Fn_710077AA78(self, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
