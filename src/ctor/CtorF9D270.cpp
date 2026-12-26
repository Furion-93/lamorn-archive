// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");

struct ObjF9D270 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x18];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u64 mUnk80;  // 0x80
};

void InitF9D270(ObjF9D270* self, u64 a1);

// 0x7100F9D270
void InitF9D270(ObjF9D270* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk80;
    u64 m10;
    if (v0 != 0) {
        u32 m2;
        for (;;) {
            u32 t0 = __atomic_load_n(&At<u32>(v0, 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = t0 - 1;
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 == 0) {
                m2 = (u32)(t0 != 1);
                break;
            }
        }
        u64 m8;
        if (m2 != 0) {
            m8 = a1;
        } else {
            u64 v1 = self->mUnk80;
            u64 m6;
            if (v1 == 0) {
                m6 = v1;
            } else {
                u64 t4 = v1 - At<u64>(G_710182C348, 0);
                u8* t7 = (u8*)((u64)(At<u8*>(G_710182C358, 0)) + ((t4 >> 17) & 0x7FFFFFFFFFF8ull));
                u64 v4 = At<u64>(t7, 0);
                u64 t8 = (v4 == 0) ? G_710182C368 : v4;
                u64 m4;
                if (t8 == 0) {
                    m4 = v1;
                } else {
                    Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t8, 0x30))(t8, v1);
                    m4 = p0.y;
                }
                m6 = m4;
            }
            m8 = m6;
        }
        m10 = m8;
    } else {
        m10 = a1;
    }
    u8* v8 = (u8*)self->mUnk70;
    u32 m12;
    for (;;) {
        u32 t9 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = t9 - 1;
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 == 0) {
            m12 = t10;
            break;
        }
    }
    u64 m14;
    if ((s32)m12 <= 0) {
        u64 v9 = self->mUnk70;
        Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v9, 0x8))(v9, m10);
        m14 = p1.y;
    } else {
        m14 = m10;
    }
    u8* v12 = (u8*)self->mUnk50;
    u64 m25;
    if (v12 != 0) {
        u32 m17;
        for (;;) {
            u32 t13 = __atomic_load_n(&At<u32>(v12, 0x8), __ATOMIC_ACQUIRE);
            u32 t14 = t13 - 1;
            u32 t15 = t13;
            u32 t16 = (u32)!__atomic_compare_exchange_n(&At<u32>(v12, 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t16 == 0) {
                m17 = (u32)(t13 != 1);
                break;
            }
        }
        u64 m23;
        if (m17 != 0) {
            m23 = m14;
        } else {
            u64 v13 = self->mUnk50;
            u64 m21;
            if (v13 == 0) {
                m21 = v13;
            } else {
                u64 t17 = v13 - At<u64>(G_710182C348, 0);
                u8* t20 = (u8*)((u64)(At<u8*>(G_710182C358, 0)) + ((t17 >> 17) & 0x7FFFFFFFFFF8ull));
                u64 v16 = At<u64>(t20, 0);
                u64 t21 = (v16 == 0) ? G_710182C368 : v16;
                u64 m19;
                if (t21 == 0) {
                    m19 = v13;
                } else {
                    Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t21, 0x30))(t21, v13);
                    m19 = p2.y;
                }
                m21 = m19;
            }
            m23 = m21;
        }
        m25 = m23;
    } else {
        m25 = m14;
    }
    u8* v20 = (u8*)self->mUnk40;
    u32 m27;
    for (;;) {
        u32 t22 = __atomic_load_n(&At<u32>(v20, 0x8), __ATOMIC_ACQUIRE);
        u32 t23 = t22 - 1;
        u32 t24 = t22;
        u32 t25 = (u32)!__atomic_compare_exchange_n(&At<u32>(v20, 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t25 == 0) {
            m27 = t23;
            break;
        }
    }
    if ((s32)m27 <= 0) {
        u64 v21 = self->mUnk40;
        ((void (*)(u64, u64))VtableEntry(v21, 0x8))(v21, m25);
    }
    u64 v24 = self->mUnk20;
    if (self->mUnk10 != v24) {
        if (v24 != 0) {
            u64 t26 = v24 - At<u64>(G_710182C348, 0);
            u8* t29 = (u8*)((u64)(At<u8*>(G_710182C358, 0)) + ((t26 >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v28 = At<u64>(t29, 0);
            u64 t30 = (v28 == 0) ? G_710182C368 : v28;
            if (t30 != 0) {
                ((void (*)(u64, u64))VtableEntry(t30, 0x30))(t30, v24);
            }
        }
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;  // cold
    }
    u64 t31 = (u64)self - At<u64>(G_710182C348, 0);
    u8* t34 = (u8*)((u64)(At<u8*>(G_710182C358, 0)) + ((t31 >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v34 = At<u64>(t34, 0);
    u64 t35 = (v34 == 0) ? G_710182C368 : v34;
    if (t35 == 0) {
        return;
    }
    u64 v37 = (u64)VtableEntry(t35, 0x30);
    ((u64 (*)(u64, void*, u64))v37)(t35, self, v37);
}
