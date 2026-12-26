// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4BA2DC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init4BA2DC(Obj4BA2DC* self, u8* a1, u64 a2);

// 0x71004BA2DC
void Init4BA2DC(Obj4BA2DC* self, u8* a1, u64 a2) {
    u64 m11;
    void* m10;
    if ((u64)((u64)a2 + 1) == 0) {
        u32 v0 = At<u8>(a1, 0);
        u64 m1;
        if (v0 == 0) {
            m1 = 0;
        } else {
            u64 l0 = 0;
            for (;;) {
                u8* t0 = (u8*)((u64)((u8*)a1 + 0x1) + l0);
                if (At<u8>(t0, 0) == 0) {
                    break;
                }
                l0 = (u64)((u64)l0 + 0x1);
            }
            m1 = (u64)((u64)l0 + 0x1);
        }
        m11 = m1;
        m10 = a1;
    } else {
        u64 m8;
        void* m7;
        if ((u64)a2 == 0) {
            m8 = a2;
            m7 = a1;
        } else {
            u64 m3;
            u64 l1 = 0;
            for (;;) {
                u8* t1 = (u8*)((u64)(a1) + l1);
                if (At<u8>(t1, 0) == 0) {
                    m3 = l1;
                    break;
                } else {
                    if ((u64)a2 != (u64)((u64)l1 + 0x1)) {
                        l1 = (u64)((u64)l1 + 0x1);
                        continue;
                    } else {
                        m3 = a2;
                        break;
                    }
                }
            }
            m8 = m3;
            m7 = a1;
        }
        m11 = m8;
        m10 = m7;
    }
    u8* v3 = (u8*)self->mUnk08;
    u64 v4 = self->mUnk10;
    u64 t3 = (m11 + v4) + 1;
    u64 m41;
    u64 m42;
    if (v3 == 0) {
        u64 r0 = AllocArrayTagged(t3 + 0x10ull, kAllocTag, 0);
        At<u64>(r0, 0) = t3;
        At<u32>(r0, 0x8) = 1;
        u64 v5 = self->mUnk10;
        u64 m14;
        if (v5 == 0) {
            m14 = v5;
        } else {
            u64 v6 = self->mUnk00;
            u64 l2 = (u64)r0 + 0x10;
            u64 l3 = v5;
            u64 l4 = v6;
            for (;;) {
                u32 v7 = At<u8>(l4, 0);
                u64 t5 = l3 - 1;
                At<u8>(l2, 0) = (u8)v7;
                if (l3 == 1) {
                    break;
                }
                u64 nl2 = (u64)l2 + 0x1;
                u64 nl3 = t5;
                u64 nl4 = (u64)l4 + 0x1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
            }
            m14 = self->mUnk10;
        }
        u8* t6 = (u8*)((u64)((u8*)r0 + 0x10) + m14);
        At<u8>(t6, 0) = 0;
        u8* v9 = (u8*)self->mUnk08;
        if (v9 != 0) {
            u32 t7 = __atomic_fetch_sub(&At<u32>(v9, 0x8), 1, __ATOMIC_ACQ_REL);
            u32 m17 = (u32)(t7 != 1);
            if (m17 == 0) {
                Free(self->mUnk08);
            }
        }
        u64 v11 = self->mUnk10;
        At<void*>(self, 0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        m41 = (u64)((u64)r0 + 0x10);
        m42 = v11;
    } else {
        u32 v12 = At<u32>(v3, 0x8);
        u64 v13 = At<u64>(v3, 0);
        u64 m37;
        u64 m38;
        if ((v12 == 1) ? v13 < t3 : 1) {
            u64 m23;
            if (v13 >= t3) {
                m23 = t3;
            } else {
                u64 l5 = (v13 > 8) ? v13 : 8;
                for (;;) {
                    u64 t12 = l5 << 1;
                    if (l5 < t3) {
                        l5 = t12;
                        continue;
                    } else {
                        break;
                    }
                }
                m23 = l5;
            }
            u64 r2 = AllocArrayTagged((u64)((u64)m23 + 0x10), kAllocTag, 0);
            At<u64>(r2, 0) = m23;
            At<u32>(r2, 0x8) = 1;
            u64 v14 = self->mUnk10;
            u64 m27;
            if (v14 == 0) {
                m27 = v14;
            } else {
                u64 v15 = self->mUnk00;
                u64 l6 = (u64)r2 + 0x10;
                u64 l7 = v14;
                u64 l8 = v15;
                for (;;) {
                    u32 v16 = At<u8>(l8, 0);
                    u64 t13 = l7 - 1;
                    At<u8>(l6, 0) = (u8)v16;
                    if (l7 == 1) {
                        break;
                    }
                    u64 nl6 = (u64)l6 + 0x1;
                    u64 nl7 = t13;
                    u64 nl8 = (u64)l8 + 0x1;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                }
                m27 = self->mUnk10;
            }
            u8* t14 = (u8*)((u64)((u8*)r2 + 0x10) + m27);
            At<u8>(t14, 0) = 0;
            u8* v18 = (u8*)self->mUnk08;
            if (v18 != 0) {
                u32 t15 = __atomic_fetch_sub(&At<u32>(v18, 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m30 = (u32)(t15 != 1);
                if (m30 == 0) {
                    Free(self->mUnk08);
                }
            }
            u64 v20 = self->mUnk10;
            At<void*>(self, 0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            m37 = (u64)((u64)r2 + 0x10);
            m38 = v20;
        } else {
            m37 = self->mUnk00;
            m38 = v4;
        }
        m41 = m37;
        m42 = m38;
    }
    u64 m47;
    u64 m46;
    if (m11 == 0) {
        m47 = m42;
        m46 = m41;
    } else {
        u64 t19 = m41 + m42;
        u64 l9 = (u64)m10;
        u64 l10 = t19;
        u64 l11 = m11;
        for (;;) {
            u32 v22 = At<u8>(l9, 0);
            u64 t20 = l11 - 1;
            At<u8>(l10, 0) = (u8)v22;
            if (l11 == 1) {
                break;
            }
            u64 nl9 = (u64)l9 + 0x1;
            u64 nl10 = (u64)l10 + 0x1;
            u64 nl11 = t20;
            l9 = nl9;
            l10 = nl10;
            l11 = nl11;
        }
        u64 v23 = self->mUnk10;
        u64 v24 = self->mUnk00;
        m47 = v23;
        m46 = v24;
    }
    u64 t21 = m47 + m11;
    self->mUnk10 = t21;
    u8* t22 = (u8*)((u64)((u8*)m46) + t21);
    At<u8>(t22, 0) = 0;
}
