// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 InsertCopies(void*, u64, u64, void*, u64) __asm__("Fn_7100461C50");
void InsertKey(u64, u64, u64) __asm__("Fn_71004E6234");
void Fn_71007F7C5C(u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71007F7C5C");
u64 Fn_7100F26E14(u64, u64, u64, u32, u64, u64, u64) __asm__("Fn_7100F26E14");

struct Obj5457C0 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
};

u64 Fn_71005457C0(Obj5457C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6) __asm__("Fn_71005457C0");

// 0x71005457C0
u64 Fn_71005457C0(Obj5457C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6) {
    alignas(16) u8 loc0[0x1C];
    alignas(4) u8 loc1C[0x4];
    At<u8>(loc1C, 0) = (u8)(u32)a5;
    u64 v0 = (u64)(s32)self->mUnk80;
    u64 v1 = self->mUnk88;
    u8* t0 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x14u));
    u64 m6;
    void* m7;
    u64 m8;
    if ((s32)(u32)v0 < (s32)1) {
        m6 = v1;
        m7 = a4;
        m8 = a6;
    } else {
        u64 t1 = v0 + (v0 << 2);
        u32 v2 = At<u32>(a4, 0);
        u64 t2 = t1 << 2;
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m0;
        u64 m5;
        u64 l0 = v1;
        u64 l1 = t3 >> 4;
        for (;;) {
            u64 t5 = l1 >> 1;
            u64 t6 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);
            u8* t8 = (u8*)(l0 + t5 * 0x14ull);
            u32 v3 = At<u32>(t8, 0);
            u64 t9 = t5;
            if (v3 < v2)  // warm 100
                t9 = (u64)((u64)((u64)(l1 + t6)));  // warm 100
            u64 t10 = (v3 < v2) ? (u64)(t8 + 0x14) : l0;
            if ((s64)t9 > (s64)0) {
                l0 = t10;
                l1 = t9;
                continue;
            }
            m0 = t10;
            m5 = t6;
            break;
        }
        m6 = m0;
        m7 = a4;
        m8 = m5;
    }
    u64 m59;
    if (t0 == (u8*)m6) {
        m59 = (u64)self;
    } else {
        u32 v4 = At<u32>(m7, 0);
        u32 v5 = At<u32>(m6, 0);
        u64 m53;
        if (v4 >= v5) {
            u8* v6 = (u8*)self->mUnk98;
            u64 m47;
            if (v6 == 0) {
                m47 = (u64)self;
            } else {
                u32 t12 = (u32)a5 & 1;
                u8* t15 = (u8*)((u64)(v6) + (((s64)(m6 - v1) >> 2) * 0xCCCCCCCCCCCCCCCDull));
                u32 v7 = At<u8>(t15, 0);
                u64 m41;
                if (v7 == t12) {
                    m41 = (u64)self;
                } else {
                    At<void*>(loc0, 0x10) = m7;
                    At<void*>(loc0, 0) = (u8*)self + 0x80;
                    At<void*>(loc0, 0x8) = self;
                    if (!((((u32)a5 >> 0) & 1) == 0)) {
                        Fn_71007F7C5C(At<u64>(loc0, 0x8), a1, a2, a3, At<u64>(loc0, 0x10), a5, m8);
                    }
                    u64 v10 = At<u64>(loc0, 0x8);
                    u64 r1 = Fn_7100F26E14(v10, a1, At<u64>(loc0, 0x10), (u64)((u32)a5 & 1), 0, 0, 0);
                    u64 v12 = At<u64>(v10, 0x88);
                    u64 v13 = (u64)(s32)At<u32>(v10, 0x80);
                    u8* t17 = (u8*)((u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x14u));
                    u64 m21;
                    if ((s32)(u32)v13 < (s32)1) {
                        m21 = v12;
                    } else {
                        u64 t18 = (u64)&((f32*)(v13))[v13];
                        u64 t19 = t18 << 2;
                        u64 t20 = (u64)(((unsigned __int128)(u64)t19 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t21 = t20 >> 4;
                        u32 v15 = At<u32>(At<u8*>(loc0, 0x10), 0);
                        u64 m15;
                        u64 l2 = v12;
                        u64 l3 = t21;
                        for (;;) {
                            u64 t22 = l3 >> 1;
                            u64 t23 = 0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1);
                            u8* t25 = (u8*)(l2 + t22 * 0x14ull);
                            u32 v16 = At<u32>(t25, 0);
                            u64 t26 = t22;
                            if (v16 < v15)  // warm 100
                                t26 = (u64)((u64)((u64)(l3 + t23)));  // warm 100
                            u64 t27 = (v16 < v15) ? (u64)(t25 + 0x14) : l2;
                            if ((s64)t26 > (s64)0) {
                                l2 = t27;
                                l3 = t26;
                                continue;
                            }
                            m15 = t27;
                            break;
                        }
                        m21 = m15;
                    }
                    u64 t29 = (s64)(m21 - v12) >> 2;
                    u64 t30 = At<u64>(At<u8*>(loc0, 0x8), 0x98) + t29 * 0xCCCCCCCCCCCCCCCDull;
                    u64 m34;
                    if (t17 == (u8*)m21) {
                        u8* v20 = At<u8*>(loc0, 0x8);
                        InsertKey(At<u64>(loc0, 0), m21, At<u64>(loc0, 0x10));
                        u64 r3 = InsertCopies(v20 + 0x90, t30, 1, loc1C, 0);
                        m34 = r3;
                    } else {
                        u32 v23 = At<u32>(m21, 0);
                        u32 v24 = At<u32>(At<u8*>(loc0, 0x10), 0);
                        u64 m27;
                        if (v24 >= v23) {
                            At<u8>(t30, 0) = (u8)t12;
                            m27 = r1;
                        } else {
                            u64 v25 = At<u64>(loc0, 0);
                            u8* v26 = At<u8*>(loc0, 0x8);
                            InsertKey(v25, m21, At<u64>(loc0, 0x10));
                            u64 r5 = InsertCopies(v26 + 0x90, t30, 1, loc1C, 0);
                            m27 = r5;
                        }
                        m34 = m27;
                    }
                    m41 = m34;
                }
                m47 = m41;
            }
            m53 = m47;
        } else {
            m53 = (u64)self;
        }
        m59 = m53;
    }
    return m59;
}
