// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710125B7E0[] __asm__("g_710125B7E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100B00600(u64, u32) __asm__("Fn_7100B00600");
u64 Fn_7100B00634(u64, void*) __asm__("Fn_7100B00634");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj125B5FC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Init125B5FC(Obj125B5FC* self, u8* a1);

// 0x710125B5FC
u64 Init125B5FC(Obj125B5FC* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 v2 = At<u64>((void*)v1, 0x4038);
    u64 v3 = At<u64>((void*)v1, 0x4030);
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v4 = At<u64>((void*)v3, 0x8);
    u64 v5 = At<u64>((void*)v4, 0x88);
    u64 v6 = At<u64>((void*)v5, 0x38);
    u64 v7 = At<u64>((void*)v6, 0x2C0);
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x30);
    u64 r1 = ((u64 (*)(u64, void*, void*, u32))v9)(v7, (u8*)a1 + 0x38, self, 0x0);
    u64 v10 = self->mUnk20;
    u64 v11 = At<u64>((void*)v10, 0xF0);
    u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
    u64 m13;
    if ((u32)v12 == 0) {
        u64 t4 = (u64)(v11 + (v12 << 2));
        u64 m2;
        if (v11 == t4) {
            m2 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v13 = At<u64>((void*)v10, 0xB0);
            u64 t5 = (u64)(v11 - v11);
            u64 t6 = (u64)(v13 + t5);
            m2 = t6;
        }
        m13 = m2;
    } else {
        u64 t7 = (u64)(v12 << 2);
        u64 m6;
        u64 l0 = v11;
        u64 l1 = t7;
        for (;;) {
            u32 v14 = At<u32>((void*)l0, 0x0);
            if (v14 == 0x4A8D8E14u) {
                u64 t8 = (u64)&((f32*)(v11))[v12];
                if ((u8*)l0 == (u8*)t8) {
                    m6 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v15 = At<u64>((void*)v10, 0xB0);
                    u64 t9 = (u64)(l0 - v11);
                    u64 t10 = (u64)(v15 + t9);
                    m6 = t10;
                    break;
                }
            } else {
                u64 t11 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t11;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m6 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m13 = m6;
    }
    u32 v16 = At<u32>((void*)m13, 0x0);
    u64 m29;
    if ((u32)(v16 + 0x1u) == 0) {
        m29 = r1;
    } else {
        u64 t12 = (u64)((u64)v16 & 0x1FFFFull);
        u64 t13 = (u64)((u64)(u64)a1 + (t12 << 4));
        u64 t14 = (u64)((u8*)t13) + 0x570160ull;
        u64 v17 = At<u64>((void*)t14, 0x0);
        u64 m26;
        if (v17 == 0) {
            m26 = r1;
        } else {
            u32 v18 = At<u32>((void*)v17, 0x18);
            u64 m23;
            if (v18 != v16) {
                m23 = r1;
            } else {
                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                u32 t15 = (u32)(v19 & 0x6u);
                u64 m20;
                if (t15 != 0x2u) {
                    m20 = r1;
                } else {
                    u64 v20 = At<u64>((void*)v17, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x10);
                    u64 r2 = ((u64 (*)(u64))v21)(v17);
                    u64 m17;
                    if ((u32)r2 != 0x4A8D8E14u) {
                        m17 = r2;
                    } else {
                        u64 t16 = (u64)(v17 + 0x1E80ull);
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_710125B7E0;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_7100B00600(t16, 0x1);
                        u64 r4 = Fn_7100B00634(t16, (frame + 0x0));
                        m17 = r4;
                    }
                    m20 = m17;
                }
                m23 = m20;
            }
            m26 = m23;
        }
        m29 = m26;
    }
    u32 v22 = (u32)self->mUnk1C;
    u32 t17 = (u32)(v22 & 0xF8u);
    if (!(t17 != 0xD8u)) {
        u64 v23 = self->mUnk20;
        u64 t18 = (u64)(a1) + 0x6F0268ull;
        u64 v24 = At<u64>((void*)t18, 0x0);
        u64 t19 = (u64)((v23 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v23 + 0x18));
        u32 v25 = At<u32>((void*)t19, 0x0);
        At<u32>((void*)v24, 0x48) = v25;
    }
    u32 m32;
    for (;;) {
        u32 t20 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t21 = (u32)(t20 - 0x1u);
        u32 t22 = t20;
        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t23 != 0) {
            continue;
        } else {
            m32 = t21;
            break;
        }
    }
    u64 m34;
    if ((s32)m32 <= (s32)0x0u) {
        u64 v26 = At<u64>((void*)v2, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x8);
        u64 r5 = ((u64 (*)(u64))v27)(v2);
        m34 = r5;
    } else {
        m34 = m29;
    }
    return m34;
}
