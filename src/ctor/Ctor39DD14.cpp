// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101796200[] __asm__("g_7101796200");
extern u8 G_7101796510[] __asm__("g_7101796510");
extern u8 G_7101796820[] __asm__("g_7101796820");
extern u8 G_71017969A8[] __asm__("g_71017969A8");
extern u8 G_710179A870[] __asm__("g_710179A870");
extern u32 G_7101851604 __asm__("g_7101851604");
extern u32 G_710185161C __asm__("g_710185161C");
extern u32 G_7101851624 __asm__("g_7101851624");
extern u32 G_7101851804 __asm__("g_7101851804");
extern u32 G_7101851F44 __asm__("g_7101851F44");
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_71000A6308(u64) __asm__("Fn_71000A6308");
u64 Fn_710039DD14(void*, u64, f32) __asm__("Fn_710039DD14");
u64 Fn_710042C27C(void*, void*, void*) __asm__("Fn_710042C27C");
bool Fn_710076119C(u64, u64) __asm__("Fn_710076119C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn__ZnwmPKcPv(u64, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj39DD14 {
    u8 mPad0[0x110];
    u32 mUnk110;  // 0x110
};

u64 Init39DD14(Obj39DD14* self, u8* a1, f32 f0);

// 0x710039DD14
u64 Init39DD14(Obj39DD14* self, u8* a1, f32 f0) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc8, 0x4) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x4), 0x4, 0x0);
        u32 v1 = At<u32>(loc8, 0x4);
        m16 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m16);
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    At<u32>(loc8, 0x4) = t2;
    u64 m85;
    u64 m96;
    f32 m94;
    u64 m75;
    f32 m73;
    if (t2 == 0x494C5054u) {
        u32 v7 = self->mUnk110;
        At<void*>(loc0, 0x0) = a1;
        u32 t3 = (u32)((v7 == 0x2u) ? 1 : 0);
        u32 t4 = (u32)((v7 == 0x4u) ? 0x2u : t3);
        u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<u64>((void*)r1, 0x10) = 0x0;
        At<void*>((void*)r1, 0x0) = G_7101788160;
        At<u32>((void*)r1, 0x8) = 0x1500002;
        u32 v8 = G_7101851F44;
        u32 t5 = (u32)(v8 + 0x1u);
        G_7101851F44 = t5;
        for (;;) {
            u32 t6 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t6 + 0x1u);
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v9 = At<u64>(loc0, 0x0);
        At<void*>((void*)r1, 0x0) = G_7101796200;
        f32 v10 = G_71013BEA10;
        At<u8>((void*)r1, 0x18) = (u8)t4;
        u64 r2 = Fn_710039DD14(self, v9, v10);
        bool r3 = Fn_710076119C(r2, 0x0);
        u64 m33;
        f32 m32;
        if (!r3) {
            goto tail1;
        }
        {
            u64 v11 = At<u64>((void*)r2, 0x0);
            At<u32>(loc8, 0x0) = 0x0;
            u64 v12 = At<u64>((void*)v11, 0x78);
            bool r4 = ((bool (*)(u64, void*))v12)(r2, (loc8 + 0x0));
            if (!r4) {
                goto tail1;
            }
            u64 v13 = At<u64>((void*)r2, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(r2);
            u64 r6 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            f32 v15 = At<f32>(loc8, 0x0);
            At<void*>((void*)r6, 0x0) = G_7101788160;
            At<u64>((void*)r6, 0x10) = 0x0;
            f32 t10 = v15 * f0;
            At<u32>((void*)r6, 0x8) = 0x2C0002;
            u32 v16 = G_7101851624;
            u32 t11 = (u32)(v16 + 0x1u);
            G_7101851624 = t11;
            for (;;) {
                u32 t12 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
                u32 t13 = (u32)(t12 + 0x1u);
                u32 t14 = t12;
                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t15 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            At<u64>((void*)r6, 0x18) = r1;
            At<void*>((void*)r6, 0x0) = G_7101796820;
            At<f32>((void*)r6, 0x20) = t10;
            m33 = r6;
            m32 = t10;
            goto tail2;
        }
        tail1:;
        {
            u64 r7 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            At<void*>((void*)r7, 0x0) = G_7101788160;
            At<u64>((void*)r7, 0x10) = 0x0;
            At<u32>((void*)r7, 0x8) = 0x2B0002;
            u32 v17 = G_710185161C;
            u32 t16 = (u32)(v17 + 0x1u);
            G_710185161C = t16;
            for (;;) {
                u32 t17 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
                u32 t18 = (u32)(t17 + 0x1u);
                u32 t19 = t17;
                u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t20 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            At<u64>((void*)r7, 0x18) = r1;
            At<u64>((void*)r7, 0x20) = r2;
            At<void*>((void*)r7, 0x0) = G_71017969A8;
            if (!(f0 == 1.0f)) {
                u64 r8 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<void*>((void*)r8, 0x0) = G_7101788160;
                At<u64>((void*)r8, 0x10) = 0x0;
                At<u32>((void*)r8, 0x8) = 0x2C0002;
                u32 v18 = G_7101851624;
                u32 t21 = (u32)(v18 + 0x1u);
                G_7101851624 = t21;
                for (;;) {
                    u32 t22 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
                    u32 t23 = (u32)(t22 + 0x1u);
                    u32 t24 = t22;
                    u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t25 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                At<u64>((void*)r8, 0x18) = r7;
                m85 = r8;
                goto tail0;
            }
            m33 = r7;
            m32 = 1.0f;
        }
        tail2:;
        m75 = m33;
        m73 = m32;
    } else {
        u64 r9 = Fn_710042C27C(self, (loc8 + 0x4), a1);
        u64 v19 = At<u64>((void*)r9, 0x10);
        u64 m49;
        if (v19 == 0) {
            u64 r10 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
            u32 m40;
            for (;;) {
                u32 t26 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
                u32 t27 = (u32)(t26 + 0x1u);
                u32 t28 = t26;
                u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t29 != 0) {
                    continue;
                } else {
                    m40 = t27;
                    break;
                }
            }
            At<u32>((void*)r10, 0x0) = m40;
            At<u32>((void*)r10, 0x2C) = 0x0;
            At<u8>((void*)r10, 0x28) = 0x18;
            At<u64>((void*)r10, 0x8) = r9;
            At<u64>((void*)r10, 0x10) = 0x0;
            At<u64>((void*)r10, 0x18) = 0x0;
            At<u64>((void*)r10, 0x20) = 0x0;
            for (;;) {
                u32 t30 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t31 = (u32)(t30 + 0x1u);
                u32 t32 = t30;
                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t33 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v20 = At<u64>((void*)r9, 0x0);
            At<u64>((void*)r9, 0x10) = r10;
            u64 v21 = At<u64>((void*)v20, 0x118);
            ((void (*)(u64))v21)(r9);
            u64 v22 = At<u64>((void*)r9, 0x10);
            Fn_71000A6308(v22);
            u64 v23 = At<u64>((void*)r9, 0x10);
            m49 = v23;
        } else {
            m49 = v19;
        }
        u32 v24 = (u32)At<u8>((void*)m49, 0x28);
        u64 m65;
        f32 m63;
        if (((v24 >> 0) & 1) == 0) {
            goto tail3;
        }
        {
            u64 v25 = At<u64>((void*)r9, 0x0);
            At<u32>(loc8, 0x0) = 0x0;
            u64 v26 = At<u64>((void*)v25, 0x70);
            bool r13 = ((bool (*)(u64, void*))v26)(r9, (loc8 + 0x0));
            if (!r13) {
                goto tail3;
            }
            f32 v27 = At<f32>(loc8, 0x0);
            u64 v28 = At<u64>((void*)r9, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x8);
            f32 t34 = (f32)__builtin_bit_cast(s32, v27);
            f32 t35 = t34 * f0;
            ((void (*)(u64, f32))v29)(r9, t34);
            u64 r15 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
            At<u64>((void*)r15, 0x10) = 0x0;
            At<void*>((void*)r15, 0x0) = G_7101788160;
            At<u32>((void*)r15, 0x8) = 0x280002;
            u32 v30 = G_7101851604;
            u32 t36 = (u32)(v30 + 0x1u);
            G_7101851604 = t36;
            for (;;) {
                u32 t37 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
                u32 t38 = (u32)(t37 + 0x1u);
                u32 t39 = t37;
                u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t40 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            At<f32>((void*)r15, 0x18) = t35;
            At<void*>((void*)r15, 0x0) = G_7101796510;
            m65 = r15;
            m63 = 0.0f;
            goto tail4;
        }
        tail3:;
        {
            u64 r16 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
            At<u64>((void*)r16, 0x10) = 0x0;
            At<void*>((void*)r16, 0x0) = G_7101788160;
            At<u32>((void*)r16, 0x8) = 0x680002;
            u32 v31 = G_7101851804;
            u32 t41 = (u32)(v31 + 0x1u);
            G_7101851804 = t41;
            for (;;) {
                u32 t42 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
                u32 t43 = (u32)(t42 + 0x1u);
                u32 t44 = t42;
                u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t45 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            At<u64>((void*)r16, 0x18) = r9;
            At<void*>((void*)r16, 0x0) = G_710179A870;
            if (!(f0 == 1.0f)) {
                u64 r17 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<void*>((void*)r17, 0x0) = G_7101788160;
                At<u64>((void*)r17, 0x10) = 0x0;
                At<u32>((void*)r17, 0x8) = 0x2C0002;
                u32 v32 = G_7101851624;
                u32 t46 = (u32)(v32 + 0x1u);
                G_7101851624 = t46;
                for (;;) {
                    u32 t47 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
                    u32 t48 = (u32)(t47 + 0x1u);
                    u32 t49 = t47;
                    u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t50 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                At<u64>((void*)r17, 0x18) = r16;
                m85 = r17;
                goto tail0;
            }
            m65 = r16;
            m63 = 1.0f;
        }
        tail4:;
        m75 = m65;
        m73 = m63;
    }
    m96 = m75;
    m94 = m73;
    goto tail5;
    tail0:;
    {
        At<void*>((void*)m85, 0x0) = G_7101796820;
        At<f32>((void*)m85, 0x20) = f0;
        m96 = m85;
        m94 = 0.0f;
    }
    tail5:;
    return m96;
}
