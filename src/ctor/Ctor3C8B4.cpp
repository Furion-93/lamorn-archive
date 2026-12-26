// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj3C8B4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init3C8B4(Obj3C8B4* self, u64 a1, u64 a2, f32 f0);

// 0x710003C8B4
u64 Init3C8B4(Obj3C8B4* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m8;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            u64 v0 = At<u64>(l2, 0);
            u64 m6;
            if (v0 == 0) {
                m6 = v0;
            } else {
                u32 m2;
                for (;;) {
                    u32 t0 = __atomic_load_n(&At<u32>(v0, 0x10), __ATOMIC_ACQUIRE);
                    u32 t1 = t0 - 1;
                    u32 t2 = t0;
                    u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x10), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t3 == 0) {
                        m2 = (u32)(t0 == 1);
                        break;
                    }
                }
                u64 m4;
                if (m2 != 0) {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x8))(v0);
                    m4 = r0;
                } else {
                    m4 = v0;
                }
                At<u64>(l2, 0) = 0;
                m6 = m4;
            }
            if ((u64)((u64)l2 + 0x8) == (u64)a2) {
                m8 = m6;
                break;
            }
            l1 = m6;
            l2 = (u64)l2 + 0x8;
        }
        u64 v3 = self->mUnk08;
        u64 t5 = (s64)((u64)a1 - v3) >> 3;
        u64 v4 = (u64)(s32)self->mUnk00;
        u64 m19;
        if ((v3 + (v4 << 3)) != (u64)a2) {
            u64 l3 = m8;
            u64 l4 = a2;
            u64 l5 = t5;
            for (;;) {
                u64 v5 = At<u64>(l4, 0);
                At<u64>(l4, 0) = 0;
                u8* t7 = (u8*)((u64)((u8*)v3) + (l5 << 3));
                At<u64>(t7, 0) = v5;
                u64 v6 = At<u64>(l4, 0);
                u64 m13;
                if (v6 == 0) {
                    m13 = v6;
                } else {
                    u32 m11;
                    for (;;) {
                        u32 t8 = __atomic_load_n(&At<u32>(v6, 0x10), __ATOMIC_ACQUIRE);
                        u32 t9 = t8 - 1;
                        u32 t10 = t8;
                        u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v6, 0x10), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t11 == 0) {
                            m11 = (u32)(t8 == 1);
                            break;
                        }
                    }
                    u64 m12;
                    if (m11 != 0) {
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v6, 0x8))(v6);
                        m12 = r1;
                    } else {
                        m12 = v6;
                    }
                    At<u64>(l4, 0) = 0;
                    m13 = m12;
                }
                u64 v9 = self->mUnk08;
                u64 v10 = (u64)(s32)self->mUnk00;
                if ((u64)((u64)l4 + 0x8) == (v9 + (v10 << 3))) {
                    break;
                }
                l3 = m13;
                l4 = (u64)l4 + 0x8;
                l5 = (u64)l5 + 0x1;
            }
            m19 = (u64)((u64)l5 + 0x1);
        } else {
            m19 = t5;
        }
        self->mUnk00 = (u32)m19;
    }
    return a1;
}
