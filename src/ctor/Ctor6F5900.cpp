// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Free(u64, u64, u64, u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64, u64) __asm__("_ZnamPKcPv");

struct Obj6F5900 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_6F5900 {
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

struct Arg2_6F5900 {
    u64 mUnk00;  // 0x00
};

u32 Fn_71006F5900(Obj6F5900* self, Arg1_6F5900* a1, Arg2_6F5900* a2, u64 a3) __asm__("Fn_71006F5900");

// 0x71006F5900
u32 Fn_71006F5900(Obj6F5900* self, Arg1_6F5900* a1, Arg2_6F5900* a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0x10) = 0;
    u32 m7;
    u64 m6;
    u64 m5;
    if (v0 == 0) {
        At<u32>(frame, 0x4C) = (u32)a3;  // cold
        Pair2 p0 = CInputStream_Read(a1, (frame + 0x10), 4, 0);  // cold
        u64 r0 = p0.x;  // cold
        u32 v1 = At<u32>(frame, 0x4C);  // cold
        m7 = At<u32>(frame, 0x10);  // cold
        m6 = (u64)v1;  // cold
        m5 = p0.y;  // cold
    } else {
        u8* v3 = (u8*)a1->mUnk20;
        u64 v4 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v3) + v4);
        u32 v5 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m7 = v5;
        m6 = a3;
        m5 = (u64)a1;
    }
    u32 v7 = a1->mUnk38;
    u32 t1 = (u32)__builtin_bswap32(m7);
    u32 t2 = (u32)(m7);
    if (!((v7 != 0))) {
        t2 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
    if (!(t2 == (u32)m6)) {
        u64 v8 = a2->mUnk00;
        At<u64>(frame, 0x20) = 0;
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x10) = v8;
        At<u64>(frame, 0x18) = 0;
        At<u64>(frame, 0) = v8;
        At<void*>(frame, 0x8) = (frame + 0);
        u32 m20;
        u64 m19;
        if ((u64)((frame + 0x10)) == (u64)self) {
            m20 = self->mUnk14;  // warm 1
            m19 = m5;  // warm 1
        } else {
            u64 v10 = self->mUnk18;
            self->mUnk10 = 0;
            u64 v11 = self->mUnk08;
            u64 m13;
            if (v11 != v10) {
                Pair2 p1 = Free(v10, m5, 0, m6);  // warm 1
                u64 r1 = p1.x;  // warm 1
                u64 y1 = p1.y;  // warm 1
                u64 v13 = At<u64>(frame, 0x18);  // warm 1
                self->mUnk00 = At<u64>(frame, 0x10);  // warm 1
                self->mUnk08 = 0;  // warm 1
                if (v13 == 0) {  // warm 1
                    At<void*>(frame, 0x18) = (frame + 0x10);  // warm 1
                } else {
                    if (v13 == (u64)((frame + 0x10))) {  // warm 1
                        At<void*>(self, 0x8) = self;  // warm 1
                    } else {
                        At<void*>(frame, 0x18) = (frame + 0x10);  // warm 1
                        self->mUnk08 = v13;  // warm 1
                    }
                }
                m13 = y1;  // warm 1
            } else {
                self->mUnk00 = v8;
                self->mUnk08 = 0;
                At<void*>(frame, 0x18) = (frame + 0x10);
                m13 = m5;
            }
            u32 v14 = At<u32>(frame, 0x24);
            self->mUnk14 = v14;
            self->mUnk18 = At<u64>(frame, 0x28);
            m20 = v14;
            m19 = m13;
        }
        u64 t3 = (u64)(s32)m20;
        self->mUnk10 = 0;
        if (!(t3 >= (u64)(u32)t2)) {
            u64 v16 = self->mUnk08;
            u64 t4 = (u64)((u64)t2 << 4);
            u64 m29;
            u64 m28;
            if (v16 != 0) {
                Pair2 p2 = AllocArrayTagged(t4, kAllocTag, 0, 0);  // warm 1
                m29 = p2.x;  // warm 1
                m28 = p2.y;  // warm 1
            } else {
                u8* v17 = (u8*)self->mUnk00;
                u64 m26;
                u64 m25;
                if (v17 == 0) {
                    Pair2 p3 = AllocArrayTagged(t4, kAllocTag, 0, 0);  // warm 1
                    m26 = p3.x;  // warm 1
                    m25 = p3.y;  // warm 1
                } else {
                    u64 v19 = At<u64>(v17, 0x18);
                    u64 t5 = (u64)(At<u64>(v17, 0x10) - v19);
                    u64 m23;
                    u64 m22;
                    if (t5 < t4) {
                        Pair2 p4 = AllocArrayTagged(t4, kAllocTag, 0, 0);  // warm 1
                        m23 = p4.x;  // warm 1
                        m22 = p4.y;  // warm 1
                    } else {
                        u64 t6 = (u64)(At<u64>(v17, 0x8) + v19);
                        u64 t7 = (u64)(t6 + 3);
                        u64 t8 = (u64)(v19 - t6);
                        u64 t9 = (u64)(t7 & 0xFFFFFFFFFFFFFFFCull);
                        u64 t10 = (u64)(t8 + t4);
                        u64 t11 = (u64)(t10 + t9);
                        At<u64>(v17, 0x18) = t11;
                        self->mUnk08 = t9;
                        m23 = t9;
                        m22 = m19;
                    }
                    m26 = m23;
                    m25 = m22;
                }
                m29 = m26;
                m28 = m25;
            }
            u64 v21 = self->mUnk18;
            u64 v22 = (u64)(s32)self->mUnk10;
            u64 m33;
            if ((u32)v22 != 0) {
                u64 t12 = (u64)(v22 << 4);  // warm 1
                u64 l0 = v21;  // warm 1
                u64 l1 = t12;  // warm 1
                u64 l2 = m29;  // warm 1
                for (;;) {  // warm 1
                    u64 v23 = At<u64>((void*)l0, 0);  // warm 1
                    u64 v24 = At<u64>((void*)l0, 0x8);  // warm 1
                    u64 t13 = (u64)(l1 - 0x10ull);  // warm 1
                    At<u64>((void*)l2, 0) = v23;  // warm 1
                    At<u64>((void*)l2, 0x8) = v24;  // warm 1
                    if (l1 == 0x10ull) {  // warm 1
                        break;
                    }
                    l0 = (u64)((u64)l0 + 0x10);  // warm 1
                    l1 = t13;  // warm 1
                    l2 = (u64)((u64)l2 + 0x10);  // warm 1
                }
                m33 = self->mUnk18;  // warm 1
            } else {
                m33 = v21;
            }
            if (self->mUnk08 != m33) {
                Free(m33, m28, 0, 0);  // warm 1
            } else {
                At<void*>(self, 0x8) = self;
            }
            self->mUnk18 = m29;
            self->mUnk14 = t2;
        }
    }
    return t2;
}
