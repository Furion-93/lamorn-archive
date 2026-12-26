// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj94C824 {
    u32 mUnk00;  // 0x00
};

u64 Fn_710094C824(Obj94C824* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710094C824");

// 0x710094C824
u64 Fn_710094C824(Obj94C824* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 m28;
    if ((u64)((u64)self + 0x8) > (u64)a1) {
        m28 = (u64)self;
    } else {
        u64 m24;
        if ((u64)a3 == (u64)a2) {
            m24 = (u64)self;
        } else {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)a3 - (u64)a2);
            u64 t1 = (u64)((u64)((u64)self + 0x8) + (v0 << 4));
            u64 m18;
            if (t1 < (u64)a1) {
                m18 = (u64)self;
            } else {
                u64 m9;
                if (t1 != (u64)a1) {
                    u64 t2 = (u64)((s64)t0 >> 4);
                    u64 m7;
                    f32 l0 = f0;
                    u64 l1 = (u64)self;
                    u64 l2 = t1;
                    for (;;) {
                        u8* t3 = (u8*)((u64)&((Stride<16>*)(l2))[t2]);
                        u64 v1 = At<u64>((void*)l2, -8);
                        At<u64>(t3, -0x10) = At<u64>((void*)l2, -0x10);
                        At<u64>(t3, -8) = v1;
                        ADD_REF_COUNT(v1);
                        u8* v3 = At<u8*>((void*)l2, -8);
                        u32 m2;
                        for (;;) {
                            u32 t8 = __atomic_load_n((u32*)(v3 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t9 = (u32)(t8 - 1);
                            u32 t10 = t8;
                            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(v3 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t11 != 0) {
                                continue;
                            }
                            m2 = t9;
                            break;
                        }
                        u64 m5;
                        if ((s32)m2 <= 0) {
                            u64 v4 = At<u64>((void*)l2, -8);
                            u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x8)))(v4);
                            m5 = r0;
                        } else {
                            m5 = l1;
                        }
                        if ((u64)((u64)l2 - 0x10) == (u64)a1) {
                            m7 = m5;
                            break;
                        }
                        l1 = m5;
                        l2 = (u64)((u64)l2 - 0x10);
                    }
                    m9 = m7;
                } else {
                    m9 = (u64)self;
                }
                if (!((u8*)a2 == (u8*)a3)) {
                    u64 l3 = a2;
                    u64 l4 = 0;
                    for (;;) {
                        u64 v7 = At<u64>((void*)l3, 0);
                        u8* t12 = (u8*)((u64)((Stride<16>*)(u64)a1 + l4));
                        At<u64>(t12, 0) = v7;
                        u64 v8 = At<u64>((void*)l3, 0x8);
                        At<u64>(t12, 0x8) = v8;
                        ADD_REF_COUNT(v8);
                        if ((u64)l3 + 0x10 != (u64)a3) {
                            l3 = (u64)((u64)l3 + 0x10);
                            l4 = (u64)((u64)l4 + 0x1);
                            continue;
                        }
                        break;
                    }
                }
                u32 v9 = self->mUnk00;
                u32 t18 = (u32)(v9 + (u32)(t0 >> 4));
                self->mUnk00 = t18;
                m18 = m9;
            }
            m24 = m18;
        }
        m28 = m24;
    }
    return m28;
}
