// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182A000[] __asm__("g_710182A000");
extern f32 G_710182A050 __asm__("g_710182A050");
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReserveAppResUnk90s83BE68(void*, u64) __asm__("_Z25ReserveAppResUnk90s83BE68P16AppResUnk90Arraym");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjBAFB94 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u8 mUnk28;  // 0x28
};

u32 Fn_7100BAFB94(ObjBAFB94* self, u8* a1, u64 a2) __asm__("Fn_7100BAFB94");

// 0x7100BAFB94
u32 Fn_7100BAFB94(ObjBAFB94* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x28];
    u32 v0 = (u32)self->mUnk28;
    u32 m126;
    if (((v0 >> 1) & 1) != 0) {
        goto tail0;
    }
    {
        u64 v1 = self->mUnk00;
        u64 t0 = __atomic_load_n((u64*)((u8*)v1 + 0x38), __ATOMIC_ACQUIRE);
        if (t0 == 0) {
            goto tail0;
        }
        u64 v2 = At<u64>((void*)t0, 0x0);
        if (!(v2 != 0)) {
            goto tail0;
        }
        u64 r0 = Fn_nn_os();
        Fn_AssetRef_C1ERKS_((loc8 + 0x10), self);
        u64 r2 = Fn_AssetRef_Get((loc8 + 0x10));
        u64 v3 = At<u64>((void*)r2, 0x8);
        At<u64>(loc8, 0x20) = v3;
        u32 v4 = At<u32>((void*)v3, 0x0);
        u32 v5 = self->mUnk14;
        u32 m39;
        u64 m35;
        u64 m38;
        if (v5 >= v4) {
            m39 = v4;
            m35 = r2;
            m38 = v3;
        } else {
            u64 t1 = (u64)(s32)v4;
            u64 t2 = (u64)(t1 << 4);
            u64 r3 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
            u64 v6 = self->mUnk18;
            u64 v7 = (u64)(s32)self->mUnk10;
            u64 m23;
            u64 m27;
            if ((u32)v7 != 0) {
                u64 t3 = (u64)(v6 + (v7 << 4));
                At<u64>(loc0, 0x0) = v3;
                u64 l0 = v6;
                u64 l1 = r3;
                for (;;) {
                    u64 v8 = At<u64>((void*)l0, 0x0);
                    At<u64>((void*)l0, 0x0) = 0x0;
                    At<u64>((void*)l1, 0x0) = v8;
                    u32 v9 = (u32)At<u8>((void*)l0, 0x8);
                    At<u8>((void*)l0, 0x8) = 0x0;
                    At<u8>((void*)l1, 0x8) = (u8)v9;
                    if ((u64)((u64)l0 + 0x10) != t3) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v10 = self->mUnk18;
                u64 v11 = (u64)(s32)self->mUnk10;
                u64 m11;
                if ((u32)v11 != 0) {
                    u64 t4 = (u64)(v11 << 4);
                    u64 l2 = v6;
                    u64 l3 = v10;
                    u64 l4 = t4;
                    for (;;) {
                        u64 r4 = Fn_7100019F00(l3);
                        u64 t5 = (u64)(l4 - 0x10ull);
                        if (l4 != 0x10ull) {
                            u64 nl2 = r4;
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            u64 nl4 = t5;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v12 = self->mUnk18;
                    m11 = v12;
                } else {
                    m11 = v10;
                }
                u64 v13 = At<u64>(loc0, 0x0);
                m23 = m11;
                m27 = v13;
            } else {
                m23 = v6;
                m27 = v3;
            }
            u64 r5 = Fn_Free(m23);
            self->mUnk18 = r3;
            self->mUnk14 = v4;
            u32 v14 = At<u32>((void*)m27, 0x0);
            m39 = v14;
            m35 = r5;
            m38 = m27;
        }
        u64 v15 = (u64)(s32)self->mUnk10;
        if ((s32)(u32)v15 >= (s32)m39) {
            goto tail2;
        }
        {
            if ((u64)((u64)a2 & 0xFF00000000ull) == 0) {
                u64 t6 = (u64)(v15 + (v15 << 1));
                u64 t7 = (u64)(t6 << 4);
                u64 l5 = m35;
                u64 l6 = t7;
                u64 l7 = v15;
                for (;;) {
                    u64 v16 = At<u64>((void*)m38, 0x8);
                    u64 t8 = (u64)(v16 + l6);
                    u64 v17 = At<u64>(a1, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x20);
                    new ((loc8 + 0x0)) Result(((Result (*)(void*, u64))v18)(a1, t8));
                    u32 v19 = self->mUnk10;
                    u32 v20 = self->mUnk14;
                    u32 m48;
                    if ((s32)v19 >= (s32)v20) {
                        u32 t9 = (u32)(v20 << 1);
                        u32 t10 = (u32)((v20 == 0x0u) ? 0x4u : t9);
                        u64 t11 = (u64)(s32)t10;
                        Fn_ReserveAppResUnk90s83BE68((u8*)self + 0x10, t11);
                        u32 v21 = self->mUnk10;
                        m48 = v21;
                    } else {
                        m48 = v19;
                    }
                    u64 v22 = self->mUnk18;
                    u32 t12 = (u32)(m48 + 0x1u);
                    self->mUnk10 = t12;
                    u64 t13 = (u64)(v22 + ((u64)(s32)m48 << 4));
                    u64 v23 = At<u64>(loc8, 0x0);
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u64>((void*)t13, 0x0) = v23;
                    u32 v24 = (u32)At<u8>(loc8, 0x8);
                    At<u8>(loc8, 0x8) = 0x0;
                    At<u8>((void*)t13, 0x8) = (u8)v24;
                    u64 r8 = Fn_7100019F00((u64)(u64)(loc8 + 0x0));
                    u64 v25 = (u64)(s32)At<u32>((void*)m38, 0x0);
                    if ((s64)(u64)((u64)l7 + 0x1) < (s64)v25) {
                        u64 nl5 = r8;
                        u64 nl6 = (u64)((u64)l6 + 0x30);
                        u64 nl7 = (u64)((u64)l7 + 0x1);
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
                goto tail2;
            }
            f32 t14 = __builtin_bit_cast(f32, (u32)a2);
            u64 t15 = (u64)(v15 + (v15 << 1));
            u64 t16 = (u64)(t15 << 4);
            u64 l8 = m35;
            u64 l9 = t16;
            u64 l10 = v15;
            for (;;) {
                u64 v26 = At<u64>((void*)m38, 0x8);
                u64 t17 = (u64)(v26 + l9);
                u64 v27 = At<u64>(a1, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x20);
                new ((loc8 + 0x0)) Result(((Result (*)(void*, u64))v28)(a1, t17));
                u32 v29 = self->mUnk10;
                u32 v30 = self->mUnk14;
                u32 m63;
                if ((s32)v29 >= (s32)v30) {
                    u32 t18 = (u32)(v30 << 1);
                    u32 t19 = (u32)((v30 == 0x0u) ? 0x4u : t18);
                    u64 t20 = (u64)(s32)t19;
                    Fn_ReserveAppResUnk90s83BE68((u8*)self + 0x10, t20);
                    u32 v31 = self->mUnk10;
                    m63 = v31;
                } else {
                    m63 = v29;
                }
                u64 v32 = self->mUnk18;
                u32 t21 = (u32)(m63 + 0x1u);
                self->mUnk10 = t21;
                u64 t22 = (u64)(v32 + ((u64)(s32)m63 << 4));
                u64 v33 = At<u64>(loc8, 0x0);
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>((void*)t22, 0x0) = v33;
                u32 v34 = (u32)At<u8>(loc8, 0x8);
                At<u8>(loc8, 0x8) = 0x0;
                At<u8>((void*)t22, 0x8) = (u8)v34;
                Fn_7100019F00((u64)(u64)(loc8 + 0x0));
                u64 r12 = Fn_nn_os();
                u64 t23 = (u64)(r12 - r0);
                f32 v35 = G_710182A050;
                f32 t24 = (f32)(s64)t23;
                f32 t25 = v35 * t24;
                if (t25 > t14) {
                    Fn_7100019F00((u64)(u64)(loc8 + 0x10));
                    break;
                } else {
                    u64 v36 = (u64)(s32)At<u32>((void*)m38, 0x0);
                    if ((s64)(u64)((u64)l10 + 0x1) < (s64)v36) {
                        u64 nl8 = r12;
                        u64 nl9 = (u64)((u64)l9 + 0x30);
                        u64 nl10 = (u64)((u64)l10 + 0x1);
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        goto tail2;
                    }
                }
            }
            goto tail4;
        }
        tail2:;
        {
            u32 v37 = (u32)self->mUnk28;
            u32 t26 = (u32)(v37 | 0x2u);
            self->mUnk28 = (u8)t26;
            Fn_7100019F00((u64)(u64)(loc8 + 0x10));
            goto tail0;
        }
        tail4:;
        m126 = 0x0;
        goto tail5;
    }
    tail0:;
    {
        u32 v38 = (u32)self->mUnk28;
        u32 t27 = (u32)((v38 >> 1) & 0x1);
        m126 = t27;
    }
    tail5:;
    return m126;
}
