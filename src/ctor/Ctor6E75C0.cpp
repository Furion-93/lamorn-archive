// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_71006E7784(void*, u64, u64, u64) __asm__("Fn_71006E7784");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Free(u64, u64, u64, u64) __asm__("_Z4FreePv");

struct Obj6E75C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_6E75C0 {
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

struct Arg2_6E75C0 {
    u64 mUnk00;  // 0x00
};

u32 Fn_71006E75C0(Obj6E75C0* self, Arg1_6E75C0* a1, Arg2_6E75C0* a2, u64 a3) __asm__("Fn_71006E75C0");

// 0x71006E75C0
u32 Fn_71006E75C0(Obj6E75C0* self, Arg1_6E75C0* a1, Arg2_6E75C0* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0x10) = 0;
    u32 m7;
    u64 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame + 0x10, 4, 0);  // cold
        m7 = At<u32>(frame, 0x10);  // cold
        m6 = (u64)(u32)a3;  // cold
        m4 = r0;  // cold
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
        u32 m19;
        u64 m18;
        u64 m17;
        if ((u64)(frame + 0x10) == (u64)self) {
            m19 = v9;
            m18 = v8;
            m17 = m4;
        } else {
            u64 m13;
            u64 m12;
            if (v9 == 0) {
                m13 = v8;
                m12 = m4;
            } else {
                u64 t3 = (u64)(s32)v9;
                u64 t4 = v8 + (t3 << 4);
                u64 m11;
                u64 l0 = m4;
                u64 l1 = v8;
                for (;;) {
                    u32 m9 = DROP_REF_COUNT(At<u64>(l1, 0x8));
                    u64 m10;
                    if ((s32)m9 > 0) {
                        m10 = l0;
                    } else {
                        u64 v11 = At<u64>(l1, 0x8);
                        u64 v13 = (u64)VtableEntry(v11, 0x8);
                        u64 r1 = ((u64 (*)(u64, u64, u64, u64))v13)(v11, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                        m10 = r1;
                    }
                    if ((u64)l1 + 0x10 != t4) {
                        l0 = m10;
                        l1 = (u64)l1 + 0x10;
                        continue;
                    }
                    m11 = m10;
                    break;
                }
                m13 = self->mUnk18;
                m12 = m11;
            }
            u64 v15 = self->mUnk08;
            self->mUnk10 = 0;
            u64 m14;
            if (v15 == m13) {
                m14 = m12;
            } else {
                u64 r2 = Free(m13, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                m14 = r2;
            }
            u64 v17 = At<u64>(frame, 0x18);
            self->mUnk00 = At<u64>(frame, 0x10);
            self->mUnk08 = 0;
            if (v17 != 0) {
                if (v17 == (u64)(frame + 0x10)) {  // cold
                    At<void*>(self, 0x8) = self;  // cold
                } else {
                    At<void*>(frame, 0x18) = (frame + 0x10);  // warm 1
                    self->mUnk08 = v17;  // warm 1
                }
            } else {
                At<void*>(frame, 0x18) = (frame + 0x10);
            }
            u32 v18 = At<u32>(frame, 0x20);
            u32 v19 = At<u32>(frame, 0x24);
            self->mUnk10 = v18;
            self->mUnk14 = v19;
            u64 v20 = At<u64>(frame, 0x28);
            self->mUnk18 = v20;
            m19 = v18;
            m18 = v20;
            m17 = m14;
        }
        if (m19 != 0) {
            u8* t9 = (u8*)((u64)(m18 + ((u64)(s32)m19 << 4)));
            u64 l2 = m17;
            u64 l3 = m18;
            for (;;) {
                u32 m22 = DROP_REF_COUNT(At<u64>(l3, 0x8));
                u64 m23;
                if ((s32)m22 > 0) {
                    m23 = l2;
                } else {
                    u64 v22 = At<u64>(l3, 0x8);
                    u64 v24 = (u64)VtableEntry(v22, 0x8);
                    u64 r3 = ((u64 (*)(u64, u64, u64, u64))v24)(v22, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                    m23 = r3;
                }
                if (t9 != (u8*)((u64)l3 + 0x10)) {
                    l2 = m23;
                    l3 = (u64)l3 + 0x10;
                    continue;
                }
                break;
            }
        }
        self->mUnk10 = 0;
        Fn_71006E7784(self, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
