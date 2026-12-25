// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_710179F3D8[] __asm__("g_710179F3D8");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_71017BF6C8[] __asm__("g_71017BF6C8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710010E8D4(u64, void*, void*, void*, void*, u64, u64, void*, void*, void*, void*, u64, f32) __asm__("Fn_710010E8D4");
void Fn_710017316C(void*, u64, void*, u64, u64, u64, u64) __asm__("Fn_710017316C");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC24FE8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

void InitC24FE8(ObjC24FE8* self, u8* a1, u64 a2);

// 0x7100C24FE8
void InitC24FE8(ObjC24FE8* self, u8* a1, u64 a2) {
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc30[0x90];
    u64 v0 = self->mUnk48;
    u64 t0 = (u64)((u64)(u32)a2 & 0xFFFFull);
    u64 t1 = (u64)&((f32*)(v0))[t0];
    u32 v1 = At<u32>((void*)t1, 0x0);
    u64 m47;
    if ((u32)(v1 + 0x1u) != 0) {
        m47 = (u64)(u64)self;
    } else {
        u32 v2 = self->mUnk38;
        u64 v3 = self->mUnk20;
        u64 t2 = (u64)((u64)v2 & 0x1FFFFull);
        u64 t3 = (u64)((Stride<16>*)(u64)a1 + t2);
        u64 t4 = (u64)((u8*)t3) + 0x570160ull;
        u64 v4 = At<u64>((void*)t4, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        ((void (*)(u64))v6)(v4);
        u64 v7 = At<u64>((void*)v4, 0x30);
        u32 v8 = At<u32>((void*)v4, 0x190);
        At<u32>(loc30, 0x28) = 0x0;
        At<u64>(loc30, 0x20) = 0x0;
        f32 v9 = At<f32>((void*)v7, 0x5C);
        u64 v10 = At<u64>(G_71013BFAC4, 0);
        u32 v11 = At<u32>(G_71013BFAC4, 0x8);
        At<u64>(loc30, 0x10) = v10;
        u64 v12 = At<u64>((void*)v4, 0x1B8);
        At<u32>(loc30, 0x18) = v11;
        u64 t5 = (u64)(v12 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x30u);
        u64 t6 = (u64)(((s32)v8 > (s32)(u32)(u16)(u32)a2) ? t5 : (u64)(u64)G_71013C0168);
        u64 v13 = At<u64>((void*)v3, 0x90);
        u32 v14 = At<u32>((void*)v13, 0xC);
        At<u32>(loc30, 0x3C) = v14;
        Pair2 p1 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<void*>((void*)r1, 0x0) = G_71017BF6C8;
        At<u32>((void*)r1, 0x8) = 0x1;
        At<u32>((void*)r1, 0x18) = 0xFFFFFFFF;
        At<void*>((void*)r1, 0x10) = G_710179F3D8;
        u32 v15 = self->mUnk18;
        At<u32>((void*)r1, 0x1C) = v15;
        u64 v16 = self->mUnk60;
        u64 v17 = self->mUnk68;
        u32 v18 = self->mUnk70;
        At<void*>((void*)r1, 0x10) = G_710179FBD0;
        At<u32>((void*)r1, 0x3C) = 0x0;
        At<u64>((void*)r1, 0x34) = 0x0;
        At<f32>((void*)r1, 0x40) = v9;
        At<u32>((void*)r1, 0x44) = 0x0;
        At<u8>((void*)r1, 0x48) = 0x0;
        At<u64>((void*)r1, 0x20) = v16;
        At<u64>((void*)r1, 0x28) = v17;
        At<u32>((void*)r1, 0x30) = v18;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 m2;
        u32 t12 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m2 = t12;
        u64 m7;
        u64 m8;
        u64 m5;
        if ((s32)m2 <= (s32)0x0u) {
            u64 v19 = At<u64>(G_7101825338, 0);  // cold
            At<void*>(loc20, 0x0) = (u8*)r1 + 0x10;  // cold
            At<void*>(loc20, 0x8) = (u8*)self + 0x18;  // cold
            u64 v20 = At<u64>((void*)v19, 0x8);  // cold
            Pair2 p2 = ((Pair2 (*)(void*, u64, void*, u64, u64, u64, void*))v20)(G_7101825338, y1, (u8*)self + 0x60, 0x0, 0x0, 0x0, (u8*)self + 0x18);  // cold
            u64 r2 = p2.x;  // cold
            u64 y2 = p2.y;  // cold
            u64 v21 = At<u64>(loc20, 0x0);  // cold
            u64 v22 = At<u64>(loc20, 0x8);  // cold
            m7 = v22;  // cold
            m8 = v21;  // cold
            m5 = y2;  // cold
        } else {
            m7 = (u64)((u64)self + 0x18);
            m8 = (u64)((u64)r1 + 0x10);
            m5 = y1;
        }
        u64 v23 = At<u64>(a1, 0x6F02B8);
        u64 m14;
        u64 m12;
        u64 m13;
        if (v23 == 0) {
            At<u64>(loc20, 0x8) = m7;  // warm 1
            Fn_710017316C(a1, m5, (u8*)self + 0x60, 0x0, 0x0, 0x0, m7);  // warm 1
            u64 v24 = At<u64>(loc20, 0x8);  // warm 1
            u64 v25 = At<u64>(a1, 0x6F02B8);  // warm 1
            m14 = m8;  // warm 1
            m12 = v25;  // warm 1
            m13 = v24;  // warm 1
        } else {
            m14 = m8;
            m12 = v23;
            m13 = m7;
        }
        At<u64>(loc30, 0x0) = m14;
        At<u64>(loc30, 0x8) = r1;
        __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r4 = Fn_710010E8D4(m12, (loc30 + 0x0), (u8*)self + 0x60, (loc30 + 0x20), (loc30 + 0x10), t6, m13, (loc30 + 0x3C), (u8*)self + 0x88, (u8*)self + 0x78, (u8*)self + 0x98, 0x0, 1.0f);
        u64 v26 = At<u64>(loc30, 0x8);
        u32 m18;
        u32 t20 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m18 = t20;
        u64 m19;
        if ((s32)m18 <= (s32)0x0u) {
            u64 v27 = At<u64>(loc30, 0x8);  // warm 1
            u64 v28 = At<u64>((void*)v27, 0x0);  // warm 1
            u64 v29 = At<u64>((void*)v28, 0x8);  // warm 1
            u64 r5 = ((u64 (*)(u64))v29)(v27);  // warm 1
            m19 = r5;  // warm 1
        } else {
            m19 = r4;
        }
        u64 v30 = self->mUnk48;
        u64 t23 = (u64)&((f32*)(v30))[t0];
        At<u32>((void*)t23, 0x0) = (u32)r4;
        u64 m39;
        if ((u32)((u32)r4 + 0x1u) == 0) {
            m39 = m19;
        } else {
            u32 t24 = (u32)((u32)r4 & 0x7FFu);
            u64 t25 = (u64)&((u64*)(m12))[(u64)(u32)t24];
            u64 v31 = At<u64>((void*)t25, 0x10);
            u64 m36;
            if (v31 == 0) {
                m36 = m19;
            } else {
                u32 v32 = At<u32>((void*)v31, 0x0);
                u64 m33;
                if (v32 != (u32)r4) {
                    m33 = m19;
                } else {
                    u64 v33 = At<u64>((void*)v31, 0x188);
                    u64 v34 = self->mUnk50;
                    u64 m27;
                    if (v33 == v34) {
                        m27 = m19;
                    } else {
                        u64 v35 = At<u64>((void*)v31, 0x190);
                        u32 m22;
                        u32 t27 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m22 = t27;
                        u64 m23;
                        if ((s32)m22 > (s32)0x0u) {
                            m23 = m19;
                        } else {
                            u64 v36 = At<u64>((void*)v31, 0x190);
                            u64 v37 = At<u64>((void*)v36, 0x0);
                            u64 v38 = At<u64>((void*)v37, 0x8);
                            u64 r6 = ((u64 (*)(u64))v38)(v36);
                            m23 = r6;
                        }
                        u64 v39 = self->mUnk50;
                        At<u64>((void*)v31, 0x188) = v39;
                        u64 v40 = self->mUnk58;
                        At<u64>((void*)v31, 0x190) = v40;
                        __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m27 = m23;
                    }
                    u64 v41 = At<u64>((void*)v31, 0x18);
                    u64 t34 = (u64)(v41 | 0x80000000ull);
                    At<u64>((void*)v31, 0x18) = t34;
                    u32 v42 = (u32)At<u8>((void*)v31, 0x148);
                    if (!(v42 == 0)) {
                        At<u8>((void*)v31, 0x148) = 0x0;
                        u64 t35 = (u64)(v41 | 0x80800000ull);
                        At<u64>((void*)v31, 0x18) = t35;
                    }
                    m33 = m27;
                }
                m36 = m33;
            }
            m39 = m36;
        }
        u32 m43;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m43 = t37;
        u64 m45;
        if ((s32)m43 <= (s32)0x0u) {
            u64 v43 = At<u64>((void*)r1, 0x0);  // warm 1
            u64 v44 = At<u64>((void*)v43, 0x8);  // warm 1
            u64 r7 = ((u64 (*)(u64))v44)(r1);  // warm 1
            m45 = r7;  // warm 1
        } else {
            m45 = m39;
        }
        m47 = m45;
    }

}
