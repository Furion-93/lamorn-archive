// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18DF20 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init18DF20(Obj18DF20* self, u8* a1);

// 0x710018DF20
void Init18DF20(Obj18DF20* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x10);
    u8* v1 = (u8*)self->mUnk08;
    u64 v2 = self->mUnk10;
    u64 t1 = (v2 + v0) + 1;
    u64 m35;
    u64 m33;
    u64 m36;
    if (v1 == 0) {
        u64 r0 = AllocArrayTagged((t1 << 1) + 0x10ull, kAllocTag, 0);
        At<u64>(r0, 0) = t1;
        At<u32>(r0, 0x8) = 1;
        u64 v3 = self->mUnk10;
        u64 m3;
        if (v3 != 0) {
            u64 v4 = self->mUnk00;
            u64 l0 = (u64)r0 + 0x10;
            u64 l1 = v3;
            u64 l2 = v4;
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
        u8* v7 = (u8*)self->mUnk08;
        if (v7 != 0) {
            u32 m6;
            for (;;) {
                u32 t6 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = t6 - 1;
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 == 0) {
                    m6 = (u32)(t6 != 1);
                    break;
                }
            }
            if (m6 == 0) {
                Free(self->mUnk08);
            }
        }
        At<void*>(self, 0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        u64 v9 = self->mUnk10;
        m35 = At<u64>(a1, 0x10);
        m33 = (u64)r0 + 0x10;
        m36 = v9;
    } else {
        u32 v11 = At<u32>(v1, 0x8);
        u64 v12 = At<u64>(v1, 0);
        u64 m29;
        u64 m27;
        u64 m30;
        if ((v11 == 1) ? v12 < t1 : 1) {
            u64 m12;
            if (v12 >= t1) {
                m12 = t1;
            } else {
                u64 l3 = (v12 < 8) ? 8 : v12;
                for (;;) {
                    u64 t11 = l3 << 1;
                    if (l3 < t1) {
                        l3 = t11;
                        continue;
                    }
                    break;
                }
                m12 = l3;
            }
            u64 r2 = AllocArrayTagged((m12 << 1) + 0x10ull, kAllocTag, 0);
            At<u64>(r2, 0) = m12;
            At<u32>(r2, 0x8) = 1;
            u64 v13 = self->mUnk10;
            u64 m17;
            if (v13 != 0) {
                u64 v14 = self->mUnk00;
                u64 l4 = (u64)r2 + 0x10;
                u64 l5 = v13;
                u64 l6 = v14;
                for (;;) {
                    u64 t14 = l5 - 1;
                    At<u16>(l4, 0) = (u16)At<u16>(l6, 0);
                    if (l5 == 1) {
                        break;
                    }
                    l4 = (u64)l4 + 0x2;
                    l5 = t14;
                    l6 = (u64)l6 + 0x2;
                }
                m17 = self->mUnk10;
            } else {
                m17 = 0;
            }
            u8* t15 = (u8*)((u64)&((u16*)(r2 + 0x10))[m17]);
            At<u16>(t15, 0) = 0;
            u8* v17 = (u8*)self->mUnk08;
            if (v17 != 0) {
                u32 m20;
                for (;;) {
                    u32 t16 = __atomic_load_n(&At<u32>(v17, 0x8), __ATOMIC_ACQUIRE);
                    u32 t17 = t16 - 1;
                    u32 t18 = t16;
                    u32 t19 = (u32)!__atomic_compare_exchange_n(&At<u32>(v17, 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t19 == 0) {
                        m20 = (u32)(t16 != 1);
                        break;
                    }
                }
                if (m20 == 0) {
                    Free(self->mUnk08);
                }
            }
            At<void*>(self, 0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            u64 v19 = self->mUnk10;
            m29 = At<u64>(a1, 0x10);
            m27 = (u64)r2 + 0x10;
            m30 = v19;
        } else {
            u64 v21 = self->mUnk00;
            m29 = v0;
            m27 = v21;
            m30 = v2;
        }
        m35 = m29;
        m33 = m27;
        m36 = m30;
    }
    u64 m40;
    u64 m41;
    u64 m39;
    if (m35 != 0) {
        u64 v22 = At<u64>(a1, 0);
        u64 t20 = (u64)&((u16*)(m33))[m36];
        u64 l7 = v22;
        u64 l8 = m35;
        u64 l9 = t20;
        for (;;) {
            u64 t21 = l8 - 1;
            At<u16>(l9, 0) = (u16)At<u16>(l7, 0);
            if (l8 == 1) {
                break;
            }
            l7 = (u64)l7 + 0x2;
            l8 = t21;
            l9 = (u64)l9 + 0x2;
        }
        u64 v24 = At<u64>(a1, 0x10);
        u64 v25 = self->mUnk10;
        u64 v26 = self->mUnk00;
        m40 = v24;
        m41 = v25;
        m39 = v26;
    } else {
        m40 = m35;
        m41 = m36;
        m39 = m33;
    }
    u64 t22 = m40 + m41;
    self->mUnk10 = t22;
    u8* t23 = (u8*)((u64)&((u16*)(m39))[t22]);
    At<u16>(t23, 0) = 0;
}
