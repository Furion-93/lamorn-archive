// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18DBD4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 Init18DBD4(Obj18DBD4* self, u64 a1, u64 a2);

// 0x710018DBD4
u64 Init18DBD4(Obj18DBD4* self, u64 a1, u64 a2) {
    u64 m65;
    if ((u64)a2 != 0) {
        u8* v0 = (u8*)self->mUnk08;
        u64 v1 = self->mUnk10;
        u64 t1 = ((u64)a2 + v1) + 1;
        u64 m56;
        u64 m55;
        u64 m53;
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
                    u32 v4 = At<u16>(l2, 0);
                    u64 t4 = l1 - 1;
                    At<u16>(l0, 0) = (u16)v4;
                    if (l1 == 1) {
                        break;
                    }
                    u64 nl0 = (u64)l0 + 0x2;
                    l0 = nl0;
                    l1 = t4;
                    l2 = (u64)l2 + 0x2;
                }
                m3 = self->mUnk10;
            } else {
                m3 = 0;
            }
            u8* t5 = (u8*)((u64)((u8*)r0 + 0x10) + (m3 << 1));
            At<u16>(t5, 0) = 0;
            u8* v6 = (u8*)self->mUnk08;
            u64 m17;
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
                u64 m11;
                if (m6 != 0) {
                    m11 = r0;
                } else {
                    u64 r1 = Free(self->mUnk08);
                    m11 = r1;
                }
                m17 = m11;
            } else {
                m17 = r0;
            }
            u64 v8 = self->mUnk10;
            At<void*>(self, 0) = (u8*)r0 + 0x10;
            self->mUnk08 = r0;
            m56 = v8;
            m55 = (u64)r0 + 0x10;
            m53 = m17;
        } else {
            u32 v9 = At<u32>(v0, 0x8);
            u64 v10 = At<u64>(v0, 0);
            u64 m48;
            u64 m47;
            u64 m45;
            if ((v9 == 1) ? v10 < t1 : 1) {
                u64 m20;
                if (v10 >= t1) {
                    m20 = t1;
                } else {
                    u64 l3 = (v10 < 8) ? 8 : v10;
                    for (;;) {
                        u64 t11 = l3 << 1;
                        if (l3 >= t1) {
                            break;
                        }
                        l3 = t11;
                    }
                    m20 = l3;
                }
                u64 r2 = AllocArrayTagged((m20 << 1) + 0x10ull, kAllocTag, 0);
                At<u64>(r2, 0) = m20;
                At<u32>(r2, 0x8) = 1;
                u64 v11 = self->mUnk10;
                u64 m25;
                if (v11 != 0) {
                    u64 v12 = self->mUnk00;
                    u64 l4 = (u64)r2 + 0x10;
                    u64 l5 = v11;
                    u64 l6 = v12;
                    for (;;) {
                        u32 v13 = At<u16>(l6, 0);
                        u64 t14 = l5 - 1;
                        At<u16>(l4, 0) = (u16)v13;
                        if (l5 == 1) {
                            break;
                        }
                        u64 nl4 = (u64)l4 + 0x2;
                        l4 = nl4;
                        l5 = t14;
                        l6 = (u64)l6 + 0x2;
                    }
                    m25 = self->mUnk10;
                } else {
                    m25 = 0;
                }
                u8* t15 = (u8*)((u64)((u8*)r2 + 0x10) + (m25 << 1));
                At<u16>(t15, 0) = 0;
                u8* v15 = (u8*)self->mUnk08;
                u64 m39;
                if (v15 != 0) {
                    u32 m28;
                    for (;;) {
                        u32 t16 = __atomic_load_n(&At<u32>(v15, 0x8), __ATOMIC_ACQUIRE);
                        u32 t17 = t16 - 1;
                        u32 t18 = t16;
                        u32 t19 = (u32)!__atomic_compare_exchange_n(&At<u32>(v15, 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t19 == 0) {
                            m28 = (u32)(t16 != 1);
                            break;
                        }
                    }
                    u64 m33;
                    if (m28 != 0) {
                        m33 = r2;
                    } else {
                        u64 r3 = Free(self->mUnk08);
                        m33 = r3;
                    }
                    m39 = m33;
                } else {
                    m39 = r2;
                }
                u64 v17 = self->mUnk10;
                At<void*>(self, 0) = (u8*)r2 + 0x10;
                self->mUnk08 = r2;
                m48 = v17;
                m47 = (u64)r2 + 0x10;
                m45 = m39;
            } else {
                u64 v18 = self->mUnk00;
                m48 = v1;
                m47 = v18;
                m45 = (u64)self;
            }
            m56 = m48;
            m55 = m47;
            m53 = m45;
        }
        u64 t20 = m56 - (u64)a1;
        u64 m59;
        if ((u64)(t20 + 1) < t20) {
            m59 = m56;
        } else {
            u64 t21 = m56 + (u64)a2;
            u64 t23 = m55 + (m56 << 1);
            u64 t24 = m55 + (t21 << 1);
            u64 t25 = (~m56) + (u64)a1;
            u64 l7 = t24;
            u64 l8 = t23;
            u64 l9 = t25;
            for (;;) {
                u32 v19 = At<u16>(l8, 0);
                u64 t26 = l9 + 1;
                At<u16>(l7, 0) = (u16)v19;
                if (!((u64)(l9 + 1) < l9)) {
                    u64 nl7 = (u64)l7 - 2;
                    u64 nl8 = (u64)l8 - 2;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = t26;
                    continue;
                }
                break;
            }
            m59 = self->mUnk10;
        }
        self->mUnk10 = m59 + (u64)a2;
        m65 = m53;
    } else {
        m65 = (u64)self;
    }
    return m65;
}
