// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101833070[] __asm__("g_7101833070") __attribute__((aligned(8)));
extern u8 G_7101833110[] __asm__("g_7101833110") __attribute__((aligned(8)));
void Fn_7100198BA0(u64) __asm__("Fn_7100198BA0");
u64 Fn_FireConnection(void*, void*, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_TSharedArray_I5VoiceE(void*, u64) __asm__("_ZN12TSharedArrayI5VoiceE5eraseEP10TSharedPtrIS0_E");

struct Obj197680 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x118];
    u8 mUnk1A8;  // 0x1A8
    u8 mUnk1A9;  // 0x1A9
    u8 mUnk1AA;  // 0x1AA
    u8 mPad1AB[0x41];
    f32 mUnk1EC;  // 0x1EC
    u8 mPad1F0[0xF8];
    u32 mUnk2E8;  // 0x2E8
};

u64 Fn_7100197680(Obj197680* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100197680");

// 0x7100197680
u64 Fn_7100197680(Obj197680* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a1, 0x8);
    u64 m241;
    if (v0 != 0x1u) {
        m241 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    } else {
        u32 v1 = (u32)self->mUnk1A8;
        f32 m83;
        u64 m91;
        if (v1 == 0) {
            m83 = f0;
            m91 = (u64)(u64)self;
        } else {
            u32 v2 = (u32)self->mUnk1A9;
            f32 m0;
            f32 m1;
            f32 m59;
            u64 m67;
            if (v2 == 0) {
                m0 = f0;  // cold
                m1 = f1;  // cold
                goto tail1;  // cold
            }
            {
                f32 v3 = self->mUnk1EC;
                f32 t0 = __builtin_fabsf(v3);
                f32 v4 = At<f32>(G_71013BEEAC, 0);
                if (t0 < v4) {
                    m0 = t0;  // cold
                    m1 = v4;  // cold
                    goto tail1;  // cold
                }
                m59 = t0;
                m67 = (u64)(u64)self;
                goto tail2;
            }
            tail1:;
            {
                u32 v5 = self->mUnk18;
                u64 v6 = At<u64>(G_7101833070, 0);
                u64 v7 = At<u64>((void*)v6, 0x28);
                u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x20);
                u64 m8;
                f32 m29;
                u64 m37;
                if ((u32)v8 == 0) {
                    m8 = v7;
                    goto tail3;
                }
                {
                    u64 t1 = (u64)(v8 << 4);
                    u64 l0 = t1;
                    u64 l1 = v7;
                    for (;;) {
                        u64 v9 = At<u64>((void*)l1, 0x0);
                        if (v9 == 0) {
                            goto tail4;
                        } else {
                            u32 v10 = At<u32>((void*)v9, 0x4);  // warm 10
                            if (v10 == v5) {  // warm 10
                                m8 = l1;
                                goto tail3;
                            } else {  // warm 10
                                goto tail4;
                            }
                        }
                        tail4:;
                        {
                            u64 t2 = (u64)(l0 - 0x10ull);
                            if (l0 != 0x10ull) {
                                u64 nl0 = t2;
                                u64 nl1 = (u64)((u64)l1 + 0x10);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m29 = m0;
                    m37 = (u64)(u64)self;
                    goto tail6;
                }
                tail3:;
                {
                    u64 t3 = (u64)&((Stride<16>*)(v7))[v8];
                    f32 m9;
                    u64 m17;
                    if (m8 != t3) {
                        u64 v11 = At<u64>((void*)m8, 0x0);
                        Fn_7100198BA0(v11);
                        u64 r1 = Fn_TSharedArray_I5VoiceE((u8*)v6 + 0x20, m8);
                        m9 = JUNK_S(0);
                        m17 = r1;
                    } else {
                        m9 = m0;
                        m17 = (u64)(u64)self;
                    }
                    m29 = m9;
                    m37 = m17;
                }
                tail6:;
                u64 v12 = (u64)(s32)At<u32>((void*)v6, 0x10);
                if (!((u32)v12 == 0)) {
                    u64 v13 = At<u64>((void*)v6, 0x18);
                    u64 t4 = (u64)(v12 << 4);
                    u64 l2 = v13;
                    u64 l3 = t4;
                    for (;;) {
                        u64 v14 = At<u64>((void*)l2, 0x0);
                        if (v14 == 0) {
                            goto tail7;
                        } else {
                            u32 v15 = At<u32>((void*)v14, 0x4);
                            if (v15 == v5) {
                                if (l3 == 0) {
                                    break;
                                } else {
                                    At<u8>((void*)v14, 0x8) = 0x1;
                                    break;
                                }
                            } else {
                                goto tail7;
                            }
                        }
                        tail7:;
                        {
                            u64 t5 = (u64)(l3 - 0x10ull);
                            if (l3 != 0x10ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x10);
                                u64 nl3 = t5;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                self->mUnk1A8 = 0x0;
                m59 = m29;
                m67 = m37;
            }
            tail2:;
            m83 = m59;
            m91 = m67;
        }
        u32 v16 = (u32)self->mUnk1A9;
        if (!(v16 == 0)) {
            u64 v17 = At<u64>(G_7101833110, 0);
            u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x190);
            if (!((u32)v18 == 0)) {
                u32 v19 = self->mUnk18;
                u64 t6 = (u64)((u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0xD8u);
                u64 l4 = t6;
                for (;;) {
                    u64 t7 = (u64)(v17 + l4);
                    u32 v20 = (u32)At<u8>((void*)t7, 0x190);
                    if (v20 != 0) {
                        u32 v21 = (u32)At<u8>((void*)t7, 0xC0);
                        if (v21 == 0) {
                            goto tail9;
                        } else {
                            u32 v22 = At<u32>((void*)t7, 0xBC);
                            if (v22 != v19) {
                                goto tail9;
                            } else {
                                At<u8>((void*)t7, 0xC0) = 0x0;
                                break;
                            }
                        }
                    } else {
                        goto tail9;
                    }
                    tail9:;
                    {
                        u64 t8 = (u64)(l4 - 0xD8ull);
                        if (l4 != 0xD8ull) {
                            l4 = t8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            self->mUnk1A9 = 0x0;
        }
        u32 v23 = (u32)self->mUnk1AA;
        if (!(v23 == 0)) {
            self->mUnk1AA = 0x0;
            At<u64>(frame, 0x0) = 0x0;
            At<void*>(frame, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v24 = self->mUnk10;
            u64 v25 = (u64)(s32)At<u32>((void*)v24, 0x30);
            if (!((u32)v25 == 0)) {
                u64 v26 = At<u64>((void*)v24, 0x38);
                u64 t13 = (u64)(v25 << 6);
                f32 l5 = m83;
                u64 l6 = m91;
                u64 l7 = v26;
                u64 l8 = t13;
                for (;;) {
                    u64 nl7 = (u64)((u64)l7 + 0x40);
                    u32 v27 = At<u32>((void*)l7, 0x0);
                    u64 m126;
                    if (v27 == 0xF1BA0601u) {
                        u64 r2 = Fn_FireConnection(self, a1, l7, (frame + 0x0), a2);
                        m126 = r2;
                    } else {
                        m126 = l6;
                    }
                    u64 t14 = (u64)(l8 - 0x40ull);
                    if (l8 != 0x40ull) {
                        u64 nl6 = m126;
                        u64 nl8 = t14;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            ReleaseRefAtWarm1((u8*)frame + 0x8);
        }
        u64 v32 = self->mUnk48;
        u32 v33 = (u32)self->mUnk1A8;
        u32 m227;
        if (v32 == 0) {
            m227 = v33;
        } else {
            u32 v34 = (u32)self->mUnk1AA;
            u64 v35 = At<u64>((void*)v32, 0x0);
            u32 t19 = (u32)(((v33 != 0x0u) ? v34 == 0x0u : 0) ? 1 : 0);
            u64 v36 = At<u64>((void*)v35, 0x10);
            ((void (*)(u64, void*, u32, f32, f32))v36)(v32, (u8*)self + 0x40, (u64)t19, JUNK_S(0), JUNK_S(1));
            u32 v37 = (u32)self->mUnk1A8;
            m227 = v37;
        }
        u32 v38 = (u32)self->mUnk1C;
        u32 t20 = (u32)(v38 & 0xF8u);
        u32 m231;
        if (t20 != 0xD8u) {
            m231 = 0x0;
        } else {
            u32 m229;
            if (m227 == 0) {
                m229 = 0x0;
            } else {
                u32 v39 = self->mUnk2E8;
                u32 t21 = (u32)((v39 != 0x0u) ? 1 : 0);
                m229 = t21;
            }
            m231 = m229;
        }
        u64 v40 = self->mUnk88;
        if (v40 == 0) {
            m241 = v40;  // cold
            goto tail0;  // cold
        } else {
            u64 v41 = At<u64>((void*)v40, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x10);
            return ((u64 (*)(u64, void*, u32, u64, f32, f32))v42)(v40, (u8*)self + 0x80, (u64)m231, v42, JUNK_S(0), JUNK_S(1));
        }
    }
    tail0:;
    {
        return m241;
    }
}

