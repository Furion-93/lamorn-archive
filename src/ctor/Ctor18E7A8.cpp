// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18E7A8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Fn_710018E7A8(Obj18E7A8* self, u32 a1) __asm__("Fn_710018E7A8");

// 0x710018E7A8
void Fn_710018E7A8(Obj18E7A8* self, u32 a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>(self, 0x10);
    u64 m32;
    u64 m34;
    if (v0 == 0) {
        u64 t0 = (u64)((u64)((u64)v1 + 0x2) << 1);
        u64 t1 = (u64)(t0 + 0x10ull);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        At<void*>((void*)r0, 0x0) = (u8*)v1 + 0x2;
        At<u32>((void*)r0, 0x8) = 0x1;
        u64 v2 = At<u64>(self, 0x10);
        u64 m3;
        if (v2 != 0) {
            u64 v3 = At<u64>(self, 0x0);
            u64 l0 = (u64)((u64)r0 + 0x10);
            u64 l1 = v2;
            u64 l2 = v3;
            for (;;) {
                u32 v4 = (u32)At<u16>((void*)l2, 0x0);
                u64 t2 = (u64)(l1 - 0x1ull);
                At<u16>((void*)l0, 0x0) = (u16)v4;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x2);
                    u64 nl1 = t2;
                    u64 nl2 = (u64)((u64)l2 + 0x2);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = At<u64>(self, 0x10);
            m3 = v5;
        } else {
            m3 = 0x0;
        }
        u64 t3 = (u64)&((u16*)(r0 + 0x10))[m3];
        At<u16>((void*)t3, 0x0) = 0x0;
        u64 v6 = self->mUnk08;
        if (v6 != 0) {
            u32 m6;
            u32 t4 = __atomic_fetch_sub((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m6 = (u32)(t4 != 0x1u);
            if (!(m6 != 0)) {
                u64 v7 = self->mUnk08;
                Fn_Free(v7);
            }
        }
        u64 v8 = At<u64>(self, 0x10);
        At<void*>(self, 0x0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        m32 = (u64)((u64)r0 + 0x10);
        m34 = v8;
    } else {
        u32 v9 = At<u32>((void*)v0, 0x8);
        u64 v10 = At<u64>((void*)v0, 0x0);
        u64 m27;
        u64 m29;
        if ((v9 == 0x1u) ? v10 < (u64)((u64)v1 + 0x2) : 1) {
            u64 m12;
            if (v10 >= (u64)((u64)v1 + 0x2)) {
                m12 = (u64)((u64)v1 + 0x2);
            } else {
                u64 t8 = (u64)((v10 < 0x8ull) ? 0x8ull : v10);
                u64 l3 = t8;
                for (;;) {
                    u64 t9 = (u64)(l3 << 1);
                    if (l3 < (u64)((u64)v1 + 0x2)) {
                        l3 = t9;
                        continue;
                    } else {
                        break;
                    }
                }
                m12 = l3;
            }
            u64 t10 = (u64)(m12 << 1);
            u64 t11 = (u64)(t10 + 0x10ull);
            u64 r2 = Fn__ZnamPKcPv(t11, G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x0) = m12;
            At<u32>((void*)r2, 0x8) = 0x1;
            u64 v11 = At<u64>(self, 0x10);
            u64 m17;
            if (v11 != 0) {
                u64 v12 = At<u64>(self, 0x0);
                u64 l4 = (u64)((u64)r2 + 0x10);
                u64 l5 = v11;
                u64 l6 = v12;
                for (;;) {
                    u32 v13 = (u32)At<u16>((void*)l6, 0x0);
                    u64 t12 = (u64)(l5 - 0x1ull);
                    At<u16>((void*)l4, 0x0) = (u16)v13;
                    if (l5 != 0x1ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x2);
                        u64 nl5 = t12;
                        u64 nl6 = (u64)((u64)l6 + 0x2);
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v14 = At<u64>(self, 0x10);
                m17 = v14;
            } else {
                m17 = 0x0;
            }
            u64 t13 = (u64)&((u16*)(r2 + 0x10))[m17];
            At<u16>((void*)t13, 0x0) = 0x0;
            u64 v15 = self->mUnk08;
            if (v15 != 0) {
                u32 m20;
                u32 t14 = __atomic_fetch_sub((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m20 = (u32)(t14 != 0x1u);
                if (!(m20 != 0)) {
                    u64 v16 = self->mUnk08;
                    Fn_Free(v16);
                }
            }
            u64 v17 = At<u64>(self, 0x10);
            At<void*>(self, 0x0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            m27 = (u64)((u64)r2 + 0x10);
            m29 = v17;
        } else {
            u64 v18 = At<u64>(self, 0x0);
            m27 = v18;
            m29 = v1;
        }
        m32 = m27;
        m34 = m29;
    }
    u64 t18 = (u64)&((u16*)(m32))[m34];
    At<u16>((void*)t18, 0x0) = (u16)(u32)a1;
    u64 v19 = At<u64>(self, 0x10);
    u64 v20 = At<u64>(self, 0x0);
    At<void*>(self, 0x10) = (u8*)v19 + 0x1;
    u64 t19 = (u64)&((u16*)(v20))[(u64)((u64)v19 + 0x1)];
    At<u16>((void*)t19, 0x0) = 0x0;
}
