// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18F410 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init18F410(Obj18F410* self, u64 a1, u32 a2);

// 0x710018F410
void Init18F410(Obj18F410* self, u64 a1, u32 a2) {
    u8* v0 = (u8*)self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 t1 = ((u64)a1 + v1) + 1;
    u64 m40;
    u64 m42;
    if (v0 == 0) {
        u64 r0 = AllocArrayTagged((t1 << 1) + 0x10ull, kAllocTag, 0);
        At<u64>(r0, 0) = t1;
        At<u32>(r0, 0x8) = 1;
        u64 v2 = self->mUnk10;
        u64 m3;
        if (v2 != 0) {
            u64 v3 = self->mUnk00;
            u64 l0 = (u64)r0 + 0x10;
            u64 l1 = v2;
            u64 l2 = v3;
            for (;;) {
                u64 t4 = l1 - 1;
                At<u16>(l0, 0) = (u16)At<u16>(l2, 0);
                if (l1 == 1) {
                    break;
                }
                l0 = (u64)l0 + 0x2;
                l1 = t4;
                l2 = (u64)l2 + 0x2;
            }
            m3 = self->mUnk10;
        } else {
            m3 = 0;
        }
        u8* t5 = (u8*)((u64)&((u16*)(r0 + 0x10))[m3]);
        At<u16>(t5, 0) = 0;
        u8* v6 = (u8*)self->mUnk08;
        if (v6 != 0) {
            u32 m6;
            for (;;) {
                u32 t6 = __atomic_load_n(&At<u32>(v6, 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = t6 - 1;
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n(&At<u32>(v6, 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 == 0) {
                    m6 = (u32)(t6 != 1);
                    break;
                }
            }
            if (m6 == 0) {
                u8* v7 = (u8*)self->mUnk08;
                if (v7 != 0) {
                    HeapFree(v7);
                }
            }
        }
        u64 v14 = self->mUnk10;
        At<void*>(self, 0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        m40 = (u64)r0 + 0x10;
        m42 = v14;
    } else {
        u32 v15 = At<u32>(v0, 0x8);
        u64 v16 = At<u64>(v0, 0);
        u64 m35;
        u64 m37;
        if ((v15 == 1) ? v16 < t1 : 1) {
            u64 m16;
            if (v16 >= t1) {
                m16 = t1;
            } else {
                u64 l3 = (v16 < 8) ? 8 : v16;
                for (;;) {
                    u64 t16 = l3 << 1;
                    if (l3 < t1) {
                        l3 = t16;
                        continue;
                    }
                    break;
                }
                m16 = l3;
            }
            u64 r2 = AllocArrayTagged((m16 << 1) + 0x10ull, kAllocTag, 0);
            At<u64>(r2, 0) = m16;
            At<u32>(r2, 0x8) = 1;
            u64 v17 = self->mUnk10;
            u64 m21;
            if (v17 != 0) {
                u64 v18 = self->mUnk00;
                u64 l4 = (u64)r2 + 0x10;
                u64 l5 = v17;
                u64 l6 = v18;
                for (;;) {
                    u32 v19 = At<u16>(l6, 0);
                    u64 t19 = l5 - 1;
                    At<u16>(l4, 0) = (u16)v19;
                    if (l5 == 1) {
                        break;
                    }
                    l4 = (u64)l4 + 0x2;
                    l5 = t19;
                    l6 = (u64)l6 + 0x2;
                }
                m21 = self->mUnk10;
            } else {
                m21 = 0;
            }
            u8* t20 = (u8*)((u64)&((u16*)(r2 + 0x10))[m21]);
            At<u16>(t20, 0) = 0;
            u8* v21 = (u8*)self->mUnk08;
            if (v21 != 0) {
                u32 m24;
                for (;;) {
                    u32 t21 = __atomic_load_n(&At<u32>(v21, 0x8), __ATOMIC_ACQUIRE);
                    u32 t22 = t21 - 1;
                    u32 t23 = t21;
                    u32 t24 = (u32)!__atomic_compare_exchange_n(&At<u32>(v21, 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t24 == 0) {
                        m24 = (u32)(t21 != 1);
                        break;
                    }
                }
                if (m24 == 0) {
                    u8* v22 = (u8*)self->mUnk08;
                    if (v22 != 0) {
                        HeapFree(v22);
                    }
                }
            }
            u64 v29 = self->mUnk10;
            At<void*>(self, 0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            m35 = (u64)r2 + 0x10;
            m37 = v29;
        } else {
            m35 = self->mUnk00;
            m37 = v1;
        }
        m40 = m35;
        m42 = m37;
    }
    u64 m45;
    u64 m44;
    if ((u64)a1 == 0) {
        m45 = m42;
        m44 = m40;
    } else {
        u64 t30 = (u64)&((u16*)(m40))[m42];
        u64 l7 = t30;
        u64 l8 = a1;
        for (;;) {
            u64 t31 = l8 - 1;
            At<u16>(l7, 0) = (u16)(u32)a2;
            if (l8 == 1) {
                break;
            }
            l7 = (u64)l7 + 0x2;
            l8 = t31;
        }
        u64 v31 = self->mUnk10;
        u64 v32 = self->mUnk00;
        m45 = v31;
        m44 = v32;
    }
    u64 t32 = m45 + (u64)a1;
    self->mUnk10 = t32;
    u8* t33 = (u8*)((u64)&((u16*)(m44))[t32]);
    At<u16>(t33, 0) = 0;
}
