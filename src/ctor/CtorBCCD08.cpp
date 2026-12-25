// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CFA98[] __asm__("g_71013CFA98");
extern u8 G_71017B4F00[] __asm__("g_71017B4F00");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101875218[] __asm__("g_7101875218");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_71000833E0(void*, void*, void*, u64) __asm__("Fn_71000833E0");

struct ObjBCCD08 {
    u8 mPad0[0x260];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x264];
    u8 mUnk4CC;  // 0x4CC
    u8 mUnk4CD;  // 0x4CD
};

u64 InitBCCD08(ObjBCCD08* self, u8* a1);

// 0x7100BCCD08
u64 InitBCCD08(ObjBCCD08* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk260;
    u32 v1 = (u32)At<u8>((void*)v0, 0x30);
    u32 m0;
    if ((u32)(0x3u & (u32)~v1) != 0) {
        m0 = 0x0;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x18);
        u32 t0 = (u32)(((u32)(v1 & 0x20u) == 0) ? 1 : 0);
        u32 v3 = (u32)At<u8>((void*)v2, 0x1C);
        u32 t1 = (u32)(v3 & 0xF8u);
        u32 t2 = (u32)(t0);
        if ((t1 != 0xD8u))  // cold
            t2 = (u32)(0x0u);  // cold
        m0 = t2;
    }
    u64 v4 = At<u64>((void*)v0, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x90);
    u64 r0 = ((u64 (*)(u64))v5)(v0);
    u32 t3 = (u32)(m0);
    if ((r0 != 0x0ull))  // cold
        t3 = (u32)(0x0u);  // cold
    u32 m3;
    if ((r0 != 0x0ull) ? m0 == 0x0u : 1) {
        m3 = t3;
    } else {
        u32 v6 = (u32)At<u8>((void*)r0, 0x1E);
        u32 t4 = (u32)(v6 & 0x1u);
        m3 = t4;
    }
    u64 v7 = At<u64>((void*)v0, 0xF8);
    u64 m17;
    if (v7 == 0) {
        m17 = r0;
    } else {
        u32 v8 = (u32)At<u16>((void*)v7, 0x1A);
        u64 m13;
        if ((u64)v8 == 0) {
            m13 = r0;
        } else {
            u64 t5 = (u64)(v7 + (u64)v8);
            u32 m5;
            if (m3 == 0) {
                m5 = m3;
            } else {
                u32 v9 = (u32)At<u8>((void*)t5, 0x0);
                u32 t6 = (u32)(v9 & 0x2u);
                u32 v10 = (u32)At<u8>((void*)v7, 0x1E);
                u32 t7 = (u32)(v9 & 0x1u);
                u32 t8 = (u32)((t6 == 0x0u) ? 0x0u : t7);
                u32 t9 = (u32)(((u32)(v10 & 0x1u) == 0) ? 0x0u : t8);
                m5 = t9;
            }
            At<u8>(loc8, 0x20) = (u8)m5;
            At<u64>(loc8, 0x0) = v7;
            At<u64>(loc8, 0x8) = 0x0;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            u64 m10;
            u64 l0 = t5;
            for (;;) {
                u32 v11 = (u32)At<u8>((void*)l0, 0x0);
                u64 t10 = (u64)(((u64)v11 >> 2) & 0x1);
                u64 t11 = (u64)&((u64*)(G_71017B4F00))[t10];
                u64 v12 = At<u64>((void*)t11, 0x0);
                u64 r1 = ((u64 (*)(u64, void*))v12)(l0, (loc8 + 0x0));
                u64 v13 = At<u64>((void*)l0, 0x38);
                if (v13 != 0) {
                    l0 = v13;
                    continue;
                } else {
                    m10 = r1;
                    break;
                }
            }
            m13 = m10;
        }
        m17 = m13;
    }
    u32 v14 = (u32)self->mUnk4CC;
    void* m52;
    u64 m50;
    if (v14 != 0) {
        At<void*>(loc8, 0x0) = G_71017BDB50;
        u64 r2 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xAD19A100, (loc8 + 0x0));
        void* m27;
        if ((u32)((u32)r2 + 0x1u) == 0) {
            m27 = G_71013CFA98;
        } else {
            u32 t12 = (u32)((u32)r2 & 0x1FFFFu);
            u64 t13 = (u64)((u64)(u64)a1 + ((u64)(u32)t12 << 4));
            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
            u64 v15 = At<u64>((void*)t14, 0x0);
            void* m25;
            if (v15 == 0) {
                m25 = G_71013CFA98;
            } else {
                u32 v16 = At<u32>((void*)v15, 0x18);
                void* m23;
                if (v16 != (u32)r2) {
                    m23 = G_71013CFA98;
                } else {
                    u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                    u32 t15 = (u32)(v17 & 0x6u);
                    void* m22;
                    if (t15 != 0x2u) {
                        m22 = G_71013CFA98;
                    } else {
                        u64 v18 = At<u64>((void*)v15, 0x20);
                        void* m21;
                        if (v18 == 0) {
                            m21 = G_71013CFA98;
                        } else {
                            u64 v19 = At<u64>((void*)v18, 0x38);
                            m21 = (u8*)v19 + 0x3C;
                        }
                        m22 = m21;
                    }
                    m23 = m22;
                }
                m25 = m23;
            }
            m27 = m25;
        }
        u64 v20 = self->mUnk260;
        u64 v21 = At<u64>((void*)v20, 0xF8);
        if (!(v21 == 0)) {
            u32 v22 = (u32)At<u16>((void*)v21, 0x1A);
            u64 m31;
            if ((u64)v22 == 0) {
                m31 = (u64)(u64)G_7101875218;
            } else {
                u64 t16 = (u64)(v21 + (u64)v22);
                u32 v23 = (u32)(s8)At<u8>((void*)t16, 0x1);
                u64 m29;
                if (((v23 >> 31) & 1) != 0) {
                    m29 = (u64)(u64)G_7101875218;
                } else {
                    u32 v24 = (u32)At<u16>((void*)t16, 0x4);
                    u64 t17 = (u64)((u64)v23 & 0xFFull);
                    u64 t18 = (u64)(t16 + (u64)v24);
                    u64 t19 = (u64)&((Stride<16>*)(t18))[t17];
                    m29 = t19;
                }
                m31 = m29;
            }
            u64 v25 = At<u64>((void*)m31, 0x0);
            if (!(v25 == 0)) {
                f32 v26 = At<f32>((void*)v25, 0x168);
                f32 v27 = At<f32>((void*)m27, 0x0);
                if (v26 == v27) {
                    f32 v28 = At<f32>((void*)v25, 0x16C);
                    f32 v29 = At<f32>((void*)m27, 0x4);
                    if (!(v28 == v29)) {
                        u32 v30 = (u32)At<u8>((void*)v25, 0xC8);
                        u32 t20 = (u32)(v30 | 0x8u);
                        At<u8>((void*)v25, 0xC8) = (u8)t20;
                        u64 v31 = At<u64>((void*)m27, 0x0);
                        u32 v32 = At<u32>((void*)m27, 0x8);
                        At<u32>((void*)v25, 0x170) = v32;
                        At<u64>((void*)v25, 0x168) = v31;
                    } else {
                        f32 v33 = At<f32>((void*)v25, 0x170);
                        f32 v34 = At<f32>((void*)m27, 0x8);
                        if (!(v33 == v34)) {
                            u32 v35 = (u32)At<u8>((void*)v25, 0xC8);
                            u32 t21 = (u32)(v35 | 0x8u);
                            At<u8>((void*)v25, 0xC8) = (u8)t21;
                            u64 v36 = At<u64>((void*)m27, 0x0);
                            u32 v37 = At<u32>((void*)m27, 0x8);
                            At<u32>((void*)v25, 0x170) = v37;
                            At<u64>((void*)v25, 0x168) = v36;
                        }
                    }
                } else {
                    u32 v38 = (u32)At<u8>((void*)v25, 0xC8);
                    u32 t22 = (u32)(v38 | 0x8u);
                    At<u8>((void*)v25, 0xC8) = (u8)t22;
                    u64 v39 = At<u64>((void*)m27, 0x0);
                    u32 v40 = At<u32>((void*)m27, 0x8);
                    At<u32>((void*)v25, 0x170) = v40;
                    At<u64>((void*)v25, 0x168) = v39;
                }
            }
        }
        m52 = a1;
        m50 = r2;
    } else {
        m52 = a1;
        m50 = m17;
    }
    u32 v41 = (u32)self->mUnk4CD;
    u64 m85;
    if (v41 != 0) {
        u64 r3 = Fn_71000833E0((u8*)self + 0x4B8, m52, self, 0x2B36D315);
        u64 v42 = self->mUnk260;
        u64 m83;
        if (v42 == 0) {
            m83 = v42;
        } else {
            u32 m72;
            u64 m68;
            if (r3 == 0) {
                At<u64>(loc8, 0x0) = 0x0;
                At<void*>(loc8, 0x8) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v43 = At<u64>((void*)v42, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x198);
                u64 r4 = ((u64 (*)(u64, void*))v44)(v42, (loc8 + 0x0));
                u64 v45 = At<u64>(loc8, 0x8);
                u32 m57;
                u32 t28 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m57 = t28;
                m72 = m57;
                m68 = r4;
            } else {
                u64 v46 = At<u64>((void*)r3, 0xC0);
                u64 m58;
                u64 m59;
                if (v46 != 0) {
                    u64 v47 = At<u64>((void*)v46, 0x38);
                    u64 v48 = At<u64>((void*)v46, 0x40);
                    m58 = v48;
                    m59 = v47;
                } else {
                    u64 v49 = (u64)Got_7101822E08;
                    m58 = v49;
                    m59 = 0x0;
                }
                At<u64>(loc8, 0x0) = m59;
                At<u64>(loc8, 0x8) = m58;
                __atomic_add_fetch((u32*)((u8*)m58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v50 = At<u64>((void*)v42, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x198);
                u64 r5 = ((u64 (*)(u64, void*))v51)(v42, (loc8 + 0x0));
                u64 v52 = At<u64>(loc8, 0x8);
                u32 m63;
                u32 t36 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m63 = t36;
                m72 = m63;
                m68 = r5;
            }
            u64 m77;
            if ((s32)m72 > (s32)0x0u) {
                m77 = m68;
            } else {
                u64 v53 = At<u64>(loc8, 0x8);
                u64 v54 = At<u64>((void*)v53, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x8);
                u64 r6 = ((u64 (*)(u64))v55)(v53);
                m77 = r6;
            }
            m83 = m77;
        }
        m85 = m83;
    } else {
        m85 = m50;
    }
    return m85;
}
