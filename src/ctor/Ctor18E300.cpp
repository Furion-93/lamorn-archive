// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF992[] __asm__("g_71013BF992");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init18F410(void*, u64, u64) __asm__("_Z10Init18F410P9Obj18F410mj");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18E300 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Fn_710018E300(Obj18E300* self, u8* a1, u64 a2) __asm__("Fn_710018E300");

// 0x710018E300
void Fn_710018E300(Obj18E300* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    At<u64>(self, 0x10) = 0x0;
    At<void*>(self, 0x0) = G_71013BF992;
    u64 v0 = At<u64>(a1, 0x10);
    self->mUnk08 = 0x0;
    if (!(v0 < 0xAull)) {
        u64 t0 = (u64)((u64)a2 >> 32);
        if ((((u32)a2 >> 31) & 1) != 0) {
            Fn_Init18F410(self, 0x1, 0x2D);
        }
        u32 t1 = (u32)(((s32)((u32)a2 - 0x0u) < 0) ? -(u32)a2 : (u32)a2);
        u64 l0 = 0x0;
        u64 l1 = (u64)t1;
        for (;;) {
            u64 t2 = (u64)((u64)(u64)(u32)(u32)l1 * (u64)(u64)(u32)0xCCCCCCCDu);
            u64 t3 = (u64)(t2 >> 35);
            u32 t4 = (u32)((u32)l1 - (u32)t3 * 0xAu);
            u64 t5 = (u64)&((f32*)((frame + 0x0)))[l0];
            At<u32>((void*)t5, 0x0) = t4;
            if ((u32)l1 > 0x9u) {
                u64 nl0 = (u64)((u64)l0 + 0x1);
                u64 nl1 = (u64)(u32)t3;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 t6 = (u64)(t0 - (u64)((u64)l0 + 0x1));
        if ((s32)(u32)t6 >= (s32)0x1u) {
            u64 v1 = At<u64>(a1, 0x0);
            u64 v2 = self->mUnk08;
            u64 v3 = At<u64>(self, 0x10);
            u32 v4 = (u32)At<u16>((void*)v1, 0x0);
            u64 t7 = (u64)(v3 + (u64)(u32)(u32)t6);
            u64 t8 = (u64)(t7 + 0x1ull);
            u64 m26;
            u64 m73;
            u64 m81;
            if (v2 == 0) {
                m26 = t8;
                goto tail0;
            }
            {
                u32 v5 = At<u32>((void*)v2, 0x8);
                u64 v6 = At<u64>((void*)v2, 0x0);
                u64 m23;
                if (v5 != 0x1u) {
                    goto tail1;
                }
                {
                    if (v6 < t8) {
                        goto tail1;
                    }
                    u64 v7 = At<u64>(self, 0x0);
                    m23 = v7;
                    goto tail2;
                }
                tail1:;
                {
                    u64 m21;
                    if (v6 >= t8) {
                        m21 = t8;
                    } else {
                        u64 t9 = (u64)((v6 < 0x8ull) ? 0x8ull : v6);
                        u64 l2 = t9;
                        for (;;) {
                            u64 t10 = (u64)(l2 << 1);
                            if (l2 < t8) {
                                l2 = t10;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m21 = l2;
                    }
                    m26 = m21;
                    goto tail0;
                }
                tail2:;
                m73 = m23;
                m81 = v3;
                goto tail3;
            }
            tail0:;
            {
                u64 t11 = (u64)(m26 << 1);
                u64 t12 = (u64)(t11 + 0x10ull);
                u64 r1 = Fn__ZnamPKcPv(t12, G_71013B3A56, 0x0);
                At<u64>((void*)r1, 0x0) = m26;
                At<u32>((void*)r1, 0x8) = 0x1;
                u64 v8 = At<u64>(self, 0x10);
                u64 m33;
                if (v8 != 0) {
                    u64 v9 = At<u64>(self, 0x0);
                    u8* l3 = (u8*)r1 + 0x10;
                    u64 l5 = v9;
                    u8* e4 = (u8*)((u64)(l3 + (v8) * 0x2));
                    for (;;) {
                        u32 v10 = (u32)At<u16>((void*)l5, 0x0);
                        At<u16>(l3, 0x0) = (u16)v10;
                        u8* nl3 = l3 + 0x2;
                        if (nl3 != e4) {
                            u64 nl5 = (u64)((u64)l5 + 0x2);
                            l3 = nl3;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v11 = At<u64>(self, 0x10);
                    m33 = v11;
                } else {
                    m33 = 0x0;
                }
                u64 t14 = (u64)&((u16*)(r1 + 0x10))[m33];
                At<u16>((void*)t14, 0x0) = 0x0;
                u64 v12 = self->mUnk08;
                if (v12 != 0) {
                    u32 m36;
                    u32 t15 = __atomic_fetch_sub((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m36 = (u32)(t15 != 0x1u);
                    if (!(m36 != 0)) {
                        u64 v13 = self->mUnk08;
                        Fn_Free(v13);
                    }
                }
                u64 v14 = At<u64>(self, 0x10);
                At<void*>(self, 0x0) = (u8*)r1 + 0x10;
                self->mUnk08 = r1;
                m73 = (u64)((u64)r1 + 0x10);
                m81 = v14;
            }
            tail3:;
            u64 t19 = (u64)&((u16*)(m73))[m81];
            u64 t20 = (u64)(t6 & 0xFFFFFFFFull);
            u32 t21 = (u32)((u32)t0 - (u32)(u64)((u64)l0 + 0x1));
            u8* l7 = (u8*)(t19);
            u8* e6 = (u8*)((u64)(l7 + ((u64)t21) * 0x2));
            for (;;) {
                At<u16>(l7, 0x0) = (u16)v4;
                u8* nl7 = l7 + 0x2;
                if (nl7 != e6) {
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
            u64 v15 = At<u64>(self, 0x10);
            u64 t23 = (u64)(v15 + t20);
            u64 v16 = At<u64>(self, 0x0);
            At<u64>(self, 0x10) = t23;
            u64 t24 = (u64)&((u16*)(v16))[t23];
            At<u16>((void*)t24, 0x0) = 0x0;
        }
        u64 l9 = (u64)((u64)l0 + 0x1);
        for (;;) {
            u64 v17 = At<u64>(a1, 0x0);
            u64 t25 = (u64)&((f32*)((frame + 0x0)))[(u64)(u32)(u32)(u64)((u64)l9 - 0x1)];
            u64 v18 = (u64)(s32)At<u32>((void*)t25, 0x0);
            u64 t26 = (u64)&((u16*)(v17))[v18];
            u32 v19 = (u32)At<u16>((void*)t26, 0x0);
            u64 v20 = self->mUnk08;
            u64 v21 = At<u64>(self, 0x10);
            u64 m114;
            u64 m175;
            u64 m177;
            if (v20 == 0) {
                m114 = (u64)((u64)v21 + 0x2);
                goto tail4;
            }
            {
                u32 v22 = At<u32>((void*)v20, 0x8);
                u64 v23 = At<u64>((void*)v20, 0x0);
                if ((v22 == 0x1u) ? v23 < (u64)((u64)v21 + 0x2) : 1) {
                    u64 m110;
                    if (v23 >= (u64)((u64)v21 + 0x2)) {
                        m110 = (u64)((u64)v21 + 0x2);
                    } else {
                        u64 t27 = (u64)((v23 < 0x8ull) ? 0x8ull : v23);
                        u64 l10 = t27;
                        for (;;) {
                            u64 t28 = (u64)(l10 << 1);
                            if (l10 >= (u64)((u64)v21 + 0x2)) {
                                break;
                            } else {
                                l10 = t28;
                                continue;
                            }
                        }
                        m110 = l10;
                    }
                    m114 = m110;
                    goto tail4;
                }
                u64 v24 = At<u64>(self, 0x0);
                m175 = v24;
                m177 = v21;
                goto tail5;
            }
            tail4:;
            {
                u64 t29 = (u64)(m114 << 1);
                u64 t30 = (u64)(t29 + 0x10ull);
                u64 r3 = Fn__ZnamPKcPv(t30, G_71013B3A56, 0x0);
                At<u64>((void*)r3, 0x0) = m114;
                At<u32>((void*)r3, 0x8) = 0x1;
                u64 v25 = At<u64>(self, 0x10);
                u64 m121;
                if (v25 != 0) {
                    u64 v26 = At<u64>(self, 0x0);
                    u8* l11 = (u8*)r3 + 0x10;
                    u64 l13 = v26;
                    u8* e12 = (u8*)((u64)(l11 + (v25) * 0x2));
                    for (;;) {
                        u32 v27 = (u32)At<u16>((void*)l13, 0x0);
                        At<u16>(l11, 0x0) = (u16)v27;
                        u8* nl11 = l11 + 0x2;
                        if (nl11 != e12) {
                            u64 nl13 = (u64)((u64)l13 + 0x2);
                            l11 = nl11;
                            l13 = nl13;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v28 = At<u64>(self, 0x10);
                    m121 = v28;
                } else {
                    m121 = 0x0;
                }
                u64 t32 = (u64)&((u16*)(r3 + 0x10))[m121];
                At<u16>((void*)t32, 0x0) = 0x0;
                u64 v29 = self->mUnk08;
                if (v29 != 0) {
                    u32 m124;
                    u32 t33 = __atomic_fetch_sub((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m124 = (u32)(t33 != 0x1u);
                    if (!(m124 != 0)) {
                        u64 v30 = self->mUnk08;
                        if (!(v30 == 0)) {
                            HeapFreeSel((void*)v30);  // inline HeapFreeSel
                        }
                    }
                }
                u64 v37 = At<u64>(self, 0x10);
                At<void*>(self, 0x0) = (u8*)r3 + 0x10;
                self->mUnk08 = r3;
                m175 = (u64)((u64)r3 + 0x10);
                m177 = v37;
            }
            tail5:;
            u64 t42 = (u64)&((u16*)(m175))[m177];
            At<u16>((void*)t42, 0x0) = (u16)v19;
            u64 v38 = At<u64>(self, 0x10);
            u64 v39 = At<u64>(self, 0x0);
            At<void*>(self, 0x10) = (u8*)v38 + 0x1;
            u64 t43 = (u64)&((u16*)(v39))[(u64)((u64)v38 + 0x1)];
            At<u16>((void*)t43, 0x0) = 0x0;
            if ((s32)(u32)l9 > (s32)0x1u) {
                u64 nl9 = (u64)((u64)l9 - 0x1);
                l9 = nl9;
                continue;
            } else {
                break;
            }
        }
    }
}
