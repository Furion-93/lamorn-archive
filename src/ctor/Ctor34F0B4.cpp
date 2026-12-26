// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj34F0B4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init34F0B4(Obj34F0B4* self, u64 a1);

// 0x710034F0B4
void Init34F0B4(Obj34F0B4* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (v0 < (u64)a1) {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)a1 << 5;
        u64 m8;
        if (v1 != 0) {
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            m8 = r0;
        } else {
            u8* v2 = (u8*)self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r1 = AllocArrayTagged(t0, kAllocTag, 0);
                m5 = r1;
            } else {
                u64 v3 = At<u64>(v2, 0x10);
                u64 v4 = At<u64>(v2, 0x18);
                u64 m2;
                if ((v3 - v4) < t0) {
                    u64 r2 = AllocArrayTagged(t0, kAllocTag, 0);
                    m2 = r2;
                } else {
                    u64 t2 = At<u64>(v2, 0x8) + v4;
                    u64 t5 = (t2 + 7) & 0xFFFFFFFFFFFFFFF8ull;
                    At<u64>(v2, 0x18) = ((v4 - t2) + t0) + t5;
                    self->mUnk08 = t5;
                    m2 = t5;
                }
                m5 = m2;
            }
            m8 = m5;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m24;
        if ((u32)v7 != 0) {
            u64 t8 = v6 + (v7 << 5);
            u64 v8 = (u64)Got_7101822E08;
            u64 l0 = m8;
            u64 l1 = v6;
            for (;;) {
                At<u64>(l0, 0) = At<u64>(l1, 0);
                At<u64>(l0, 0x8) = At<u64>(l1, 0x8);
                u64 v11 = At<u64>(l1, 0x10);
                At<u64>(l0, 0x10) = v11;
                At<u64>(l0, 0x18) = At<u64>(l1, 0x18);
                At<u64>(l1, 0x10) = 0;
                At<u64>(l1, 0x18) = v8;
                for (;;) {
                    u32 t9 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = t9 + 1;
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 == 0) {
                        break;
                    }
                }
                if ((u64)((u8*)l1 + 0x20) != t8) {
                    l0 = (u64)l0 + 0x20;
                    l1 = (u64)l1 + 0x20;
                    continue;
                }
                break;
            }
            At<u64>(frame, 0x8) = self->mUnk18;
            u64 v14 = (u64)(s32)self->mUnk10;
            u64 m21;
            if ((u32)v14 == 0) {
                u64 v15 = At<u64>(frame, 0x8);
                m21 = v15;
            } else {
                u64 t13 = At<u64>(frame, 0x8) + (v14 << 5);
                u64 l3 = v6;
                for (;;) {
                    u8* v18 = At<u8*>(At<u8*>(frame, 0x8), 0x18);
                    u32 m14;
                    for (;;) {
                        u32 t14 = __atomic_load_n(&At<u32>(v18, 0x8), __ATOMIC_ACQUIRE);
                        u32 t15 = t14 - 1;
                        u32 t16 = t14;
                        u32 t17 = (u32)!__atomic_compare_exchange_n(&At<u32>(v18, 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t17 == 0) {
                            m14 = t15;
                            break;
                        }
                    }
                    u64 m16;
                    if ((s32)m14 <= 0) {
                        u8* v19 = At<u8*>(frame, 0x8);
                        u64 v20 = At<u64>(v19, 0x18);
                        Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v20, 0x8))(v20, l3);
                        m16 = p3.y;
                    } else {
                        m16 = l3;
                    }
                    u8* v23 = At<u8*>(frame, 0x8);
                    At<void*>(frame, 0x8) = v23 + 0x20;
                    if ((u64)(v23 + 0x20) != t13) {
                        l3 = m16;
                        continue;
                    }
                    break;
                }
                m21 = self->mUnk18;
            }
            m24 = m21;
        } else {
            m24 = v6;
        }
        if (self->mUnk08 != m24) {
            if (m24 != 0) {
                HeapFreeSel((void*)m24);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
