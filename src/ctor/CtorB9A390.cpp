// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB9A390 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitB9A390(ObjB9A390* self, u64 a1);

// 0x7100B9A390
void InitB9A390(ObjB9A390* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)self->mUnk04;
    u64 t1 = (u64)a1 + (u64)(s32)v0;
    u64 m23;
    if (t1 > t0) {
        u64 t2 = t1 << 4;
        u32 m3;
        u64 m4;
        u64 m2;
        u64 m1;
        if (t2 == 0) {
            u64 t3 = (u64)(s32)v0;
            m3 = v0;
            m4 = t3;
            m2 = 0;
            m1 = a1;
        } else {
            Pair2 p0 = AllocArrayTagged(t2, kAllocTag, 0);
            u32 v2 = self->mUnk00;
            u64 t4 = (u64)(s32)v2;
            m3 = v2;
            m4 = t4;
            m2 = p0.x;
            m1 = p0.y;
        }
        u64 v3 = self->mUnk08;
        u64 m20;
        if (m3 == 0) {
            m20 = v3;
        } else {
            u64 t5 = v3 + (m4 << 4);
            u64 v4 = (u64)Got_7101822E08;
            u64 l0 = v3;
            u64 l1 = m2;
            for (;;) {
                At<u64>(l1, 0) = At<u64>(l0, 0);
                u64 v6 = At<u64>(l0, 0x8);
                At<u64>(l1, 0x8) = v6;
                At<u64>(l0, 0) = 0;
                At<u64>(l0, 0x8) = v4;
                ADD_REF_COUNT(v4);
                if ((u64)((u8*)l0 + 0x10) != t5) {
                    l0 = (u64)l0 + 0x10;
                    l1 = (u64)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v7 = self->mUnk08;
            u64 v8 = (u64)(s32)self->mUnk00;
            u64 m17;
            if ((u32)v8 == 0) {
                m17 = v7;
            } else {
                u64 l2 = v7;
                u64 l3 = m1;
                u64 l4 = v7 + (v8 << 4);
                for (;;) {
                    u8* v9 = At<u8*>(l2, 0x8);
                    u32 m9;
                    for (;;) {
                        u32 t11 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = t11 - 1;
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t14 == 0) {
                            m9 = t12;
                            break;
                        }
                    }
                    u64 m11;
                    u64 m13;
                    u64 m12;
                    if ((s32)m9 <= 0) {
                        At<u64>(frame, 0x28) = l4;
                        u64 v10 = At<u64>(l2, 0x8);
                        u8* v11 = At<u8*>(v10, 0);
                        At<u64>(frame, 0x8) = l2;
                        Pair2 p1 = ((Pair2 (*)(u64))At<u64>(v11, 0x8))(v10);
                        u64 r1 = p1.x;
                        u64 v13 = At<u64>(frame, 0x28);
                        u64 v14 = At<u64>(frame, 0x8);
                        m11 = v14;
                        m13 = v13;
                        m12 = p1.y;
                    } else {
                        m11 = l2;
                        m13 = l4;
                        m12 = l3;
                    }
                    if ((u64)((u8*)m11 + 0x10) != m13) {
                        l2 = (u64)m11 + 0x10;
                        l3 = m12;
                        l4 = m13;
                        continue;
                    }
                    break;
                }
                m17 = self->mUnk08;
            }
            m20 = m17;
        }
        u64 r2 = Free(m20);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)t1;
        m23 = r2;
    } else {
        m23 = (u64)self;
    }

}
