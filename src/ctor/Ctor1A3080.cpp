// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71001A3080(u64, void*) __asm__("Fn_71001A3080");
Pair2 ReserveHeapShared1BADCC(void*,
                              u64) __asm__("_Z23ReserveHeapShared1BADCCP12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj1A3080 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init1A3080(Obj1A3080* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001A3080
u64 Init1A3080(Obj1A3080* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk20;
    u64 m28;
    if (v0 == 0) {
        m28 = (u64)self;
    } else {
        u32 v1 = At<u32>(v0, 0x610);
        u64 m24;
        if ((s32)v1 < (s32)1) {
            m24 = (u64)self;
        } else {
            u64 m17;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)self;
            u64 l9 = (u64)a1;
            u64 l10 = a2;
            u64 l11 = 0;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            u64 l17 = v0;
            for (;;) {
                u8* t0 = (u8*)((u64)(l17 + (l11 << 4)));
                u64 v2 = At<u64>(t0, 0x620);
                u64 v3 = At<u64>(t0, 0x618);
                ADD_REF_COUNT(v2);
                u8* v4 = At<u8*>(v3, 0x20);
                u64 m10;
                u64 m11;
                if (v4 == 0) {
                    Pair2 p0 = Fn_71001A3080(v3, a1);
                    m10 = p0.x;
                    m11 = p0.y;
                } else {
                    u32 v5 = At<u32>(v4, 0x610);
                    u64 m7;
                    u64 m8;
                    if (v5 != 0) {
                        Pair2 p1 = Fn_71001A3080(v3, a1);
                        m7 = p1.x;
                        m8 = p1.y;
                    } else {
                        u32 v6 = At<u32>(a1, 0);
                        u32 v7 = At<u32>(a1, 0x4);
                        u32 m4;
                        u64 m2;
                        u64 m3;
                        if ((s32)v6 >= (s32)v7) {
                            At<u64>(frame, 0x18) = v3;
                            u64 t7 = (u64)(s32)((v7 == 0) ? 4 : (v7 << 1));
                            Pair2 p2 = ReserveHeapShared1BADCC(a1, t7);
                            u64 r2 = p2.x;
                            u64 v8 = At<u64>(frame, 0x18);
                            m4 = At<u32>(a1, 0);
                            m2 = v8;
                            m3 = p2.y;
                        } else {
                            m4 = v6;
                            m2 = v3;
                            m3 = l9;
                        }
                        u64 v10 = At<u64>(a1, 0x8);
                        At<u32>(a1, 0) = m4 + 1;
                        u8* t9 = (u8*)((u64)(v10 + ((u64)(s32)m4 << 4)));
                        At<u64>(t9, 0) = m2;
                        At<u64>(t9, 0x8) = v2;
                        ADD_REF_COUNT(v2);
                        m7 = m2;
                        m8 = m3;
                    }
                    m10 = m7;
                    m11 = m8;
                }
                u32 m13;
                for (;;) {
                    u32 t14 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
                    u32 t15 = t14 - 1;
                    u32 t16 = t14;
                    u32 t17 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t17 == 0) {
                        m13 = t15;
                        break;
                    }
                }
                u64 m15;
                u64 m16;
                if ((s32)m13 <= 0) {
                    Pair2 p3 = ((Pair2 (*)(u64))VtableEntry(v2, 0x8))(v2);
                    m15 = p3.x;
                    m16 = p3.y;
                } else {
                    m15 = m10;
                    m16 = m11;
                }
                u64 v13 = self->mUnk20;
                u64 v14 = (u64)(s32)At<u32>(v13, 0x610);
                if ((s64)(u64)((u8*)l11 + 0x1) < (s64)v14) {
                    l8 = m15;
                    l9 = m16;
                    l11 = (u64)l11 + 0x1;
                    l17 = v13;
                    continue;
                }
                m17 = m15;
                break;
            }
            m24 = m17;
        }
        m28 = m24;
    }
    return m28;
}
