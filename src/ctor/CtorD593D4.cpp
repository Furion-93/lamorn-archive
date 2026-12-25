// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182EF80[] __asm__("g_710182EF80") __attribute__((aligned(8)));
u64 Fn_ReserveTaggedShared1054D0(u64, u64) __asm__("_Z25ReserveTaggedShared1054D0P12PolicyVectorI10TSharedPtrIvE12TaggedPolicyEm");

struct ObjD593D4 {
    u8 mPad0[0x130];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x4];
    u64 mUnk138;  // 0x138
    u8 mUnk140;  // 0x140
    u8 mPad141[0x3];
    u32 mUnk144;  // 0x144
};

u64 InitD593D4(ObjD593D4* self);

// 0x7100D593D4
u64 InitD593D4(ObjD593D4* self) {
    alignas(16) u8 frame[0x30];
    self->mUnk140 = 0x0;
    u64 v0 = At<u64>(G_710182EF80, 0);
    self->mUnk138 = 0x0;
    u64 m86;
    if (v0 == 0) {
        m86 = (u64)(u64)self;
    } else {
        u64 v1 = (u64)(s32)self->mUnk130;
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 v2 = At<u64>((void*)t0, 0x220);
        u32 v3 = At<u32>((void*)t0, 0x218);
        u64 t1 = (u64)(s32)v3;
        u64 m3;
        if (v3 == 0) {
            m3 = v2;
        } else {
            u64 t2 = (u64)(v2 + ((u64)(s32)v3 << 4));
            u64 t3 = (u64)(t1 << 4);
            u64 m2;
            u8* l1 = (u8*)(v2);
            u8* e0 = (u8*)((u64)(l1 + (t3)));
            for (;;) {
                u64 v4 = At<u64>(l1, 0x0);
                if (v4 == (u64)(u64)self) {
                    m2 = (u64)l1;
                    break;
                } else {
                    u8* nl1 = l1 + 0x10;
                    if (nl1 != e0) {
                        l1 = nl1;
                        continue;
                    } else {
                        m2 = t2;
                        break;
                    }
                }
            }
            m3 = m2;
        }
        u64 t5 = (u64)(t0 + 0x218ull);
        u64 m34;
        u64 m30;
        u32 m31;
        u64 m32;
        u64 m28;
        if ((u32)v1 != 0) {
            m34 = v2;
            m30 = t1;
            m31 = v3;
            m32 = t5;
            m28 = (u64)(u64)self;
        } else {
            self->mUnk144 = 0x3;
            u64 v5 = (u64)(s32)At<u32>((void*)v0, 0x238);
            u64 v6 = (u64)(s32)At<u32>((void*)v0, 0x23C);
            u64 m11;
            u64 m12;
            u64 m13;
            u64 m9;
            if ((u64)((u64)v5 + 0x1) > v6) {
                u32 t6 = (u32)((u32)v6 << 1);  // cold
                u32 t7 = (u32)((t6 > 0x1u) ? t6 : 0x0u + 1);  // cold
                u64 t8 = (u64)(s32)t7;  // cold
                u64 l2 = t8;  // cold
                for (;;) {  // cold
                    u64 t9 = (u64)(l2 << 1);  // cold
                    if (l2 < (u64)((u64)v5 + 0x1)) {  // cold
                        l2 = t9;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                At<void*>(frame, 0x18) = (u8*)v0 + 0x238;  // warm 1
                u64 r0 = Fn_ReserveTaggedShared1054D0((u64)((u64)v0 + 0x238), l2);  // warm 1
                u64 v7 = At<u64>(frame, 0x18);  // warm 1
                u32 v8 = At<u32>((void*)v0, 0x238);  // warm 1
                u32 v9 = At<u32>((void*)v0, 0x23C);  // warm 1
                m11 = (u64)v8;  // warm 1
                m12 = (u64)v9;  // warm 1
                m13 = v7;  // warm 1
                m9 = r0;  // warm 1
            } else {
                m11 = v5;
                m12 = v6;
                m13 = (u64)((u64)v0 + 0x238);
                m9 = (u64)(u64)self;
            }
            u64 m20;
            u64 m21;
            u64 m18;
            if ((s32)(u32)m11 >= (s32)(u32)m12) {
                u32 t10 = (u32)((u32)m12 << 1);  // warm 1
                At<u64>(frame, 0x18) = t5;  // warm 1
                u32 t11 = (u32)(((u32)m12 == 0x0u) ? 0x4u : t10);  // warm 1
                u64 t12 = (u64)(s32)t11;  // warm 1
                u64 r1 = Fn_ReserveTaggedShared1054D0(m13, t12);  // warm 1
                u32 v10 = At<u32>((void*)m13, 0x0);  // warm 1
                u64 v11 = At<u64>(frame, 0x18);  // warm 1
                m20 = (u64)v10;  // warm 1
                m21 = v11;  // warm 1
                m18 = r1;  // warm 1
            } else {
                m20 = m11;
                m21 = t5;
                m18 = m9;
            }
            u64 v12 = At<u64>((void*)v0, 0x240);
            u32 t13 = (u32)((u32)m20 + 0x1u);
            At<u32>((void*)v0, 0x238) = t13;
            u64 t14 = (u64)(v12 + ((u64)(s32)(u32)m20 << 4));
            u64 v13 = At<u64>((void*)m3, 0x0);
            At<u64>((void*)t14, 0x0) = v13;
            u64 v14 = At<u64>((void*)m3, 0x8);
            At<u64>((void*)t14, 0x8) = v14;
            __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v15 = At<u32>((void*)m21, 0x0);
            u64 t19 = (u64)(s32)v15;
            u64 v16 = At<u64>((void*)m21, 0x8);
            m34 = v16;
            m30 = t19;
            m31 = v15;
            m32 = m21;
            m28 = m18;
        }
        u64 t20 = (u64)(m34 + (m30 << 4));
        u64 m78;
        if (m3 == t20) {
            m78 = m28;
        } else {
            u64 m65;
            u64 m61;
            u64 m59;
            if ((u64)((u64)m3 + 0x10) == t20) {
                m65 = m34;
                m61 = m30;
                m59 = m28;
            } else {
                u32 t21 = (u32)(m31 - 0x1u);
                u64 t22 = (u64)(m34 + ((u64)(s32)t21 << 4));
                u64 v17 = At<u64>((void*)m3, 0x0);
                u64 v18 = At<u64>((void*)t22, 0x0);
                u64 m54;
                u64 m51;
                u64 m49;
                if (v17 == v18) {
                    m54 = m34;
                    m51 = m30;
                    m49 = m28;
                } else {
                    u64 v19 = At<u64>((void*)m3, 0x8);
                    u32 m36;
                    u32 t24 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m36 = t24;
                    u64 m41;
                    if ((s32)m36 <= (s32)0x0u) {
                        u64 v20 = At<u64>((void*)m3, 0x8);  // warm 1
                        u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
                        u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
                        u64 r2 = ((u64 (*)(u64))v22)(v20);  // warm 1
                        m41 = r2;  // warm 1
                    } else {
                        m41 = m28;
                    }
                    u64 v23 = At<u64>((void*)t22, 0x0);
                    At<u64>((void*)m3, 0x0) = v23;
                    u64 v24 = At<u64>((void*)t22, 0x8);
                    u64 v25 = (u64)Got_7101822E08;
                    At<u64>((void*)m3, 0x8) = v24;
                    At<u64>((void*)t22, 0x0) = 0x0;
                    At<u64>((void*)t22, 0x8) = v25;
                    __atomic_add_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v26 = At<u64>((void*)m32, 0x8);
                    u64 v27 = (u64)(s32)At<u32>((void*)m32, 0x0);
                    m54 = v26;
                    m51 = v27;
                    m49 = m41;
                }
                m65 = m54;
                m61 = m51;
                m59 = m49;
            }
            u64 t31 = (u64)(m65 + (m61 << 4));
            u64 v28 = At<u64>((void*)t31, -0x8);
            u32 m66;
            u32 t33 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m66 = t33;
            u64 m72;
            if ((s32)m66 <= (s32)0x0u) {
                u64 v29 = At<u64>((void*)t31, -0x8);  // warm 1
                u64 v30 = At<u64>((void*)v29, 0x0);  // warm 1
                u64 v31 = At<u64>((void*)v30, 0x8);  // warm 1
                u64 r3 = ((u64 (*)(u64))v31)(v29);  // warm 1
                m72 = r3;  // warm 1
            } else {
                m72 = m59;
            }
            u32 v32 = At<u32>((void*)m32, 0x0);
            u32 t36 = (u32)(v32 - 0x1u);
            At<u32>((void*)m32, 0x0) = t36;
            m78 = m72;
        }
        m86 = m78;
    }
    return m86;
}
