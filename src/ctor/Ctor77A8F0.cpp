// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_710077AA78(void*, u64, u64, u64) __asm__("Fn_710077AA78");
Pair2 DestroyArenaElement(u64, u64, u64, u64) __asm__("_ZN12ArenaElementD1Ev");
Pair2 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Free(u64, u64, u64, u64) __asm__("_Z4FreePv");

struct Obj77A8F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_77A8F0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct Arg2_77A8F0 {
    u64 mUnk00;  // 0x00
};

u32 Fn_710077A8F0(Obj77A8F0* self, Arg1_77A8F0* a1, Arg2_77A8F0* a2, u64 a3) __asm__("Fn_710077A8F0");

// 0x710077A8F0
u32 Fn_710077A8F0(Obj77A8F0* self, Arg1_77A8F0* a1, Arg2_77A8F0* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0x10) = 0;
    u32 m7;
    u64 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = CInputStream_Read(a1, frame + 0x10, 4, 0);  // cold
        m7 = At<u32>(frame, 0x10);  // cold
        m6 = (u64)(u32)a3;  // cold
        m4 = p0.x;  // cold
        m5 = p0.y;  // cold
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m7 = v4;
        m6 = a3;
        m4 = (u64)self;
        m5 = (u64)a1;
    }
    u32 v6 = a1->mUnk38;
    u32 t1 = (u32)__builtin_bswap32(m7);
    u32 t2 = m7;
    if (!((v6 != 0))) {
        t2 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
    if (!(t2 == (u32)m6)) {
        u64 v7 = a2->mUnk00;
        u64 v8 = self->mUnk18;
        u32 v9 = self->mUnk10;
        At<u64>(frame, 0x20) = 0;
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x10) = v7;
        At<u64>(frame, 0x18) = 0;
        At<u64>(frame, 0) = v7;
        At<void*>(frame, 0x8) = frame;
        u32 m37;
        u64 m34;
        u64 m36;
        if ((u64)(frame + 0x10) == (u64)self) {
            m37 = v9;
            m34 = m4;
            m36 = v8;
        } else {
            u64 m21;
            u64 m20;
            u64 m19;
            if (v9 != 0) {
                u64 t3 = (u64)(s32)v9;  // cold
                u64 t4 = (u64)(s64)(s32)(u32)t3 * (u64)(s64)(s32)0x2C0u;  // cold
                u64 m13;  // cold
                u64 m12;  // cold
                u64 l0 = m4;  // cold
                u64 l1 = v8;  // cold
                u64 l2 = t4;  // cold
                for (;;) {  // cold
                    Pair2 p1 = DestroyArenaElement(l1, JUNK_X(1), JUNK_X(2), JUNK_X(3));  // cold
                    u64 r1 = p1.x;  // cold
                    u64 y1 = p1.y;  // cold
                    u64 t5 = l2 - 0x2C0ull;  // cold
                    if (l2 == 0x2C0ull) {  // cold
                        m13 = y1;  // cold
                        m12 = r1;  // cold
                        break;
                    }
                    l0 = r1;  // cold
                    l1 = (u64)l1 + 0x2C0;  // cold
                    l2 = t5;  // cold
                }
                m21 = self->mUnk18;  // cold
                m20 = m13;  // cold
                m19 = m12;  // cold
            } else {
                m21 = v8;
                m20 = m5;
                m19 = m4;
            }
            u64 v11 = self->mUnk08;
            self->mUnk10 = 0;
            u64 m26;
            if (v11 == m21) {
                m26 = m19;
            } else {
                u64 r2 = Free(m21, m20, JUNK_X(2), JUNK_X(3));
                m26 = r2;
            }
            u64 v13 = At<u64>(frame, 0x18);
            self->mUnk00 = At<u64>(frame, 0x10);
            self->mUnk08 = 0;
            if (v13 != 0) {
                if (v13 == (u64)(frame + 0x10)) {  // cold
                    At<void*>(self, 0x8) = self;  // cold
                } else {
                    At<void*>(frame, 0x18) = (frame + 0x10);  // cold
                    self->mUnk08 = v13;  // cold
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
            u64 t7 = (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x2C0u;  // cold
            u64 l3 = m34;  // cold
            u64 l4 = m36;  // cold
            u64 l5 = t7;  // cold
            for (;;) {  // cold
                u64 r3 = ((u64 (*)(u64, u64, u64, u64))DestroyArenaElement)(l4, JUNK_X(1), JUNK_X(2), JUNK_X(3));  // cold
                u64 t8 = l5 - 0x2C0ull;  // cold
                if (l5 == 0x2C0ull) {  // cold
                    break;
                }
                l3 = r3;  // cold
                l4 = (u64)l4 + 0x2C0;  // cold
                l5 = t8;  // cold
            }
        }
        self->mUnk10 = 0;
        Fn_710077AA78(self, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
