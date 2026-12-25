// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4BA2DC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init4BA2DC(Obj4BA2DC* self, u8* a1, u64 a2);

// 0x71004BA2DC
void Init4BA2DC(Obj4BA2DC* self, u8* a1, u64 a2) {
    u64 m11;
    void* m10;
    if ((u64)((u64)a2 + 0x1ull) == 0) {
        u32 v0 = (u32)At<u8>(a1, 0x0);
        u64 m1;
        if (v0 == 0) {
            m1 = 0x0;
        } else {
            u64 l0 = 0x0;
            for (;;) {
                u64 t0 = (u64)((u8*)a1 + 0x1) + l0;
                u32 v1 = (u32)At<u8>((void*)t0, 0x0);
                if (v1 != 0) {
                    l0 = (u64)((u64)l0 + 0x1);
                    continue;
                } else {
                    break;
                }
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
            u64 l1 = 0x0;
            for (;;) {
                u64 t1 = (u64)(a1) + l1;
                u32 v2 = (u32)At<u8>((void*)t1, 0x0);
                if (v2 == 0) {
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
    u64 v3 = self->mUnk08;
    u64 v4 = self->mUnk10;
    u64 t2 = (u64)(m11 + v4);
    u64 t3 = (u64)(t2 + 0x1ull);
    u64 m41;
    u64 m42;
    if (v3 == 0) {
        u64 t4 = (u64)(t3 + 0x10ull);
        u64 r0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        At<u64>((void*)r0, 0x0) = t3;
        At<u32>((void*)r0, 0x8) = 0x1;
        u64 v5 = self->mUnk10;
        u64 m14;
        if (v5 == 0) {
            m14 = v5;
        } else {
            u64 v6 = At<u64>(self, 0x0);
            u64 l2 = (u64)((u64)r0 + 0x10);
            u64 l3 = v5;
            u64 l4 = v6;
            for (;;) {
                u32 v7 = (u32)At<u8>((void*)l4, 0x0);
                u64 t5 = (u64)(l3 - 0x1ull);
                At<u8>((void*)l2, 0x0) = (u8)v7;
                if (l3 != 0x1ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = t5;
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk10;
            m14 = v8;
        }
        u64 t6 = (u64)((u8*)r0 + 0x10) + m14;
        At<u8>((void*)t6, 0x0) = 0x0;
        u64 v9 = self->mUnk08;
        if (v9 != 0) {
            u32 m17;
            u32 t7 = __atomic_fetch_sub((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m17 = (u32)(t7 != 0x1u);
            if (!(m17 != 0)) {
                u64 v10 = self->mUnk08;
                Fn_Free(v10);
            }
        }
        u64 v11 = self->mUnk10;
        At<void*>(self, 0x0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        m41 = (u64)((u64)r0 + 0x10);
        m42 = v11;
    } else {
        u32 v12 = At<u32>((void*)v3, 0x8);
        u64 v13 = At<u64>((void*)v3, 0x0);
        u64 m37;
        u64 m38;
        if ((v12 == 0x1u) ? v13 < t3 : 1) {
            u64 m23;
            if (v13 >= t3) {
                m23 = t3;
            } else {
                u64 t11 = (u64)((v13 > 0x8ull) ? v13 : 0x8ull);
                u64 l5 = t11;
                for (;;) {
                    u64 t12 = (u64)(l5 << 1);
                    if (l5 < t3) {
                        l5 = t12;
                        continue;
                    } else {
                        break;
                    }
                }
                m23 = l5;
            }
            u64 r2 = Fn__ZnamPKcPv((u64)((u64)m23 + 0x10), G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x0) = m23;
            At<u32>((void*)r2, 0x8) = 0x1;
            u64 v14 = self->mUnk10;
            u64 m27;
            if (v14 == 0) {
                m27 = v14;
            } else {
                u64 v15 = At<u64>(self, 0x0);
                u64 l6 = (u64)((u64)r2 + 0x10);
                u64 l7 = v14;
                u64 l8 = v15;
                for (;;) {
                    u32 v16 = (u32)At<u8>((void*)l8, 0x0);
                    u64 t13 = (u64)(l7 - 0x1ull);
                    At<u8>((void*)l6, 0x0) = (u8)v16;
                    if (l7 != 0x1ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x1);
                        u64 nl7 = t13;
                        u64 nl8 = (u64)((u64)l8 + 0x1);
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v17 = self->mUnk10;
                m27 = v17;
            }
            u64 t14 = (u64)((u8*)r2 + 0x10) + m27;
            At<u8>((void*)t14, 0x0) = 0x0;
            u64 v18 = self->mUnk08;
            if (v18 != 0) {
                u32 m30;
                u32 t15 = __atomic_fetch_sub((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m30 = (u32)(t15 != 0x1u);
                if (!(m30 != 0)) {
                    u64 v19 = self->mUnk08;
                    Fn_Free(v19);
                }
            }
            u64 v20 = self->mUnk10;
            At<void*>(self, 0x0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            m37 = (u64)((u64)r2 + 0x10);
            m38 = v20;
        } else {
            u64 v21 = At<u64>(self, 0x0);
            m37 = v21;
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
        u64 t19 = (u64)(m41 + m42);
        u64 l9 = (u64)(u64)m10;
        u64 l10 = t19;
        u64 l11 = m11;
        for (;;) {
            u32 v22 = (u32)At<u8>((void*)l9, 0x0);
            u64 t20 = (u64)(l11 - 0x1ull);
            At<u8>((void*)l10, 0x0) = (u8)v22;
            if (l11 != 0x1ull) {
                u64 nl9 = (u64)((u64)l9 + 0x1);
                u64 nl10 = (u64)((u64)l10 + 0x1);
                u64 nl11 = t20;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v23 = self->mUnk10;
        u64 v24 = At<u64>(self, 0x0);
        m47 = v23;
        m46 = v24;
    }
    u64 t21 = (u64)(m47 + m11);
    self->mUnk10 = t21;
    u64 t22 = (u64)((u8*)m46) + t21;
    At<u8>((void*)t22, 0x0) = 0x0;
}
