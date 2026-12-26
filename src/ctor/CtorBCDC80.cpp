// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Free(u64, u64, u64, u64) __asm__("_Z4FreePv");
void ReserveArenaStrings(void*, u64, u64, u64) __asm__("_Z19ReserveArenaStringsP11ArenaVectorI6StringEm");

struct ObjBCDC80 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_BCDC80 {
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

struct Arg2_BCDC80 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100BCDC80(ObjBCDC80* self, Arg1_BCDC80* a1, Arg2_BCDC80* a2, u64 a3) __asm__("Fn_7100BCDC80");

// 0x7100BCDC80
u32 Fn_7100BCDC80(ObjBCDC80* self, Arg1_BCDC80* a1, Arg2_BCDC80* a2, u64 a3) {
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
        u32 m21;
        u64 m20;
        u64 m19;
        if ((u8*)self == (u8*)(frame + 0x10)) {
            m21 = v9;
            m20 = v8;
            m19 = m4;
        } else {
            u64 m15;
            u64 m14;
            if (v9 != 0) {
                u64 t3 = (u64)(s32)v9;  // cold
                u8* t4 = (u8*)((u64)(v8 + (u64)(s64)(s32)(u32)t3 * (u64)(s64)(s32)0x18u));  // cold
                u64 m13;  // cold
                u64 l0 = m4;  // cold
                u64 l1 = v8;  // cold
                for (;;) {  // cold
                    u8* v10 = At<u8*>(l1, 0x8);  // cold
                    u64 m12;  // cold
                    if (v10 != 0) {  // cold
                        u32 t5 = __atomic_fetch_sub(&At<u32>(v10, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                        u32 m10 = t5 != 1;  // cold
                        u64 m11;  // cold
                        if (m10 != 0) {  // cold
                            m11 = l0;  // cold
                        } else {
                            u64 r1 = Free(At<u64>(l1, 0x8), JUNK_X(1), JUNK_X(2), JUNK_X(3));  // cold
                            m11 = r1;  // cold
                        }
                        m12 = m11;  // cold
                    } else {
                        m12 = l0;  // cold
                    }
                    if (t4 == (u8*)((u64)l1 + 0x18)) {  // cold
                        m13 = m12;  // cold
                        break;
                    }
                    l0 = m12;  // cold
                    l1 = (u64)l1 + 0x18;  // cold
                }
                m15 = self->mUnk18;  // cold
                m14 = m13;  // cold
            } else {
                m15 = v8;
                m14 = m4;
            }
            u8* v13 = (u8*)self->mUnk08;
            self->mUnk10 = 0;
            u64 m16;
            if ((u8*)m15 == v13) {
                m16 = m14;
            } else {
                u64 r2 = Free(m15, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                m16 = r2;
            }
            u64 v14 = At<u64>(frame, 0x10);
            u64 v15 = At<u64>(frame, 0x18);
            self->mUnk00 = v14;
            self->mUnk08 = 0;
            if (v15 != 0) {
                if (v15 == (u64)(frame + 0x10)) {  // cold
                    At<void*>(self, 0x8) = self;  // cold
                } else {
                    At<void*>(frame, 0x18) = (frame + 0x10);  // cold
                    self->mUnk08 = v15;  // cold
                }
            } else {
                At<void*>(frame, 0x18) = (frame + 0x10);
            }
            u32 v16 = At<u32>(frame, 0x20);
            u32 v17 = At<u32>(frame, 0x24);
            self->mUnk10 = v16;
            self->mUnk14 = v17;
            u64 v18 = At<u64>(frame, 0x28);
            self->mUnk18 = v18;
            m21 = v16;
            m20 = v18;
            m19 = m16;
        }
        if (m21 != 0) {
            u8* t9 = (u8*)((u64)(m20 + (u64)(s64)(s32)m21 * (u64)(s64)(s32)0x18u));  // cold
            u64 l2 = m19;  // cold
            u64 l3 = m20;  // cold
            for (;;) {  // cold
                u8* v19 = At<u8*>(l3, 0x8);  // cold
                u64 m27;  // cold
                if (v19 != 0) {  // cold
                    u32 t10 = __atomic_fetch_sub(&At<u32>(v19, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                    u32 m25 = t10 != 1;  // cold
                    u64 m26;  // cold
                    if (m25 != 0) {  // cold
                        m26 = l2;  // cold
                    } else {
                        u64 r3 = Free(At<u64>(l3, 0x8), JUNK_X(1), JUNK_X(2), JUNK_X(3));  // cold
                        m26 = r3;  // cold
                    }
                    m27 = m26;  // cold
                } else {
                    m27 = l2;  // cold
                }
                if (t9 == (u8*)((u64)l3 + 0x18)) {  // cold
                    break;
                }
                l2 = m27;  // cold
                l3 = (u64)l3 + 0x18;  // cold
            }
        }
        self->mUnk10 = 0;
        ReserveArenaStrings(self, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
