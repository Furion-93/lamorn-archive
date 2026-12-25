// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor137D6A8.py), 99 % or more covered on
// both sides, 240 states, no notes; 19 of 24 mutants differ, 4 more give weak notes (state blocks passed to stubs;
// +0x1CB8 only with MP4_EQUIV_POINTEE=1024), the last moves a store in such a block by one byte (+0x1DC: the comparison ends at the gap).
// Command: MP4_EQUIV_STRICT_BYTES=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x0=4:0,0x8=1:0,0x10=1:0,0x18=2:0,0x20=2:0,0x28=1:0,0x30=2:0
// MP4_EQUIV_ARITY=0x710013003C=2:0 tools/equiv.py 0x710137D6A8 --real --no-step-in --max-insns 20000 --max-calls 600
// Fixed by hand: gen_ctor switched on self (x23, moved to x8 before the `br`) instead of the view index [+0x78].
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_71013BE170[] __asm__("g_71013BE170") __attribute__((aligned(8)));
extern u8 G_71013BE250[] __asm__("g_71013BE250") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_7101823788[] __asm__("g_7101823788") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_71018238F8[] __asm__("g_71018238F8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u64 G_710182E6B0 __asm__("g_710182E6B0");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
extern ENGINE_API u8 G_710182FB28[] __asm__("g_710182FB28");
void Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
void Fn_710004A820(u64, u64) __asm__("Fn_710004A820");
void Fn_7100060DB8(u64, void*, u64) __asm__("Fn_7100060DB8");
Floats4f Fn_710007BF50(u64, void*) __asm__("Fn_710007BF50");
void Fn_71000A2CA0(void*, u64, u64) __asm__("Fn_71000A2CA0");
void Fn_71000A2EA0(u64, void*, u64) __asm__("Fn_71000A2EA0");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
Result Fn_7100165454(u64, u64, u64, u64, u32, u64, void*) __asm__("Fn_7100165454");
Result Fn_7100A225C4(void*, u64) __asm__("Fn_7100A225C4");
Result Fn_InitB81F70(void*) __asm__("_Z10InitB81F70P9ObjB81F70");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj137D6A8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u32 Init137D6A8(Obj137D6A8* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x710137D6A8
u32 Init137D6A8(Obj137D6A8* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 loc0[0xD0];
    alignas(16) u8 loc100[0x2F0];
    alignas(16) u8 locD0[0x30];
    u64 v0 = At<u64>(a4, 0x8);
    At<u64>(loc0, 0x50) = a2;
    u32 m488;
    if (v0 == 0) {
        m488 = 0x1;
    } else {
        u64 v1 = At<u64>(a3, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x28);
        new ((loc100 + 0x100)) Result(((Result (*)(u64))v3)(v1));
        u64 v4 = At<u64>(loc100, 0x100);
        u32 m483;
        if (v4 == 0) {
            m483 = 0x0;
        } else {
            At<u64>(loc100, 0x40) = 0x0;
            At<void*>(loc100, 0x48) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0x50) = 0x0;
            At<void*>(loc100, 0x58) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0x60) = 0x0;
            At<void*>(loc100, 0x68) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0x70) = 0x0;
            At<void*>(loc100, 0x78) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0x80) = 0x0;
            At<void*>(loc100, 0x88) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0x90) = 0x0;
            At<void*>(loc100, 0x98) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0xA0) = 0x0;
            At<void*>(loc100, 0xA8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0xB0) = 0x0;
            At<void*>(loc100, 0xB8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0xC0) = 0x0;
            At<void*>(loc100, 0xC8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0xD0) = 0x0;
            At<void*>(loc100, 0xD8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0xE0) = 0x0;
            At<void*>(loc100, 0xE8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc100, 0xF0) = 0x0;
            At<void*>(loc100, 0xF8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v5 = At<u64>(a4, 0x8);
            u32 m456;
            if (v5 == 0) {
                m456 = 0x1;
            } else {
                u64 v6 = At<u64>(loc0, 0x50);
                At<void*>(loc0, 0x8) = (u8*)self + 0x10;
                At<void*>(loc0, 0x0) = (u8*)self + 0x8;
                At<void*>(loc0, 0xA8) = (loc100 + 0x20C);
                At<void*>(loc0, 0x70) = (u8*)v6 + 0x18;
                At<void*>(loc0, 0x40) = (u8*)v6 + 0x48;
                u64 v7 = At<u64>(a4, 0x0);
                At<void*>(loc0, 0x38) = (u8*)a1 + 0x9B0;
                At<void*>(loc0, 0xB0) = (loc100 + 0x17C);
                At<void*>(loc0, 0xB8) = (loc100 + 0x134);
                u64 t48 = (u64)(v7 + (v5 << 3));
                At<void*>(loc0, 0x30) = a3;
                At<u64>(loc0, 0x58) = t48;
                At<void*>(loc0, 0x48) = (u8*)a1 + 0xBB0;
                At<void*>(loc0, 0x28) = (u8*)v6 + 0x7C;
                u64 v8 = At<u64>(G_71013BE250, 0);
                u64 v9 = At<u64>(G_71013BE250, 0x8);
                At<u64>(loc0, 0x60) = v8;
                At<u64>(loc0, 0x68) = v9;
                u64 v10 = At<u64>(G_71013BE170, 0);
                u64 v11 = At<u64>(G_71013BE170, 0x8);
                At<u64>(loc0, 0x10) = v10;
                At<u64>(loc0, 0x18) = v11;
                u32 m453;
                u64 l0 = v7;
                u64 l1 = (u64)((u64)a1 + 0x9B0);
                u64 l2 = (u64)(u64)(loc100 + 0x17C);
                u64 l3 = (u64)(u64)(loc100 + 0x134);
                for (;;) {
                cont12:;
                    u64 v12 = At<u64>((void*)l0, 0x0);
                    At<u64>(loc0, 0x78) = l0;
                    u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x78);
                    u64 t49 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x30u);
                    At<u64>(loc100, 0x258) = v13;
                    At<u64>(loc0, 0xC0) = t49;
                    At<u64>(loc0, 0xC8) = v12;
                    u64 v14 = At<u64>((void*)t49, 0x0);
                    u64 m98;
                    if (v14 != 0) {
                        m98 = v12;
                        goto tail0;
                    } else {
                        u64 v15 = At<u64>(loc100, 0x100);
                        u64 v16 = At<u64>(loc100, 0x258);
                        u32 v17 = At<u32>((void*)v15, 0x14);
                        u32 v18 = At<u32>((void*)v15, 0x18);
                        u32 t50 = (u32)(v17 >> 1);
                        u32 t51 = (u32)(v18 >> 1);
                        u32 t52 = (u32)(v17 >> 2);
                        u32 t53 = (u32)(v18 >> 2);
                        u32 t54 = (u32)(v17 >> 3);
                        u32 t55 = (u32)(v18 >> 3);
                        u32 t56 = (u32)(((u32)v16 != 0x1u) ? v18 : t51);
                        u32 t57 = (u32)(((u32)v16 != 0x1u) ? v17 : t50);
                        u32 t58 = (u32)(((u32)v16 == 0x3u) ? t55 : t56);
                        u32 t59 = (u32)(((u32)v16 == 0x3u) ? t54 : t57);
                        u32 t60 = (u32)(((u32)v16 == 0x2u) ? t53 : t58);
                        u32 t61 = (u32)(((u32)v16 == 0x2u) ? t52 : t59);
                        new ((loc100 + 0x10)) Result(Fn_7100165454((u64)t61, (u64)t60, 0x0, 0x1, 0x0, 0xFFFFFFFF, (loc100 + 0x120)));
                        new ((locD0 + 0x0)) Result(Fn_7100165454((u64)t61, (u64)t60, 0x0, 0x1, 0x0, 0xFFFFFFFF, (loc100 + 0x120)));
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 m44;
                        u64 m43;
                        u64 m45;
                        if ((u32)v16 == 0) {
                            u64 v19 = At<u64>(loc100, 0x10);
                            u64 m31;
                            u64 m30;
                            if (v19 == 0) {
                                m31 = (u64)(u64)G_7101825338;
                                m30 = 0x0;
                            } else {
                                u32 m27;
                                u32 t67 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m27 = t67;
                                if ((s32)m27 <= (s32)0x0u) {
                                    u64 v20 = At<u64>(G_7101825338, 0);
                                    u64 v21 = At<u64>((void*)v20, 0x8);
                                    ((void (*)(void*))v21)(G_7101825338);
                                }
                                u64 v22 = At<u64>(loc100, 0x10);
                                u64 v23 = At<u64>(loc100, 0x18);
                                __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m31 = v23;
                                m30 = v22;
                            }
                            u64 v24 = At<u64>(loc100, 0x258);
                            m44 = m31;
                            m43 = m30;
                            m45 = v24;
                        } else {
                            u64 v25 = At<u64>(loc100, 0x100);
                            u32 v26 = At<u32>((void*)v25, 0x14);
                            u32 v27 = At<u32>((void*)v25, 0x18);
                            new ((loc100 + 0x120)) Result(Fn_7100165454((u64)v26, (u64)v27, 0x0, 0x1, 0x0, 0xFFFFFFFF, (loc100 + 0x110)));
                            u64 v28 = At<u64>(loc100, 0x120);
                            u64 m39;
                            u64 m38;
                            if (v28 == 0) {
                                m39 = (u64)(u64)G_7101825338;
                                m38 = 0x0;
                            } else {
                                u32 m35;
                                u32 t75 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m35 = t75;
                                if ((s32)m35 <= (s32)0x0u) {
                                    u64 v29 = At<u64>(G_7101825338, 0);
                                    u64 v30 = At<u64>((void*)v29, 0x8);
                                    ((void (*)(void*))v30)(G_7101825338);
                                }
                                u64 v31 = At<u64>(loc100, 0x120);
                                At<u64>(loc100, 0x120) = 0x0;
                                u64 v32 = At<u64>(loc100, 0x128);
                                At<void*>(loc100, 0x128) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m39 = v32;
                                m38 = v31;
                            }
                            u64 v33 = At<u64>(loc100, 0x128);
                            u32 m42;
                            u32 t83 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m42 = t83;
                            if ((s32)m42 <= (s32)0x0u) {
                                u64 v34 = At<u64>(loc100, 0x128);
                                u64 v35 = At<u64>((void*)v34, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x8);
                                ((void (*)(u64))v36)(v34);
                            }
                            m44 = m39;
                            m43 = m38;
                            m45 = v16;
                        }
                        At<u64>(loc100, 0x120) = m43;
                        At<u64>(loc100, 0x128) = m44;
                        __atomic_add_fetch((u32*)((u8*)m44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v37 = At<u64>(loc100, 0x100);
                        At<u64>(loc100, 0x130) = v37;
                        u64 v38 = At<u64>(loc100, 0x108);
                        At<u64>(loc100, 0x138) = v38;
                        __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        new ((loc100 + 0x110)) Result(Fn_7100A225C4((loc100 + 0x120), 0x2));
                        u64 v39 = At<u64>(loc0, 0xC0);
                        u64 v40 = At<u64>(loc100, 0x110);
                        u64 v41 = At<u64>((void*)v39, 0x0);
                        if (!(v41 == v40)) {
                            u64 v42 = At<u64>(loc0, 0xC0);
                            u64 v43 = At<u64>((void*)v42, 0x8);
                            u32 m51;
                            u32 t95 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m51 = t95;
                            if ((s32)m51 <= (s32)0x0u) {
                                u64 v44 = At<u64>(loc0, 0xC0);
                                u64 v45 = At<u64>((void*)v44, 0x8);
                                u64 v46 = At<u64>((void*)v45, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x8);
                                ((void (*)(u64))v47)(v45);
                            }
                            u64 v48 = At<u64>(loc100, 0x110);
                            At<u64>(loc100, 0x110) = 0x0;
                            u64 v49 = At<u64>(loc100, 0x118);
                            At<void*>(loc100, 0x118) = G_7101825338;
                            u64 v50 = At<u64>(loc0, 0xC0);
                            At<u64>((void*)v50, 0x0) = v48;
                            At<u64>((void*)v50, 0x8) = v49;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v51 = At<u64>(loc100, 0x118);
                        u32 m57;
                        u32 t103 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m57 = t103;
                        if ((s32)m57 <= (s32)0x0u) {
                            u64 v52 = At<u64>(loc100, 0x118);
                            u64 v53 = At<u64>((void*)v52, 0x0);
                            u64 v54 = At<u64>((void*)v53, 0x8);
                            ((void (*)(u64))v54)(v52);
                        }
                        u64 v55 = At<u64>(loc100, 0x138);
                        u32 m59;
                        u32 t107 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m59 = t107;
                        if ((s32)m59 <= (s32)0x0u) {
                            u64 v56 = At<u64>(loc100, 0x138);
                            u64 v57 = At<u64>((void*)v56, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x8);
                            ((void (*)(u64))v58)(v56);
                        }
                        u64 v59 = At<u64>(loc100, 0x128);
                        u32 m61;
                        u32 t111 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m61 = t111;
                        if ((s32)m61 <= (s32)0x0u) {
                            u64 v60 = At<u64>(loc100, 0x128);
                            u64 v61 = At<u64>((void*)v60, 0x0);
                            u64 v62 = At<u64>((void*)v61, 0x8);
                            ((void (*)(u64))v62)(v60);
                        }
                        u64 v63 = At<u64>(loc100, 0x10);
                        u64 v64 = At<u64>(loc100, 0x18);
                        At<u64>(loc100, 0x110) = v63;
                        At<u64>(loc100, 0x118) = v64;
                        __atomic_add_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        new ((loc100 + 0x120)) Result(Fn_7100A225C4((loc100 + 0x110), 0x1));
                        u64 t118 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)m45 * (u64)(s64)(s32)0x30u);
                        u64 v65 = At<u64>(loc100, 0x120);
                        u64 v66 = At<u64>((void*)t118, 0x10);
                        if (!(v66 == v65)) {
                            u64 t119 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)m45 * (u64)(s64)(s32)0x30u);
                            u64 v67 = At<u64>((void*)t119, 0x18);
                            u32 m65;
                            u32 t121 = __atomic_sub_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m65 = t121;
                            if ((s32)m65 <= (s32)0x0u) {
                                u64 v68 = At<u64>((void*)t119, 0x18);
                                u64 v69 = At<u64>((void*)v68, 0x0);
                                u64 v70 = At<u64>((void*)v69, 0x8);
                                ((void (*)(u64))v70)(v68);
                            }
                            u64 v71 = At<u64>(loc100, 0x120);
                            At<u64>(loc100, 0x120) = 0x0;
                            At<u64>((void*)t118, 0x10) = v71;
                            u64 v72 = At<u64>(loc100, 0x128);
                            At<u64>((void*)t119, 0x18) = v72;
                            At<void*>(loc100, 0x128) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v73 = At<u64>(loc100, 0x128);
                        u32 m72;
                        u32 t129 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m72 = t129;
                        if ((s32)m72 <= (s32)0x0u) {
                            u64 v74 = At<u64>(loc100, 0x128);
                            u64 v75 = At<u64>((void*)v74, 0x0);
                            u64 v76 = At<u64>((void*)v75, 0x8);
                            ((void (*)(u64))v76)(v74);
                        }
                        u64 v77 = At<u64>(loc100, 0x118);
                        u32 m74;
                        u32 t133 = __atomic_sub_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m74 = t133;
                        if ((s32)m74 <= (s32)0x0u) {
                            u64 v78 = At<u64>(loc100, 0x118);
                            u64 v79 = At<u64>((void*)v78, 0x0);
                            u64 v80 = At<u64>((void*)v79, 0x8);
                            ((void (*)(u64))v80)(v78);
                        }
                        u64 v81 = At<u64>(locD0, 0x0);
                        u64 v82 = At<u64>(locD0, 0x8);
                        At<u64>(loc100, 0x110) = v81;
                        At<u64>(loc100, 0x118) = v82;
                        __atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        new ((loc100 + 0x120)) Result(Fn_7100A225C4((loc100 + 0x110), 0x1));
                        u64 t140 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)m45 * (u64)(s64)(s32)0x30u);
                        u64 v83 = At<u64>(loc100, 0x120);
                        u64 v84 = At<u64>((void*)t140, 0x20);
                        if (!(v84 == v83)) {
                            u64 t141 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)m45 * (u64)(s64)(s32)0x30u);
                            u64 v85 = At<u64>((void*)t141, 0x28);
                            u32 m78;
                            u32 t143 = __atomic_sub_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m78 = t143;
                            if ((s32)m78 <= (s32)0x0u) {
                                u64 v86 = At<u64>((void*)t141, 0x28);
                                u64 v87 = At<u64>((void*)v86, 0x0);
                                u64 v88 = At<u64>((void*)v87, 0x8);
                                ((void (*)(u64))v88)(v86);
                            }
                            u64 v89 = At<u64>(loc100, 0x120);
                            At<u64>(loc100, 0x120) = 0x0;
                            At<u64>((void*)t140, 0x20) = v89;
                            u64 v90 = At<u64>(loc100, 0x128);
                            At<u64>((void*)t141, 0x28) = v90;
                            At<void*>(loc100, 0x128) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v91 = At<u64>(loc100, 0x128);
                        u32 m85;
                        u32 t151 = __atomic_sub_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m85 = t151;
                        if ((s32)m85 <= (s32)0x0u) {
                            u64 v92 = At<u64>(loc100, 0x128);
                            u64 v93 = At<u64>((void*)v92, 0x0);
                            u64 v94 = At<u64>((void*)v93, 0x8);
                            ((void (*)(u64))v94)(v92);
                        }
                        u64 v95 = At<u64>(loc100, 0x118);
                        u32 m87;
                        u32 t155 = __atomic_sub_fetch((u32*)((u8*)v95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m87 = t155;
                        if ((s32)m87 <= (s32)0x0u) {
                            u64 v96 = At<u64>(loc100, 0x118);
                            u64 v97 = At<u64>((void*)v96, 0x0);
                            u64 v98 = At<u64>((void*)v97, 0x8);
                            ((void (*)(u64))v98)(v96);
                        }
                        u64 v99 = At<u64>(loc0, 0xC0);
                        u64 v100 = At<u64>((void*)v99, 0x0);
                        u32 m90;
                        if (v100 == 0) {
                            m90 = 0x0;
                        } else {
                            u64 v101 = At<u64>((void*)t118, 0x10);
                            u32 m88;
                            if (v101 == 0) {
                                m88 = 0x0;
                            } else {
                                u64 v102 = At<u64>((void*)t140, 0x20);
                                u32 t158 = (u32)((v102 != 0x0ull) ? 1 : 0);
                                m88 = t158;
                            }
                            m90 = m88;
                        }
                        u32 m92;
                        u32 t160 = __atomic_sub_fetch((u32*)((u8*)m44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m92 = t160;
                        if ((s32)m92 <= (s32)0x0u) {
                            u64 v103 = At<u64>((void*)m44, 0x0);
                            u64 v104 = At<u64>((void*)v103, 0x8);
                            ((void (*)(u64))v104)(m44);
                        }
                        u64 v105 = At<u64>(locD0, 0x8);
                        u64 v106 = At<u64>(loc0, 0xC8);
                        u32 m95;
                        u32 t164 = __atomic_sub_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m95 = t164;
                        if ((s32)m95 <= (s32)0x0u) {
                            u64 v107 = At<u64>(locD0, 0x8);
                            u64 v108 = At<u64>((void*)v107, 0x0);
                            u64 v109 = At<u64>((void*)v108, 0x8);
                            ((void (*)(u64))v109)(v107);
                        }
                        u64 v110 = At<u64>(loc100, 0x18);
                        u32 m97;
                        u32 t168 = __atomic_sub_fetch((u32*)((u8*)v110 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m97 = t168;
                        if ((s32)m97 <= (s32)0x0u) {
                            u64 v111 = At<u64>(loc100, 0x18);
                            u64 v112 = At<u64>((void*)v111, 0x0);
                            u64 v113 = At<u64>((void*)v112, 0x8);
                            ((void (*)(u64))v113)(v111);
                            if (m90 != 0) {
                                m98 = v106;
                                goto tail0;
                            } else {
                                m453 = 0x0;
                                break;
                            }
                        } else {
                            if (m90 == 0) {
                                m453 = 0x0;
                                break;
                            } else {
                                m98 = v106;
                                goto tail0;
                            }
                        }
                    }
                    tail0:;
                    {
                        u64 v114 = At<u64>(loc0, 0x70);
                        Fn_memcpy((loc100 + 0x10), v114, 0x30);
                        u32 v115 = (u32)At<u8>((void*)m98, 0x58);
                        f32 m99;
                        f32 m100;
                        f32 m101;
                        if (v115 == 0) {
                            f32 v116 = At<f32>(loc100, 0x1C);
                            f32 v117 = At<f32>(loc100, 0x2C);
                            f32 v118 = At<f32>(loc100, 0x3C);
                            u64 v119 = At<u64>((void*)m98, 0x4C);
                            At<u64>(loc100, 0x0) = v119;
                            u32 v120 = At<u32>((void*)m98, 0x54);
                            At<u32>(loc100, 0x8) = v120;
                            m99 = v116;
                            m100 = v117;
                            m101 = v118;
                        } else {
                            f32 v121 = At<f32>(loc100, 0x18);
                            f32 v122 = At<f32>((void*)m98, 0x48);
                            f32 t171 = v121 * v122;
                            f32 v123 = At<f32>(loc100, 0x1C);
                            f32 v124 = At<f32>(loc100, 0x28);
                            f32 v125 = At<f32>(loc100, 0x38);
                            f32 v126 = At<f32>(loc100, 0x2C);
                            f32 t172 = v124 * v122;
                            f32 t173 = v125 * v122;
                            f32 t174 = v123 + t171;
                            f32 v127 = At<f32>(loc100, 0x3C);
                            f32 t175 = v126 + t172;
                            At<f32>(loc100, 0x0) = t174;
                            f32 t176 = v127 + t173;
                            At<f32>(loc100, 0x4) = t175;
                            At<f32>(loc100, 0x8) = t176;
                            m99 = v123;
                            m100 = v126;
                            m101 = v127;
                        }
                        f32 v128 = At<f32>((void*)m98, 0x40);
                        At<f32>(loc100, 0x110) = m99;
                        f32 v129 = At<f32>((void*)m98, 0x44);
                        v4f t177 = vsetq_lane_f32(v129, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                        At<f32>(loc100, 0x114) = m100;
                        At<f32>(loc100, 0x118) = m101;
                        At<u64>(loc0, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t177), 0);
                        At<u64>(loc0, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t177), 1);
                        At<u64>(loc0, 0x90) = (u64)__builtin_bit_cast(u32, v128);
                        At<u64>(loc0, 0x98) = 0x0;
                        new ((loc100 + 0x120)) Result(Fn_LookAt12CDEC((loc100 + 0x0), (loc100 + 0x110), G_71013BFA88, 1.9073486328125e-06f));
                        u64 v130 = At<u64>(loc0, 0x80);
                        u64 v131 = At<u64>(loc0, 0x88);
                        u64 v132 = At<u64>(loc0, 0x90);
                        u64 v133 = At<u64>(loc0, 0x98);
                        u64 v134 = At<u64>(loc100, 0x120);
                        u64 v135 = At<u64>(loc100, 0x128);
                        u64 v136 = At<u64>(loc100, 0x130);
                        u64 v137 = At<u64>(loc100, 0x138);
                        v4f t178 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 0);
                        u64 v138 = At<u64>(loc100, 0x140);
                        u64 v139 = At<u64>(loc100, 0x148);
                        v4f t179 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139))), 3);
                        u32 v140 = (u32)At<u8>((void*)m98, 0x58);
                        v4f t180 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135))), 0);
                        v4f t181 = vfmaq_laneq_f32(t180, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135))), 1);
                        v4f t182 = vfmaq_laneq_f32(t178, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 1);
                        v4f t183 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139))), 0);
                        v4f t184 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135))), 3);
                        v4f t185 = vfmaq_laneq_f32(t183, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139))), 1);
                        v4f t186 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 3);
                        v4f t187 = vsetq_lane_f32(vgetq_lane_f32(t184, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t188 = vsetq_lane_f32(vgetq_lane_f32(t186, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t189 = vsetq_lane_f32(vgetq_lane_f32(t179, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        u64 v141 = At<u64>(loc0, 0x60);
                        u64 v142 = At<u64>(loc0, 0x68);
                        v4f t190 = vfmaq_laneq_f32(t181, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135))), 2);
                        v4f t191 = vfmaq_laneq_f32(t182, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 2);
                        v4f t192 = vfmaq_laneq_f32(t185, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139))), 2);
                        v4f t193 = vaddq_f32(t187, t190);
                        v4f t194 = vaddq_f32(t188, t191);
                        v4f t195 = vaddq_f32(t189, t192);
                        At<u64>(locD0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t193), 0);
                        At<u64>(locD0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t193), 1);
                        At<u64>(locD0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t194), 0);
                        At<u64>(locD0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t194), 1);
                        At<u64>(locD0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t195), 0);
                        At<u64>(locD0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t195), 1);
                        if (v140 != 0) {
                            goto tail3;
                        } else {
                            u64 v143 = At<u64>(loc0, 0x50);
                            u32 v144 = At<u32>((void*)v143, 0x6C);
                            if (v144 == 0) {
                                goto tail3;
                            } else {
                                u64 v145 = At<u64>(loc0, 0x10);
                                u64 v146 = At<u64>(loc0, 0x18);
                                u64 v147 = At<u64>(loc0, 0x50);
                                v4f t196 = vmulq_f32(t195, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))));
                                u32 v148 = (u32)At<u8>((void*)v147, 0x134);
                                v4f t197 = vmulq_f32(t193, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))));
                                u64 v149 = At<u64>(loc0, 0x28);
                                v4f t198 = vmulq_f32(t194, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))));
                                v4f t199 = vminq_f32(t196, t195);
                                v4f t200 = vextq_f32(t199, t199, 2);
                                v4f t201 = vmaxq_f32(t196, t195);
                                v4f t202 = vcombine_f32(vget_low_f32(vaddq_f32(t200, t199)), vdup_n_f32(0));
                                v4f t203 = vmaxq_f32(t197, t193);
                                v4f t204 = vextq_f32(t201, t201, 2);
                                v4f t205 = vminq_f32(t197, t193);
                                v4f t206 = vextq_f32(t205, t205, 2);
                                v4f t207 = vmaxq_f32(t198, t194);
                                v4f t208 = vcombine_f32(vget_low_f32(vaddq_f32(t206, t205)), vdup_n_f32(0));
                                v4f t209 = vminq_f32(t198, t194);
                                v4f t210 = vcombine_f32(vget_low_f32(vaddq_f32(t204, t201)), vdup_n_f32(0));
                                v4f t211 = vextq_f32(t203, t203, 2);
                                v4f t212 = vcombine_f32(vpadd_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
                                v4f t213 = vextq_f32(t209, t209, 2);
                                v4f t214 = vcombine_f32(vget_low_f32(vaddq_f32(t211, t203)), vdup_n_f32(0));
                                v4f t215 = vcombine_f32(vpadd_f32(vget_low_f32(t202), vget_low_f32(t202)), vdup_n_f32(0));
                                v4f t216 = vcombine_f32(vpadd_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
                                v4f t217 = vextq_f32(t207, t207, 2);
                                v4f t218 = vcombine_f32(vget_low_f32(vaddq_f32(t213, t209)), vdup_n_f32(0));
                                v4f t219 = vcombine_f32(vget_low_f32(vaddq_f32(t217, t207)), vdup_n_f32(0));
                                v4f t220 = vcombine_f32(vpadd_f32(vget_low_f32(t214), vget_low_f32(t214)), vdup_n_f32(0));
                                v4f t221 = vcombine_f32(vpadd_f32(vget_low_f32(t218), vget_low_f32(t218)), vdup_n_f32(0));
                                v4f t222 = vcombine_f32(vpadd_f32(vget_low_f32(t219), vget_low_f32(t219)), vdup_n_f32(0));
                                u64 l4 = v149;
                                u64 l5 = 0x0;
                                for (;;) {
                                    u32 t223 = (u32)(v148 >> ((u32)l5 & 31));
                                    if (((t223 >> 0) & 1) == 0) {
                                        goto tail5;
                                    } else {
                                        f32 v150 = At<f32>((void*)l4, -0xC);
                                        f32 v151 = At<f32>((void*)l4, -0x8);
                                        f32 v152 = At<f32>((void*)l4, -0x4);
                                        f32 t224 = (v150 >= 0.0f) ? vgetq_lane_f32(t212, 0) : vgetq_lane_f32(t220, 0);
                                        f32 t225 = (v151 >= 0.0f) ? vgetq_lane_f32(t221, 0) : vgetq_lane_f32(t222, 0);
                                        f32 t226 = v151 * t225;
                                        f32 t227 = __builtin_elementwise_fma(v150, t224, t226);
                                        f32 t228 = (v152 >= 0.0f) ? vgetq_lane_f32(t215, 0) : vgetq_lane_f32(t216, 0);
                                        f32 v153 = At<f32>((void*)l4, 0x0);
                                        f32 t229 = __builtin_elementwise_fma(v152, t228, t227);
                                        if (t229 >= v153) {
                                            u64 v154 = At<u64>(loc0, 0x78);
                                            u64 v155 = At<u64>(loc0, 0x58);
                                            if ((u64)((u64)v154 + 0x8) != v155) {
                                                u64 nl0 = (u64)((u64)v154 + 0x8);
                                                u64 nl1 = l4;
                                                u64 nl2 = (u64)t223;
                                                l0 = nl0;
                                                l1 = nl1;
                                                l2 = nl2;
                                                goto cont12;
                                            } else {
                                                m453 = 0x1;
                                                goto brk12;
                                            }
                                        } else {
                                            goto tail5;
                                        }
                                    }
                                    tail5:;
                                    {
                                        if ((u64)v144 != (u64)((u64)l5 + 0x1)) {
                                            u64 nl4 = (u64)((u64)l4 + 0x10);
                                            u64 nl5 = (u64)((u64)l5 + 0x1);
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            goto tail3;
                                        }
                                    }
                                }
                            }
                        }
                        tail3:;
                        {
                            u64 v156 = At<u64>(loc0, 0xC0);
                            u64 v157 = At<u64>((void*)v156, 0x0);
                            Fn_710013003C(a1, v157);
                            At<u32>(loc100, 0x130) = 0x1;
                            At<u16>(loc100, 0x124) = 0x2;
                            At<u8>(loc100, 0x157) = 0x0;
                            At<u64>(loc100, 0x128) = 0x400000001;
                            u64 v158 = At<u64>(loc0, 0xB0);
                            u64 v159 = At<u64>(loc0, 0xB8);
                            At<u64>(loc100, 0x160) = 0x0;
                            At<u64>(loc100, 0x168) = 0x1;
                            At<u8>((void*)v159, 0x20) = 0x0;
                            At<u64>((void*)v159, 0x0) = 0x0;
                            At<u64>((void*)v159, 0x8) = 0x0;
                            At<u64>((void*)v159, 0x10) = 0x0;
                            At<u64>((void*)v159, 0x18) = 0x0;
                            At<u16>(loc100, 0x155) = 0xFFFF;
                            At<u64>(loc100, 0x158) = 0x1FFFFFFFF;
                            At<u64>(loc100, 0x170) = 0x100000000;
                            u64 v160 = At<u64>(G_71018238A0, 0);
                            u64 v161 = At<u64>((void*)v160, 0x0);
                            u64 v162 = At<u64>((void*)v160, 0x8);
                            At<u32>(loc100, 0x178) = 0x0;
                            At<u32>(loc100, 0x18C) = 0xFFFFFFFF;
                            At<u32>(loc100, 0x1C4) = 0x0;
                            At<u32>(loc100, 0x208) = 0x1;
                            At<u64>((void*)v158, 0x0) = v161;
                            At<u64>((void*)v158, 0x8) = v162;
                            At<u16>(loc100, 0x1C0) = 0xFF0F;
                            At<u64>(loc100, 0x21C) = 0x3F800000;
                            u32 v163 = At<u32>(G_7101825398, 0);
                            At<u32>(loc100, 0x224) = v163;
                            u32 v164 = At<u32>(G_710182EFA0, 0x10);
                            At<u32>(loc100, 0x228) = v164;
                            At<u64>(loc100, 0x22C) = 0x3F80000000000000;
                            At<u32>(loc100, 0x120) = 0x40;
                            u64 v165 = At<u64>(loc0, 0xA8);
                            At<u64>((void*)v165, 0x0) = 0x0;
                            At<u64>((void*)v165, 0x8) = 0x3F80000000000000;
                            Fn_RenderDrawContext_ApplyStates(a1, (loc100 + 0x120));
                            u64 v166 = At<u64>(loc0, 0x38);
                            u64 v167 = At<u64>(a1, 0x978);
                            Floats4f r27 = Fn_710007BF50(v166, a1);
                            u32 v168 = At<u32>(a1, 0x838);
                            if (!(v168 == 0)) {
                                f32 l6 = r27.f0;
                                f32 l7 = r27.f1;
                                f32 l8 = r27.f2;
                                f32 l9 = r27.f3;
                                u64 l10 = 0x0;
                                for (;;) {
                                    u64 v169 = At<u64>(G_7101823788, 0);
                                    u64 v170 = At<u64>(loc0, 0x48);
                                    u64 v171 = At<u64>((void*)v169, 0x0);
                                    Floats4f r28 = ((Floats4f (*)(void*, u64, u64, u64))v171)((u8*)v167 + 0x28, (u64)(u32)l10, v170, 0xF);
                                    u32 v172 = At<u32>(a1, 0x838);
                                    u32 t230 = (u32)((u32)l10 + 0x1u);
                                    if (t230 < v172) {
                                        f32 nl6 = r28.f0;
                                        f32 nl7 = r28.f1;
                                        f32 nl8 = r28.f2;
                                        f32 nl9 = r28.f3;
                                        u64 nl10 = (u64)t230;
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v173 = (u64)(s8)At<u8>(a1, 0xC);
                            u64 v174 = At<u64>(loc0, 0x40);
                            u64 t231 = (u64)((u64)((u64)a1 + 0x10) + (u64)(s64)(s32)(u32)v173 * (u64)(s64)(s32)0x2CCu);
                            Fn_710004A820(t231, v174);
                            u64 v175 = (u64)(s8)At<u8>(a1, 0xC);
                            u64 t232 = (u64)((u64)((u64)a1 + 0x10) + (u64)(s64)(s32)(u32)v175 * (u64)(s64)(s32)0x2CCu);
                            Fn_710004A314(t232, (loc100 + 0x10));
                            u64 v176 = (u64)(s8)At<u8>(a1, 0xC);
                            u64 t233 = (u64)((u64)((u64)a1 + 0x10) + (u64)(s64)(s32)(u32)v176 * (u64)(s64)(s32)0x2CCu);
                            Fn_ViewTransforms_SetView(t233, (locD0 + 0x0));
                            u64 v177 = At<u64>(loc0, 0xC8);
                            u64 v178 = At<u64>((void*)v177, 0xA0);
                            u64 m130;
                            u64 m132;
                            u64 m131;
                            if (!(v178 != 0)) {
                                goto tail8;
                            }
                            {
                                u64 v179 = At<u64>((void*)v178, 0x0);
                                u64 v180 = At<u64>((void*)v179, 0x10);
                                u64 r32 = ((u64 (*)(u64))v180)(v178);
                                if ((((u32)r32 >> 0) & 1) == 0) {
                                    goto tail8;
                                }
                                u64 v181 = At<u64>(G_71018238F8, 0);
                                m130 = v181;
                                m132 = v178;
                                m131 = 0x0;
                                goto tail9;
                            }
                            tail8:;
                            {
                                u64 v182 = At<u64>(G_710182FB28, 0);
                                new ((loc100 + 0x120)) Result(Fn_InitB81F70((u8*)v182 + 0x188));
                                u64 v183 = At<u64>(loc100, 0x120);
                                m130 = (u64)(u64)G_710182FB28;
                                m132 = v183;
                                m131 = v183;
                            }
                            tail9:;
                            u64 v184 = At<u64>(loc0, 0xB8);
                            At<u8>(loc100, 0x125) = 0x0;
                            At<u8>(loc100, 0x157) = 0x0;
                            At<u32>(loc100, 0x130) = 0x0;
                            At<u8>((void*)v184, 0x20) = 0x0;
                            At<u64>((void*)v184, 0x0) = 0x0;
                            At<u64>((void*)v184, 0x8) = 0x0;
                            At<u64>((void*)v184, 0x10) = 0x0;
                            At<u64>((void*)v184, 0x18) = 0x0;
                            At<u16>(loc100, 0x155) = 0xFFFF;
                            At<u16>(loc100, 0x1C0) = 0xFF0F;
                            u64 v185 = At<u64>(G_71013C2D30, 0);
                            u64 v186 = At<u64>(G_71013C2D30, 0x8);
                            u64 v187 = At<u64>(loc0, 0xA8);
                            At<u64>(loc0, 0x90) = v185;
                            At<u64>((void*)v187, 0x0) = v185;
                            At<u64>((void*)v187, 0x8) = v186;
                            At<u64>(loc0, 0x80) = v186;
                            At<u64>(loc100, 0x21C) = 0x3F800000;
                            u32 v188 = At<u32>(G_7101825398, 0);
                            At<u32>(loc100, 0x224) = v188;
                            u32 v189 = At<u32>(G_710182EFA0, 0x10);
                            At<u32>(loc100, 0x228) = v189;
                            At<u64>(loc100, 0x22C) = 0x3F80000000000000;
                            At<u64>(loc100, 0x128) = 0x400000001;
                            u64 v190 = At<u64>(G_71018238A0, 0);
                            u64 v191 = At<u64>(loc0, 0xB0);
                            At<u64>(loc100, 0x160) = 0x0;
                            At<u64>(loc100, 0x168) = 0x1;
                            At<u32>(loc100, 0x178) = 0x0;
                            At<u32>(loc100, 0x18C) = 0xFFFFFFFF;
                            At<u32>(loc100, 0x208) = 0x1;
                            At<u32>(loc100, 0x1C4) = 0x0;
                            At<u8>(loc100, 0x124) = 0x0;
                            u64 v192 = At<u64>((void*)v190, 0x0);
                            u64 v193 = At<u64>((void*)v190, 0x8);
                            At<u64>((void*)v191, 0x0) = v192;
                            At<u64>((void*)v191, 0x8) = v193;
                            At<u64>(loc100, 0x158) = 0x1FFFFFFFF;
                            At<u64>(loc100, 0x170) = 0x100000000;
                            At<u32>(loc100, 0x120) = 0x20B;
                            Fn_RenderDrawContext_ApplyStates(a1, (loc100 + 0x120));
                            u64 v194 = At<u64>((void*)m130, 0x0);
                            Fn_7100060DB8(v194, a1, m132);
                            if (!(m131 == 0)) {
                                u64 v195 = At<u64>((void*)m131, 0x0);
                                u64 v196 = At<u64>((void*)v195, 0x8);
                                ((void (*)(u64))v196)(m131);
                            }
                            u64 v197 = At<u64>(a1, 0x978);
                            At<u64>(a1, 0x828) = 0x0;
                            At<u32>(a1, 0x830) = 0xFFFFFFFF;
                            At<u32>(a1, 0x5B0) = 0x0;
                            At<u32>(a1, 0x5B8) = 0x0;
                            At<u8>(a1, 0x5A8) = 0x1;
                            u64 v198 = G_710182E6B0;
                            ((void (*)(void*, u64))v198)((u8*)v197 + 0x28, 0x12);
                            u64 v199 = At<u64>(loc100, 0x258);
                            if ((u32)v199 > 0x3u) {
                                m453 = 0x0;
                                break;
                            } else {
                                u64 t234 = (u64)(v199 & 0xFFFFFFFFull);
                                switch ((u32)t234) {
                                case 2:
                                    {
                                        u64 v200 = At<u64>(loc0, 0x0);
                                        u64 v201 = At<u64>((void*)v200, 0x0);
                                        u64 v202 = At<u64>((void*)v201, 0x0);
                                        u32 v203 = At<u32>((void*)v157, 0x14);
                                        u32 v204 = At<u32>((void*)v157, 0x18);
                                        u32 v205 = At<u32>((void*)v157, 0xC);
                                        u32 v206 = At<u32>((void*)v157, 0x10);
                                        u64 v207 = At<u64>((void*)v202, 0x30);
                                        u64 r38 = ((u64 (*)(u64, u64))v207)(v201, 0x2E);
                                        if (!(r38 == 0)) {
                                            u32 t235 = (u32)(v204 - v206);
                                            At<u64>((void*)r38, 0x8) = 0x0;
                                            f32 t236 = (f32)(s32)t235;
                                            u32 t237 = (u32)(v203 - v205);
                                            f32 t238 = (f32)(s32)t237;
                                            f32 t239 = 1.0f / t236;
                                            At<f32>((void*)r38, 0x4) = t239;
                                            f32 t240 = 1.0f / t238;
                                            At<f32>((void*)r38, 0x0) = t240;
                                        }
                                        u64 v208 = At<u64>((void*)v157, 0x0);
                                        u64 v209 = At<u64>((void*)v208, 0x20);
                                        new ((loc100 + 0x120)) Result(((Result (*)(u64, u64))v209)(v157, 0x0));
                                        u64 v210 = At<u64>((void*)v201, 0x0);
                                        u64 v211 = At<u64>((void*)v210, 0x18);
                                        u64 r40 = ((u64 (*)(u64, u64))v211)(v201, 0x18);
                                        u64 v212 = At<u64>((void*)r40, 0x10);
                                        u64 v213 = At<u64>(loc100, 0x120);
                                        if (!(v212 == v213)) {
                                            u64 v214 = At<u64>((void*)r40, 0x18);
                                            u32 m142;
                                            u32 t242 = __atomic_sub_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m142 = t242;
                                            if ((s32)m142 <= (s32)0x0u) {
                                                u64 v215 = At<u64>((void*)r40, 0x18);
                                                u64 v216 = At<u64>((void*)v215, 0x0);
                                                u64 v217 = At<u64>((void*)v216, 0x8);
                                                ((void (*)(u64))v217)(v215);
                                            }
                                            u64 v218 = At<u64>(loc100, 0x120);
                                            u64 v219 = At<u64>(loc100, 0x128);
                                            At<u64>((void*)r40, 0x10) = v218;
                                            At<u64>((void*)r40, 0x18) = v219;
                                            __atomic_add_fetch((u32*)((u8*)v219 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                        u64 v220 = At<u64>(loc100, 0x128);
                                        u32 m161;
                                        u32 t250 = __atomic_sub_fetch((u32*)((u8*)v220 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m161 = t250;
                                        if ((s32)m161 <= (s32)0x0u) {
                                            u64 v221 = At<u64>(loc100, 0x128);
                                            u64 v222 = At<u64>((void*)v221, 0x0);
                                            u64 v223 = At<u64>((void*)v222, 0x8);
                                            ((void (*)(u64))v223)(v221);
                                        }
                                        u64 v224 = At<u64>(loc0, 0xB8);
                                        At<u8>(loc100, 0x125) = 0x0;
                                        u64 v225 = At<u64>(loc0, 0x90);
                                        At<u8>(loc100, 0x157) = 0x0;
                                        At<u8>(loc100, 0x124) = 0x0;
                                        u64 v226 = At<u64>(loc0, 0x80);
                                        At<u64>((void*)v224, 0x0) = 0x0;
                                        At<u64>((void*)v224, 0x8) = 0x0;
                                        At<u8>((void*)v224, 0x20) = 0x0;
                                        At<u64>((void*)v224, 0x10) = 0x0;
                                        At<u64>((void*)v224, 0x18) = 0x0;
                                        At<u16>(loc100, 0x155) = 0xFFFF;
                                        At<u16>(loc100, 0x1C0) = 0xFF0F;
                                        u64 v227 = At<u64>(loc0, 0xA8);
                                        At<u64>((void*)v227, 0x0) = v225;
                                        At<u64>((void*)v227, 0x8) = v226;
                                        At<u64>(loc100, 0x21C) = 0x3F800000;
                                        u32 v228 = At<u32>(G_7101825398, 0);
                                        At<u32>(loc100, 0x224) = v228;
                                        u32 v229 = At<u32>(G_710182EFA0, 0x10);
                                        At<u32>(loc100, 0x228) = v229;
                                        At<u64>(loc100, 0x22C) = 0x3F80000000000000;
                                        u64 v230 = At<u64>(loc0, 0xB0);
                                        At<u64>(loc100, 0x160) = 0x0;
                                        At<u64>(loc100, 0x168) = 0x1;
                                        At<u32>(loc100, 0x178) = 0x0;
                                        At<u32>(loc100, 0x18C) = 0xFFFFFFFF;
                                        At<u32>(loc100, 0x130) = 0x0;
                                        At<u32>(loc100, 0x208) = 0x1;
                                        At<u32>(loc100, 0x1C4) = 0x0;
                                        u64 v231 = At<u64>(G_710182EFA0, 0);
                                        u64 v232 = At<u64>(G_710182EFA0, 0x8);
                                        At<u64>((void*)v230, 0x0) = v231;
                                        At<u64>((void*)v230, 0x8) = v232;
                                        At<u64>(loc100, 0x158) = 0x1FFFFFFFF;
                                        At<u64>(loc100, 0x170) = 0x100000000;
                                        At<u64>(loc100, 0x128) = 0x100000000;
                                        At<u32>(loc100, 0x120) = 0x20B;
                                        Fn_RenderDrawContext_SetStates(a1, (loc100 + 0x120));
                                        u64 v233 = At<u64>(loc100, 0x258);
                                        u64 t253 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)v233 * (u64)(s64)(s32)0x30u);
                                        u64 v234 = At<u64>((void*)t253, 0x10);
                                        Fn_71000A2CA0(a1, v234, v201);
                                        u64 v235 = At<u64>(a1, 0x978);
                                        u64 v236 = G_710182E6B0;
                                        ((void (*)(void*, u64))v236)((u8*)v235 + 0x28, 0x12);
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v237 = At<u64>((void*)v201, 0x0);
                                        u64 v238 = At<u64>((void*)v237, 0x18);
                                        u64 r46 = ((u64 (*)(u64, u64))v238)(v201, 0x18);
                                        u64 v239 = At<u64>((void*)r46, 0x10);
                                        if (!(v239 == 0)) {
                                            u64 v240 = At<u64>((void*)r46, 0x18);
                                            u32 m171;
                                            u32 t259 = __atomic_sub_fetch((u32*)((u8*)v240 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m171 = t259;
                                            if ((s32)m171 <= (s32)0x0u) {
                                                u64 v241 = At<u64>((void*)r46, 0x18);
                                                u64 v242 = At<u64>((void*)v241, 0x0);
                                                u64 v243 = At<u64>((void*)v242, 0x8);
                                                ((void (*)(u64))v243)(v241);
                                            }
                                            At<u64>((void*)r46, 0x10) = 0x0;
                                            At<void*>((void*)r46, 0x18) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                        u32 m189;
                                        u32 t267 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m189 = t267;
                                        if ((s32)m189 <= (s32)0x0u) {
                                            u64 v244 = At<u64>(G_7101825338, 0);
                                            u64 v245 = At<u64>((void*)v244, 0x8);
                                            ((void (*)(void*))v245)(G_7101825338);
                                        }
                                    }
                                    break;
                                case 3:
                                    {
                                        u64 v246 = At<u64>(loc0, 0x8);
                                        u64 v247 = At<u64>((void*)v246, 0x0);
                                        u64 v248 = At<u64>((void*)v247, 0x0);
                                        u32 v249 = At<u32>((void*)v157, 0x14);
                                        u32 v250 = At<u32>((void*)v157, 0x18);
                                        u32 v251 = At<u32>((void*)v157, 0xC);
                                        u32 v252 = At<u32>((void*)v157, 0x10);
                                        u64 v253 = At<u64>((void*)v248, 0x30);
                                        u64 r49 = ((u64 (*)(u64, u64))v253)(v247, 0x2E);
                                        if (!(r49 == 0)) {
                                            u32 t270 = (u32)(v250 - v252);
                                            At<u64>((void*)r49, 0x8) = 0x0;
                                            f32 t271 = (f32)(s32)t270;
                                            u32 t272 = (u32)(v249 - v251);
                                            f32 t273 = (f32)(s32)t272;
                                            f32 t274 = 1.0f / t271;
                                            At<f32>((void*)r49, 0x4) = t274;
                                            f32 t275 = 1.0f / t273;
                                            At<f32>((void*)r49, 0x0) = t275;
                                        }
                                        u64 v254 = At<u64>((void*)v157, 0x0);
                                        u64 v255 = At<u64>((void*)v254, 0x20);
                                        new ((loc100 + 0x120)) Result(((Result (*)(u64, u64))v255)(v157, 0x0));
                                        u64 v256 = At<u64>((void*)v247, 0x0);
                                        u64 v257 = At<u64>((void*)v256, 0x18);
                                        u64 r51 = ((u64 (*)(u64, u64))v257)(v247, 0x18);
                                        u64 v258 = At<u64>((void*)r51, 0x10);
                                        u64 v259 = At<u64>(loc100, 0x120);
                                        if (!(v258 == v259)) {
                                            u64 v260 = At<u64>((void*)r51, 0x18);
                                            u32 m199;
                                            u32 t277 = __atomic_sub_fetch((u32*)((u8*)v260 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m199 = t277;
                                            if ((s32)m199 <= (s32)0x0u) {
                                                u64 v261 = At<u64>((void*)r51, 0x18);
                                                u64 v262 = At<u64>((void*)v261, 0x0);
                                                u64 v263 = At<u64>((void*)v262, 0x8);
                                                ((void (*)(u64))v263)(v261);
                                            }
                                            u64 v264 = At<u64>(loc100, 0x120);
                                            u64 v265 = At<u64>(loc100, 0x128);
                                            At<u64>((void*)r51, 0x10) = v264;
                                            At<u64>((void*)r51, 0x18) = v265;
                                            __atomic_add_fetch((u32*)((u8*)v265 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                        u64 v266 = At<u64>(loc100, 0x128);
                                        u32 m218;
                                        u32 t285 = __atomic_sub_fetch((u32*)((u8*)v266 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m218 = t285;
                                        if ((s32)m218 <= (s32)0x0u) {
                                            u64 v267 = At<u64>(loc100, 0x128);
                                            u64 v268 = At<u64>((void*)v267, 0x0);
                                            u64 v269 = At<u64>((void*)v268, 0x8);
                                            ((void (*)(u64))v269)(v267);
                                        }
                                        u64 v270 = At<u64>(loc0, 0xB8);
                                        At<u8>(loc100, 0x125) = 0x0;
                                        u64 v271 = At<u64>(loc0, 0x90);
                                        At<u8>(loc100, 0x157) = 0x0;
                                        At<u8>(loc100, 0x124) = 0x0;
                                        u64 v272 = At<u64>(loc0, 0x80);
                                        At<u64>((void*)v270, 0x0) = 0x0;
                                        At<u64>((void*)v270, 0x8) = 0x0;
                                        At<u8>((void*)v270, 0x20) = 0x0;
                                        At<u64>((void*)v270, 0x10) = 0x0;
                                        At<u64>((void*)v270, 0x18) = 0x0;
                                        At<u16>(loc100, 0x155) = 0xFFFF;
                                        At<u16>(loc100, 0x1C0) = 0xFF0F;
                                        u64 v273 = At<u64>(loc0, 0xA8);
                                        At<u64>((void*)v273, 0x0) = v271;
                                        At<u64>((void*)v273, 0x8) = v272;
                                        At<u64>(loc100, 0x21C) = 0x3F800000;
                                        u32 v274 = At<u32>(G_7101825398, 0);
                                        At<u32>(loc100, 0x224) = v274;
                                        u32 v275 = At<u32>(G_710182EFA0, 0x10);
                                        At<u32>(loc100, 0x228) = v275;
                                        At<u64>(loc100, 0x22C) = 0x3F80000000000000;
                                        u64 v276 = At<u64>(loc0, 0xB0);
                                        At<u64>(loc100, 0x160) = 0x0;
                                        At<u64>(loc100, 0x168) = 0x1;
                                        At<u32>(loc100, 0x178) = 0x0;
                                        At<u32>(loc100, 0x18C) = 0xFFFFFFFF;
                                        At<u32>(loc100, 0x130) = 0x0;
                                        At<u32>(loc100, 0x208) = 0x1;
                                        At<u32>(loc100, 0x1C4) = 0x0;
                                        u64 v277 = At<u64>(G_710182EFA0, 0);
                                        u64 v278 = At<u64>(G_710182EFA0, 0x8);
                                        At<u64>((void*)v276, 0x0) = v277;
                                        At<u64>((void*)v276, 0x8) = v278;
                                        At<u64>(loc100, 0x158) = 0x1FFFFFFFF;
                                        At<u64>(loc100, 0x170) = 0x100000000;
                                        At<u64>(loc100, 0x128) = 0x100000000;
                                        At<u32>(loc100, 0x120) = 0x20B;
                                        Fn_RenderDrawContext_SetStates(a1, (loc100 + 0x120));
                                        u64 v279 = At<u64>(loc100, 0x258);
                                        u64 t288 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)v279 * (u64)(s64)(s32)0x30u);
                                        u64 v280 = At<u64>((void*)t288, 0x10);
                                        Fn_71000A2CA0(a1, v280, v247);
                                        u64 v281 = At<u64>(a1, 0x978);
                                        u64 v282 = G_710182E6B0;
                                        ((void (*)(void*, u64))v282)((u8*)v281 + 0x28, 0x12);
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v283 = At<u64>((void*)v247, 0x0);
                                        u64 v284 = At<u64>((void*)v283, 0x18);
                                        u64 r57 = ((u64 (*)(u64, u64))v284)(v247, 0x18);
                                        u64 v285 = At<u64>((void*)r57, 0x10);
                                        if (!(v285 == 0)) {
                                            u64 v286 = At<u64>((void*)r57, 0x18);
                                            u32 m228;
                                            u32 t294 = __atomic_sub_fetch((u32*)((u8*)v286 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m228 = t294;
                                            if ((s32)m228 <= (s32)0x0u) {
                                                u64 v287 = At<u64>((void*)r57, 0x18);
                                                u64 v288 = At<u64>((void*)v287, 0x0);
                                                u64 v289 = At<u64>((void*)v288, 0x8);
                                                ((void (*)(u64))v289)(v287);
                                            }
                                            At<u64>((void*)r57, 0x10) = 0x0;
                                            At<void*>((void*)r57, 0x18) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                        u32 m246;
                                        u32 t302 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m246 = t302;
                                        if ((s32)m246 <= (s32)0x0u) {
                                            u64 v290 = At<u64>(G_7101825338, 0);
                                            u64 v291 = At<u64>((void*)v290, 0x8);
                                            ((void (*)(void*))v291)(G_7101825338);
                                        }
                                    }
                                    break;
                                case 1:
                                    {
                                        u64 v292 = self->mUnk00;
                                        u64 v293 = At<u64>((void*)v292, 0x0);
                                        u32 v294 = At<u32>((void*)v157, 0x14);
                                        u32 v295 = At<u32>((void*)v157, 0x18);
                                        u32 v296 = At<u32>((void*)v157, 0xC);
                                        u32 v297 = At<u32>((void*)v157, 0x10);
                                        u64 v298 = At<u64>((void*)v293, 0x30);
                                        u64 r60 = ((u64 (*)(u64, u64))v298)(v292, 0x2E);
                                        if (!(r60 == 0)) {
                                            u32 t305 = (u32)(v295 - v297);
                                            At<u64>((void*)r60, 0x8) = 0x0;
                                            f32 t306 = (f32)(s32)t305;
                                            u32 t307 = (u32)(v294 - v296);
                                            f32 t308 = (f32)(s32)t307;
                                            f32 t309 = 1.0f / t306;
                                            At<f32>((void*)r60, 0x4) = t309;
                                            f32 t310 = 1.0f / t308;
                                            At<f32>((void*)r60, 0x0) = t310;
                                        }
                                        u64 v299 = At<u64>((void*)v157, 0x0);
                                        u64 v300 = At<u64>((void*)v299, 0x20);
                                        new ((loc100 + 0x120)) Result(((Result (*)(u64, u64))v300)(v157, 0x0));
                                        u64 v301 = At<u64>((void*)v292, 0x0);
                                        u64 v302 = At<u64>((void*)v301, 0x18);
                                        u64 r62 = ((u64 (*)(u64, u64))v302)(v292, 0x18);
                                        u64 v303 = At<u64>((void*)r62, 0x10);
                                        u64 v304 = At<u64>(loc100, 0x120);
                                        if (!(v303 == v304)) {
                                            u64 v305 = At<u64>((void*)r62, 0x18);
                                            u32 m256;
                                            u32 t312 = __atomic_sub_fetch((u32*)((u8*)v305 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m256 = t312;
                                            if ((s32)m256 <= (s32)0x0u) {
                                                u64 v306 = At<u64>((void*)r62, 0x18);
                                                u64 v307 = At<u64>((void*)v306, 0x0);
                                                u64 v308 = At<u64>((void*)v307, 0x8);
                                                ((void (*)(u64))v308)(v306);
                                            }
                                            u64 v309 = At<u64>(loc100, 0x120);
                                            u64 v310 = At<u64>(loc100, 0x128);
                                            At<u64>((void*)r62, 0x10) = v309;
                                            At<u64>((void*)r62, 0x18) = v310;
                                            __atomic_add_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                        u64 v311 = At<u64>(loc100, 0x128);
                                        u32 m275;
                                        u32 t320 = __atomic_sub_fetch((u32*)((u8*)v311 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m275 = t320;
                                        if ((s32)m275 <= (s32)0x0u) {
                                            u64 v312 = At<u64>(loc100, 0x128);
                                            u64 v313 = At<u64>((void*)v312, 0x0);
                                            u64 v314 = At<u64>((void*)v313, 0x8);
                                            ((void (*)(u64))v314)(v312);
                                        }
                                        u64 v315 = At<u64>(loc0, 0xB8);
                                        At<u8>(loc100, 0x125) = 0x0;
                                        u64 v316 = At<u64>(loc0, 0x90);
                                        At<u8>(loc100, 0x157) = 0x0;
                                        At<u8>(loc100, 0x124) = 0x0;
                                        u64 v317 = At<u64>(loc0, 0x80);
                                        At<u64>((void*)v315, 0x0) = 0x0;
                                        At<u64>((void*)v315, 0x8) = 0x0;
                                        At<u8>((void*)v315, 0x20) = 0x0;
                                        At<u64>((void*)v315, 0x10) = 0x0;
                                        At<u64>((void*)v315, 0x18) = 0x0;
                                        At<u16>(loc100, 0x155) = 0xFFFF;
                                        At<u16>(loc100, 0x1C0) = 0xFF0F;
                                        u64 v318 = At<u64>(loc0, 0xA8);
                                        At<u64>((void*)v318, 0x0) = v316;
                                        At<u64>((void*)v318, 0x8) = v317;
                                        At<u64>(loc100, 0x21C) = 0x3F800000;
                                        u32 v319 = At<u32>(G_7101825398, 0);
                                        At<u32>(loc100, 0x224) = v319;
                                        u32 v320 = At<u32>(G_710182EFA0, 0x10);
                                        At<u32>(loc100, 0x228) = v320;
                                        At<u64>(loc100, 0x22C) = 0x3F80000000000000;
                                        u64 v321 = At<u64>(loc0, 0xB0);
                                        At<u64>(loc100, 0x160) = 0x0;
                                        At<u64>(loc100, 0x168) = 0x1;
                                        At<u32>(loc100, 0x178) = 0x0;
                                        At<u32>(loc100, 0x18C) = 0xFFFFFFFF;
                                        At<u32>(loc100, 0x130) = 0x0;
                                        At<u32>(loc100, 0x208) = 0x1;
                                        At<u32>(loc100, 0x1C4) = 0x0;
                                        u64 v322 = At<u64>(G_710182EFA0, 0);
                                        u64 v323 = At<u64>(G_710182EFA0, 0x8);
                                        At<u64>((void*)v321, 0x0) = v322;
                                        At<u64>((void*)v321, 0x8) = v323;
                                        At<u64>(loc100, 0x158) = 0x1FFFFFFFF;
                                        At<u64>(loc100, 0x170) = 0x100000000;
                                        At<u64>(loc100, 0x128) = 0x100000000;
                                        At<u32>(loc100, 0x120) = 0x20B;
                                        Fn_RenderDrawContext_SetStates(a1, (loc100 + 0x120));
                                        u64 v324 = At<u64>(loc100, 0x258);
                                        u64 t323 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)v324 * (u64)(s64)(s32)0x30u);
                                        u64 v325 = At<u64>((void*)t323, 0x10);
                                        Fn_71000A2CA0(a1, v325, v292);
                                        u64 v326 = At<u64>(a1, 0x978);
                                        u64 v327 = G_710182E6B0;
                                        ((void (*)(void*, u64))v327)((u8*)v326 + 0x28, 0x12);
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v328 = At<u64>((void*)v292, 0x0);
                                        u64 v329 = At<u64>((void*)v328, 0x18);
                                        u64 r68 = ((u64 (*)(u64, u64))v329)(v292, 0x18);
                                        u64 v330 = At<u64>((void*)r68, 0x10);
                                        if (!(v330 == 0)) {
                                            u64 v331 = At<u64>((void*)r68, 0x18);
                                            u32 m285;
                                            u32 t329 = __atomic_sub_fetch((u32*)((u8*)v331 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m285 = t329;
                                            if ((s32)m285 <= (s32)0x0u) {
                                                u64 v332 = At<u64>((void*)r68, 0x18);
                                                u64 v333 = At<u64>((void*)v332, 0x0);
                                                u64 v334 = At<u64>((void*)v333, 0x8);
                                                ((void (*)(u64))v334)(v332);
                                            }
                                            At<u64>((void*)r68, 0x10) = 0x0;
                                            At<void*>((void*)r68, 0x18) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                        u32 m303;
                                        u32 t337 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m303 = t337;
                                        if ((s32)m303 <= (s32)0x0u) {
                                            u64 v335 = At<u64>(G_7101825338, 0);
                                            u64 v336 = At<u64>((void*)v335, 0x8);
                                            ((void (*)(void*))v336)(G_7101825338);
                                        }
                                    }
                                    break;
                                case 0:
                                    break;
                                }
                                u64 v337 = (u64)(s8)At<u8>(a1, 0xC);
                                u64 v338 = At<u64>(loc100, 0x100);
                                u64 t340 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v337 * (u64)(s64)(s32)0x2CCu);
                                u64 v339 = At<u64>(loc0, 0xC0);
                                f32 v340 = At<f32>((void*)t340, 0x110);
                                f32 v341 = At<f32>((void*)t340, 0x120);
                                f32 v342 = At<f32>((void*)t340, 0x1A0);
                                f32 v343 = At<f32>((void*)t340, 0x1A4);
                                f32 v344 = At<f32>((void*)t340, 0x130);
                                f32 t341 = v341 * v343;
                                f32 v345 = At<f32>((void*)t340, 0x1A8);
                                f32 t342 = __builtin_elementwise_fma(v342, v340, t341);
                                f32 v346 = At<f32>((void*)t340, 0x114);
                                f32 v347 = At<f32>((void*)t340, 0x124);
                                f32 v348 = At<f32>((void*)t340, 0x118);
                                f32 v349 = At<f32>((void*)t340, 0x128);
                                f32 t343 = v347 * v343;
                                f32 t344 = __builtin_elementwise_fma(v342, v346, t343);
                                f32 t345 = v349 * v343;
                                f32 t346 = __builtin_elementwise_fma(v342, v348, t345);
                                f32 t347 = __builtin_elementwise_fma(v345, v344, t342);
                                f32 v350 = At<f32>((void*)t340, 0x11C);
                                f32 v351 = At<f32>((void*)t340, 0x12C);
                                f32 v352 = At<f32>((void*)t340, 0x170);
                                f32 v353 = At<f32>((void*)t340, 0x174);
                                f32 t348 = v341 * v353;
                                f32 t349 = v347 * v353;
                                f32 t350 = v349 * v353;
                                f32 t351 = v351 * v353;
                                f32 t352 = v351 * v343;
                                f32 t353 = __builtin_elementwise_fma(v342, v350, t352);
                                f32 t354 = __builtin_elementwise_fma(v352, v340, t348);
                                f32 t355 = __builtin_elementwise_fma(v352, v346, t349);
                                f32 t356 = __builtin_elementwise_fma(v352, v348, t350);
                                f32 t357 = __builtin_elementwise_fma(v352, v350, t351);
                                f32 v354 = At<f32>((void*)t340, 0x13C);
                                f32 v355 = At<f32>((void*)t340, 0x178);
                                f32 v356 = At<f32>((void*)t340, 0x134);
                                f32 v357 = At<f32>((void*)t340, 0x138);
                                f32 t358 = __builtin_elementwise_fma(v345, v356, t344);
                                f32 t359 = __builtin_elementwise_fma(v345, v357, t346);
                                u64 v358 = At<u64>((void*)v339, 0x0);
                                f32 t360 = __builtin_elementwise_fma(v355, v344, t354);
                                f32 t361 = __builtin_elementwise_fma(v355, v356, t355);
                                f32 t362 = __builtin_elementwise_fma(v355, v357, t356);
                                u32 v359 = At<u32>((void*)v358, 0xC);
                                u32 v360 = At<u32>((void*)v358, 0x10);
                                u32 v361 = At<u32>((void*)v358, 0x14);
                                u32 v362 = At<u32>((void*)v358, 0x18);
                                u32 t363 = (u32)(v361 - v359);
                                f32 t364 = __builtin_elementwise_fma(v355, v354, t357);
                                f32 t365 = __builtin_elementwise_fma(v345, v354, t353);
                                f32 v363 = At<f32>((void*)t340, 0x17C);
                                f32 v364 = At<f32>((void*)t340, 0x1AC);
                                f32 v365 = At<f32>(loc100, 0x4);
                                f32 t366 = v363 + t364;
                                f32 t367 = v364 + t365;
                                f32 v366 = At<f32>(loc100, 0x0);
                                f32 t368 = t358 * v365;
                                f32 t369 = t361 * v365;
                                f32 t370 = __builtin_elementwise_fma(v366, t347, t368);
                                f32 v367 = At<f32>(loc100, 0x8);
                                f32 t371 = __builtin_elementwise_fma(v366, t360, t369);
                                f32 v368 = At<f32>((void*)t340, 0x180);
                                f32 v369 = At<f32>((void*)t340, 0x184);
                                f32 t372 = __builtin_elementwise_fma(v367, t359, t370);
                                f32 t373 = __builtin_elementwise_fma(v367, t362, t371);
                                f32 v370 = At<f32>((void*)t340, 0x188);
                                f32 t374 = (f32)(s32)v359;
                                f32 t375 = v341 * v369;
                                f32 t376 = __builtin_elementwise_fma(v368, v340, t375);
                                f32 t377 = v347 * v369;
                                f32 t378 = __builtin_elementwise_fma(v370, v344, t376);
                                f32 t379 = v351 * v369;
                                f32 t380 = __builtin_elementwise_fma(v368, v350, t379);
                                f32 t381 = t367 + t372;
                                f32 t382 = t366 + t373;
                                f32 t383 = (f32)(s32)t363;
                                u64 v371 = At<u64>(loc0, 0xC8);
                                f32 v372 = At<f32>((void*)v338, 0x14);
                                f32 v373 = At<f32>((void*)v338, 0x18);
                                u32 v374 = At<u32>(G_710182EFA0, 0x10);
                                f32 t384 = __builtin_elementwise_fma(v370, v354, t380);
                                u32 v375 = At<u32>((void*)v371, 0x5C);
                                At<u32>(loc100, 0x228) = v374;
                                f32 t385 = 1.0f / t381;
                                u32 v376 = At<u32>(G_7101825398, 0);
                                At<u32>(loc100, 0x224) = v376;
                                At<u64>(loc100, 0x22C) = 0x3F80000000000000;
                                f32 v377 = At<f32>((void*)t340, 0x18C);
                                u64 v378 = At<u64>(loc0, 0xB0);
                                u32 t386 = (u32)(v362 - v360);
                                At<u16>(loc100, 0x124) = 0x0;
                                At<u8>(loc100, 0x157) = 0x0;
                                At<u64>(loc100, 0x160) = 0x0;
                                At<u64>(loc100, 0x168) = 0x1;
                                At<u32>(loc100, 0x178) = 0x0;
                                At<u32>(loc100, 0x18C) = 0xFFFFFFFF;
                                At<u32>(loc100, 0x130) = 0x0;
                                At<u32>(loc100, 0x208) = 0x1;
                                At<u32>(loc100, 0x1C4) = 0x0;
                                u64 v379 = At<u64>(G_710182EFA0, 0);
                                u64 v380 = At<u64>(G_710182EFA0, 0x8);
                                f32 t387 = t382 * t385;
                                At<u64>((void*)v378, 0x0) = v379;
                                At<u64>((void*)v378, 0x8) = v380;
                                u64 v381 = At<u64>(loc0, 0x90);
                                f32 t388 = __builtin_elementwise_fma(t387, 0.5f, 0.5f);
                                f32 t389 = __builtin_elementwise_fma(t388, t383, t374);
                                f32 t390 = __builtin_elementwise_fma(v368, v346, t377);
                                f32 t391 = v349 * v369;
                                f32 t392 = __builtin_elementwise_fma(v368, v348, t391);
                                f32 t393 = __builtin_elementwise_fma(v370, v356, t390);
                                f32 t394 = __builtin_elementwise_fma(v370, v357, t392);
                                f32 t395 = t389 + 0.5f;
                                f32 t396 = t393 * v365;
                                f32 t397 = __builtin_elementwise_fma(v366, t378, t396);
                                f32 t398 = v377 + t384;
                                f32 t399 = __builtin_elementwise_fma(v367, t394, t397);
                                u32 t400 = (u32)(__builtin_floorf(t395) != __builtin_floorf(t395) ? 0 : __builtin_floorf(t395) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t395) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t395));
                                f32 t401 = (f32)(s32)t386;
                                u32 t402 = (u32)(((s32)v361 < (s32)t400) ? v361 : t400);
                                u64 v382 = At<u64>(loc0, 0xB8);
                                f32 t403 = t398 + t399;
                                f32 t404 = (f32)(s32)v360;
                                u32 t405 = (u32)(((s32)v359 > (s32)t400) ? v359 : t402);
                                At<u64>((void*)v382, 0x0) = 0x0;
                                At<u64>((void*)v382, 0x8) = 0x0;
                                At<u64>((void*)v382, 0x10) = 0x0;
                                At<u64>((void*)v382, 0x18) = 0x0;
                                At<u8>((void*)v382, 0x20) = 0x0;
                                At<u16>(loc100, 0x155) = 0xFFFF;
                                f32 t406 = t403 * t385;
                                At<u16>(loc100, 0x1C0) = 0xFF0F;
                                u64 v383 = At<u64>(loc0, 0xA8);
                                At<u64>((void*)v383, 0x0) = v381;
                                u64 v384 = At<u64>(loc0, 0x80);
                                f32 t407 = __builtin_elementwise_fma(t406, 0.5f, 0.5f);
                                At<u64>((void*)v383, 0x8) = v384;
                                At<u64>(loc100, 0x21C) = 0x3F800000;
                                At<u64>(loc100, 0x158) = 0x1FFFFFFFF;
                                At<u64>(loc100, 0x170) = 0x100000000;
                                At<u64>(loc100, 0x128) = 0x100000000;
                                At<u32>(loc100, 0x120) = 0x20B;
                                f32 t408 = __builtin_elementwise_fma(t407, t401, t404);
                                f32 t409 = t408 + 0.5f;
                                u32 t410 = (u32)(__builtin_floorf(t409) != __builtin_floorf(t409) ? 0 : __builtin_floorf(t409) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t409) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t409));
                                u32 t411 = (u32)(((s32)v362 < (s32)t410) ? v362 : t410);
                                u32 t412 = (u32)(((s32)v360 > (s32)t410) ? v360 : t411);
                                Fn_RenderDrawContext_SetStates(a1, (loc100 + 0x120));
                                u64 m395;
                                u64 m397;
                                if (v375 == 0) {
                                    u64 v385 = At<u64>(loc0, 0xC8);
                                    m395 = v385;
                                    m397 = 0x0;
                                } else {
                                    f32 t413 = (f32)__builtin_bit_cast(u32, v372);
                                    v4f t414 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f32 t415 = (f32)__builtin_bit_cast(u32, v373);
                                    v4f t416 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t413, vdupq_n_f32(0), 0), 0), t414, 0);
                                    v4f t417 = vcombine_f32(vrecpe_f32(vget_low_f32(t416)), vdup_n_f32(0));
                                    v4f t418 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t415, vdupq_n_f32(0), 0), 0), t414, 0);
                                    v4f t419 = vcombine_f32(vrecps_f32(vget_low_f32(t417), vget_low_f32(t416)), vdup_n_f32(0));
                                    v4f t420 = vcombine_f32(vmul_f32(vget_low_f32(t417), vget_low_f32(t419)), vdup_n_f32(0));
                                    f32 t421 = (f32)(s32)t405;
                                    u64 v386 = At<u64>(loc0, 0xC8);
                                    v4f t422 = vcombine_f32(vrecps_f32(vget_low_f32(t420), vget_low_f32(t416)), vdup_n_f32(0));
                                    v4f t423 = vcombine_f32(vmul_f32(vget_low_f32(t420), vget_low_f32(t422)), vdup_n_f32(0));
                                    v4f t424 = vcombine_f32(vrecpe_f32(vget_low_f32(t418)), vdup_n_f32(0));
                                    v4f t425 = vcombine_f32(vrecps_f32(vget_low_f32(t424), vget_low_f32(t418)), vdup_n_f32(0));
                                    f32 t426 = t421 * vgetq_lane_f32(t423, 0);
                                    v4f t427 = vcombine_f32(vmul_f32(vget_low_f32(t424), vget_low_f32(t425)), vdup_n_f32(0));
                                    f32 t428 = (f32)(s32)t412;
                                    v4f t429 = vcombine_f32(vrecps_f32(vget_low_f32(t427), vget_low_f32(t418)), vdup_n_f32(0));
                                    v4f t430 = vcombine_f32(vmul_f32(vget_low_f32(t427), vget_low_f32(t429)), vdup_n_f32(0));
                                    f32 t431 = t428 * vgetq_lane_f32(t430, 0);
                                    u64 m383;
                                    u64 m385;
                                    v4f l11 = t430;
                                    u64 l12 = v386;
                                    u64 l13 = 0x0;
                                    u64 l14 = 0x0;
                                    for (;;) {
                                        u64 v387 = At<u64>(loc100, 0x258);
                                        u64 t432 = (u64)(l14 ^ 0x1ull);
                                        u64 t433 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)v387 * (u64)(s64)(s32)0x30u);
                                        u64 t434 = (u64)(t433 + (t432 << 4));
                                        u64 v388 = At<u64>((void*)t434, 0x10);
                                        Fn_710013003C(a1, v388);
                                        u64 v389 = self->mUnk18;
                                        u64 v390 = At<u64>((void*)v389, 0x0);
                                        f32 v391 = At<f32>((void*)l12, 0x60);
                                        f32 v392 = At<f32>((void*)l12, 0x64);
                                        u64 v393 = At<u64>((void*)v390, 0x30);
                                        u64 r73 = ((u64 (*)(u64, u64))v393)(v389, 0x2E);
                                        if (!(r73 == 0)) {
                                            At<f32>((void*)r73, 0x0) = t426;
                                            At<f32>((void*)r73, 0x4) = t431;
                                            At<f32>((void*)r73, 0x8) = v391;
                                            At<f32>((void*)r73, 0xC) = v392;
                                        }
                                        u64 v394 = At<u64>(loc100, 0x258);
                                        u64 v395 = self->mUnk18;
                                        u64 t435 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)v394 * (u64)(s64)(s32)0x30u);
                                        u64 t436 = (u64)(t435 + (l14 << 4));
                                        u64 v396 = At<u64>((void*)t436, 0x10);
                                        u64 v397 = At<u64>((void*)v396, 0x0);
                                        u64 v398 = At<u64>((void*)v397, 0x20);
                                        new ((loc100 + 0x120)) Result(((Result (*)(u64, u64))v398)(v396, 0x0));
                                        u64 v399 = At<u64>((void*)v395, 0x0);
                                        u64 v400 = At<u64>((void*)v399, 0x18);
                                        u64 r75 = ((u64 (*)(u64, u64))v400)(v395, 0x18);
                                        u64 v401 = At<u64>((void*)r75, 0x10);
                                        u64 v402 = At<u64>(loc100, 0x120);
                                        if (!(v401 == v402)) {
                                            u64 v403 = At<u64>((void*)r75, 0x18);
                                            u32 m320;
                                            u32 t438 = __atomic_sub_fetch((u32*)((u8*)v403 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m320 = t438;
                                            if ((s32)m320 <= (s32)0x0u) {
                                                u64 v404 = At<u64>((void*)r75, 0x18);
                                                u64 v405 = At<u64>((void*)v404, 0x0);
                                                u64 v406 = At<u64>((void*)v405, 0x8);
                                                ((void (*)(u64))v406)(v404);
                                            }
                                            u64 v407 = At<u64>(loc100, 0x120);
                                            u64 v408 = At<u64>(loc100, 0x128);
                                            At<u64>((void*)r75, 0x10) = v407;
                                            At<u64>((void*)r75, 0x18) = v408;
                                            __atomic_add_fetch((u32*)((u8*)v408 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                        u64 v409 = At<u64>(loc100, 0x128);
                                        u32 m339;
                                        u32 t446 = __atomic_sub_fetch((u32*)((u8*)v409 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m339 = t446;
                                        u64 v410 = At<u64>(G_71018238F8, 0);
                                        if ((s32)m339 <= (s32)0x0u) {
                                            u64 v411 = At<u64>(loc100, 0x128);
                                            u64 v412 = At<u64>((void*)v411, 0x0);
                                            u64 v413 = At<u64>((void*)v412, 0x8);
                                            ((void (*)(u64))v413)(v411);
                                        }
                                        u64 v414 = At<u64>((void*)v410, 0x0);
                                        u64 v415 = self->mUnk18;
                                        Fn_71000A2EA0(v414, a1, v415);
                                        u64 v416 = self->mUnk18;
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v417 = At<u64>((void*)v416, 0x0);
                                        u64 v418 = At<u64>((void*)v417, 0x18);
                                        u64 r79 = ((u64 (*)(u64, u64))v418)(v416, 0x18);
                                        u64 v419 = At<u64>((void*)r79, 0x10);
                                        if (!(v419 == 0)) {
                                            u64 v420 = At<u64>((void*)r79, 0x18);
                                            u32 m349;
                                            u32 t454 = __atomic_sub_fetch((u32*)((u8*)v420 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m349 = t454;
                                            if ((s32)m349 <= (s32)0x0u) {
                                                u64 v421 = At<u64>((void*)r79, 0x18);
                                                u64 v422 = At<u64>((void*)v421, 0x0);
                                                u64 v423 = At<u64>((void*)v422, 0x8);
                                                ((void (*)(u64))v423)(v421);
                                            }
                                            At<u64>((void*)r79, 0x10) = 0x0;
                                            At<void*>((void*)r79, 0x18) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                        u32 m367;
                                        u32 t462 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m367 = t462;
                                        u64 v424 = At<u64>(loc0, 0xC8);
                                        if ((s32)m367 <= (s32)0x0u) {
                                            u64 v425 = At<u64>(G_7101825338, 0);
                                            u64 v426 = At<u64>((void*)v425, 0x8);
                                            ((void (*)(void*))v426)(G_7101825338);
                                        }
                                        At<u64>(a1, 0x828) = 0x0;
                                        At<u32>(a1, 0x830) = 0xFFFFFFFF;
                                        u64 v427 = At<u64>(a1, 0x978);
                                        At<u32>(a1, 0x5B0) = 0x0;
                                        At<u32>(a1, 0x5B8) = 0x0;
                                        At<u8>(a1, 0x5A8) = 0x1;
                                        u64 v428 = G_710182E6B0;
                                        u64 r82 = ((u64 (*)(void*, u64))v428)((u8*)v427 + 0x28, 0x12);
                                        u32 t465 = (u32)((u32)l13 + 0x1u);
                                        if (t465 != v375) {
                                            v4f nl11 = vsetq_lane_f32(r82, vdupq_n_f32(0), 0);
                                            u64 nl12 = v424;
                                            u64 nl13 = (u64)t465;
                                            u64 nl14 = t432;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                        } else {
                                            m383 = v424;
                                            m385 = t432;
                                            break;
                                        }
                                    }
                                    m395 = m383;
                                    m397 = m385;
                                }
                                u64 v429 = At<u64>(loc0, 0x30);
                                u64 v430 = At<u64>((void*)v429, 0x0);
                                Fn_710013003C(a1, v430);
                                u64 v431 = At<u64>((void*)m395, 0x68);
                                u64 v432 = At<u64>((void*)m395, 0x70);
                                u64 v433 = At<u64>(loc100, 0x258);
                                At<u64>(loc100, 0x110) = v431;
                                At<u64>(loc100, 0x118) = v432;
                                u64 v434 = self->mUnk20;
                                u64 t466 = (u64)((u64)(u64)((loc100 + 0x40)) + (u64)(s64)(s32)(u32)v433 * (u64)(s64)(s32)0x30u);
                                u64 t467 = (u64)(t466 + (m397 << 4));
                                u64 v435 = At<u64>((void*)t467, 0x10);
                                u64 v436 = At<u64>((void*)v435, 0x0);
                                u64 v437 = At<u64>((void*)v436, 0x20);
                                new ((loc100 + 0x120)) Result(((Result (*)(u64, u64))v437)(v435, 0x0));
                                u64 v438 = At<u64>((void*)v434, 0x0);
                                u64 v439 = At<u64>((void*)v438, 0x18);
                                u64 r85 = ((u64 (*)(u64, u64))v439)(v434, 0x18);
                                u64 v440 = At<u64>((void*)r85, 0x10);
                                u64 v441 = At<u64>(loc100, 0x120);
                                if (!(v440 == v441)) {
                                    u64 v442 = At<u64>((void*)r85, 0x18);
                                    u32 m399;
                                    u32 t469 = __atomic_sub_fetch((u32*)((u8*)v442 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m399 = t469;
                                    if ((s32)m399 <= (s32)0x0u) {
                                        u64 v443 = At<u64>((void*)r85, 0x18);
                                        u64 v444 = At<u64>((void*)v443, 0x0);
                                        u64 v445 = At<u64>((void*)v444, 0x8);
                                        ((void (*)(u64))v445)(v443);
                                    }
                                    u64 v446 = At<u64>(loc100, 0x120);
                                    u64 v447 = At<u64>(loc100, 0x128);
                                    At<u64>((void*)r85, 0x10) = v446;
                                    At<u64>((void*)r85, 0x18) = v447;
                                    __atomic_add_fetch((u32*)((u8*)v447 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                                u64 v448 = At<u64>(loc100, 0x128);
                                u32 m418;
                                u32 t477 = __atomic_sub_fetch((u32*)((u8*)v448 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m418 = t477;
                                u64 v449 = At<u64>(G_71018238F8, 0);
                                if ((s32)m418 <= (s32)0x0u) {
                                    u64 v450 = At<u64>(loc100, 0x128);
                                    u64 v451 = At<u64>((void*)v450, 0x0);
                                    u64 v452 = At<u64>((void*)v451, 0x8);
                                    ((void (*)(u64))v452)(v450);
                                }
                                u64 v453 = self->mUnk20;
                                u64 v454 = At<u64>((void*)v453, 0x0);
                                u64 v455 = At<u64>((void*)v454, 0x30);
                                u64 r88 = ((u64 (*)(u64, u64))v455)(v453, 0x2F);
                                if (!(r88 == 0)) {
                                    u64 v456 = At<u64>(loc100, 0x110);
                                    At<u64>((void*)r88, 0x0) = v456;
                                    u64 v457 = At<u64>(loc100, 0x118);
                                    At<u64>((void*)r88, 0x8) = v457;
                                }
                                u64 v458 = At<u64>(loc0, 0xB8);
                                At<u8>(loc100, 0x125) = 0x0;
                                u64 v459 = At<u64>(loc0, 0x90);
                                At<u8>(loc100, 0x157) = 0x0;
                                At<u8>(loc100, 0x124) = 0x0;
                                u64 v460 = At<u64>(loc0, 0x80);
                                At<u64>((void*)v458, 0x0) = 0x0;
                                At<u64>((void*)v458, 0x8) = 0x0;
                                At<u8>((void*)v458, 0x20) = 0x0;
                                At<u64>((void*)v458, 0x10) = 0x0;
                                At<u64>((void*)v458, 0x18) = 0x0;
                                At<u16>(loc100, 0x155) = 0xFFFF;
                                At<u16>(loc100, 0x1C0) = 0xFF0F;
                                u64 v461 = At<u64>(loc0, 0xA8);
                                At<u64>((void*)v461, 0x0) = v459;
                                At<u64>((void*)v461, 0x8) = v460;
                                At<u64>(loc100, 0x21C) = 0x3F800000;
                                u32 v462 = At<u32>(G_7101825398, 0);
                                At<u32>(loc100, 0x224) = v462;
                                u32 v463 = At<u32>(G_710182EFA0, 0x10);
                                At<u32>(loc100, 0x228) = v463;
                                At<u64>(loc100, 0x22C) = 0x3F80000000000000;
                                u64 v464 = At<u64>(loc0, 0xB0);
                                At<u64>(loc100, 0x160) = 0x1;
                                At<u64>(loc100, 0x170) = 0x0;
                                At<u32>(loc100, 0x178) = 0x1;
                                At<u32>(loc100, 0x18C) = 0xFFFFFFFF;
                                At<u32>(loc100, 0x130) = 0x0;
                                At<u32>(loc100, 0x208) = 0x1;
                                At<u32>(loc100, 0x1C4) = 0x0;
                                u64 v465 = At<u64>(G_710182EFA0, 0);
                                u64 v466 = At<u64>(G_710182EFA0, 0x8);
                                At<u64>((void*)v464, 0x0) = v465;
                                At<u64>((void*)v464, 0x8) = v466;
                                At<u64>(loc100, 0x158) = 0x1FFFFFFFF;
                                At<u64>(loc100, 0x168) = 0x100000001;
                                At<u64>(loc100, 0x128) = 0x100000000;
                                At<u32>(loc100, 0x120) = 0x20B;
                                Fn_RenderDrawContext_SetStates(a1, (loc100 + 0x120));
                                u64 v467 = At<u64>((void*)v449, 0x0);
                                u64 v468 = self->mUnk20;
                                Fn_71000A2EA0(v467, a1, v468);
                                u64 v469 = self->mUnk20;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v470 = At<u64>((void*)v469, 0x0);
                                u64 v471 = At<u64>((void*)v470, 0x18);
                                u64 r91 = ((u64 (*)(u64, u64))v471)(v469, 0x18);
                                u64 v472 = At<u64>((void*)r91, 0x10);
                                if (!(v472 == 0)) {
                                    u64 v473 = At<u64>((void*)r91, 0x18);
                                    u32 m428;
                                    u32 t485 = __atomic_sub_fetch((u32*)((u8*)v473 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m428 = t485;
                                    if ((s32)m428 <= (s32)0x0u) {
                                        u64 v474 = At<u64>((void*)r91, 0x18);
                                        u64 v475 = At<u64>((void*)v474, 0x0);
                                        u64 v476 = At<u64>((void*)v475, 0x8);
                                        ((void (*)(u64))v476)(v474);
                                    }
                                    At<u64>((void*)r91, 0x10) = 0x0;
                                    At<void*>((void*)r91, 0x18) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                                u32 m446;
                                u32 t493 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m446 = t493;
                                if ((s32)m446 <= (s32)0x0u) {
                                    u64 v477 = At<u64>(G_7101825338, 0);
                                    u64 v478 = At<u64>((void*)v477, 0x8);
                                    ((void (*)(void*))v478)(G_7101825338);
                                }
                                At<u64>(a1, 0x828) = 0x0;
                                At<u32>(a1, 0x830) = 0xFFFFFFFF;
                                At<u32>(a1, 0x5B0) = 0x0;
                                At<u32>(a1, 0x5B8) = 0x0;
                                At<u8>(a1, 0x5A8) = 0x1;
                                u64 v479 = At<u64>(loc0, 0x78);
                                u64 v480 = At<u64>(loc0, 0x58);
                                if ((u64)((u64)v479 + 0x8) != v480) {
                                    l0 = (u64)((u64)v479 + 0x8);
                                    continue;
                                } else {
                                    m453 = 0x1;
                                    break;
                                }
                            }
                        }
                    }
                }
                brk12:;
                m456 = m453;
            }
            u64 v481 = At<u64>(loc100, 0xF8);
            u32 m460;
            u32 t497 = __atomic_sub_fetch((u32*)((u8*)v481 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m460 = t497;
            if ((s32)m460 <= (s32)0x0u) {
                u64 v482 = At<u64>(loc100, 0xF8);  // cold
                u64 v483 = At<u64>((void*)v482, 0x0);  // cold
                u64 v484 = At<u64>((void*)v483, 0x8);  // cold
                ((void (*)(u64))v484)(v482);  // cold
            }
            u64 v485 = At<u64>(loc100, 0xE8);
            u32 m462;
            u32 t501 = __atomic_sub_fetch((u32*)((u8*)v485 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m462 = t501;
            if ((s32)m462 <= (s32)0x0u) {
                u64 v486 = At<u64>(loc100, 0xE8);  // warm 1
                u64 v487 = At<u64>((void*)v486, 0x0);  // warm 1
                u64 v488 = At<u64>((void*)v487, 0x8);  // warm 1
                ((void (*)(u64))v488)(v486);  // warm 1
            }
            u64 v489 = At<u64>(loc100, 0xD8);
            u32 m464;
            u32 t505 = __atomic_sub_fetch((u32*)((u8*)v489 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m464 = t505;
            if ((s32)m464 <= (s32)0x0u) {
                u64 v490 = At<u64>(loc100, 0xD8);  // warm 1
                u64 v491 = At<u64>((void*)v490, 0x0);  // warm 1
                u64 v492 = At<u64>((void*)v491, 0x8);  // warm 1
                ((void (*)(u64))v492)(v490);  // warm 1
            }
            u64 v493 = At<u64>(loc100, 0xC8);
            u32 m466;
            u32 t509 = __atomic_sub_fetch((u32*)((u8*)v493 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m466 = t509;
            if ((s32)m466 <= (s32)0x0u) {
                u64 v494 = At<u64>(loc100, 0xC8);  // warm 1
                u64 v495 = At<u64>((void*)v494, 0x0);  // warm 1
                u64 v496 = At<u64>((void*)v495, 0x8);  // warm 1
                ((void (*)(u64))v496)(v494);  // warm 1
            }
            u64 v497 = At<u64>(loc100, 0xB8);
            u32 m468;
            u32 t513 = __atomic_sub_fetch((u32*)((u8*)v497 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m468 = t513;
            if ((s32)m468 <= (s32)0x0u) {
                u64 v498 = At<u64>(loc100, 0xB8);  // warm 1
                u64 v499 = At<u64>((void*)v498, 0x0);  // warm 1
                u64 v500 = At<u64>((void*)v499, 0x8);  // warm 1
                ((void (*)(u64))v500)(v498);  // warm 1
            }
            u64 v501 = At<u64>(loc100, 0xA8);
            u32 m470;
            u32 t517 = __atomic_sub_fetch((u32*)((u8*)v501 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m470 = t517;
            if ((s32)m470 <= (s32)0x0u) {
                u64 v502 = At<u64>(loc100, 0xA8);  // warm 1
                u64 v503 = At<u64>((void*)v502, 0x0);  // warm 1
                u64 v504 = At<u64>((void*)v503, 0x8);  // warm 1
                ((void (*)(u64))v504)(v502);  // warm 1
            }
            u64 v505 = At<u64>(loc100, 0x98);
            u32 m472;
            u32 t521 = __atomic_sub_fetch((u32*)((u8*)v505 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m472 = t521;
            if ((s32)m472 <= (s32)0x0u) {
                u64 v506 = At<u64>(loc100, 0x98);  // warm 1
                u64 v507 = At<u64>((void*)v506, 0x0);  // warm 1
                u64 v508 = At<u64>((void*)v507, 0x8);  // warm 1
                ((void (*)(u64))v508)(v506);  // warm 1
            }
            u64 v509 = At<u64>(loc100, 0x88);
            u32 m474;
            u32 t525 = __atomic_sub_fetch((u32*)((u8*)v509 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m474 = t525;
            if ((s32)m474 <= (s32)0x0u) {
                u64 v510 = At<u64>(loc100, 0x88);  // warm 1
                u64 v511 = At<u64>((void*)v510, 0x0);  // warm 1
                u64 v512 = At<u64>((void*)v511, 0x8);  // warm 1
                ((void (*)(u64))v512)(v510);  // warm 1
            }
            u64 v513 = At<u64>(loc100, 0x78);
            u32 m476;
            u32 t529 = __atomic_sub_fetch((u32*)((u8*)v513 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m476 = t529;
            if ((s32)m476 <= (s32)0x0u) {
                u64 v514 = At<u64>(loc100, 0x78);  // warm 1
                u64 v515 = At<u64>((void*)v514, 0x0);  // warm 1
                u64 v516 = At<u64>((void*)v515, 0x8);  // warm 1
                ((void (*)(u64))v516)(v514);  // warm 1
            }
            u64 v517 = At<u64>(loc100, 0x68);
            u32 m478;
            u32 t533 = __atomic_sub_fetch((u32*)((u8*)v517 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m478 = t533;
            if ((s32)m478 <= (s32)0x0u) {
                u64 v518 = At<u64>(loc100, 0x68);  // warm 1
                u64 v519 = At<u64>((void*)v518, 0x0);  // warm 1
                u64 v520 = At<u64>((void*)v519, 0x8);  // warm 1
                ((void (*)(u64))v520)(v518);  // warm 1
            }
            u64 v521 = At<u64>(loc100, 0x58);
            u32 m480;
            u32 t537 = __atomic_sub_fetch((u32*)((u8*)v521 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m480 = t537;
            if ((s32)m480 <= (s32)0x0u) {
                u64 v522 = At<u64>(loc100, 0x58);  // warm 1
                u64 v523 = At<u64>((void*)v522, 0x0);  // warm 1
                u64 v524 = At<u64>((void*)v523, 0x8);  // warm 1
                ((void (*)(u64))v524)(v522);  // warm 1
            }
            u64 v525 = At<u64>(loc100, 0x48);
            u32 m482;
            u32 t541 = __atomic_sub_fetch((u32*)((u8*)v525 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m482 = t541;
            if ((s32)m482 <= (s32)0x0u) {
                u64 v526 = At<u64>(loc100, 0x48);  // warm 1
                u64 v527 = At<u64>((void*)v526, 0x0);  // warm 1
                u64 v528 = At<u64>((void*)v527, 0x8);  // warm 1
                ((void (*)(u64))v528)(v526);  // warm 1
            }
            m483 = m456;
        }
        u64 v529 = At<u64>(loc100, 0x108);
        u32 m487;
        u32 t545 = __atomic_sub_fetch((u32*)((u8*)v529 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m487 = t545;
        if ((s32)m487 <= (s32)0x0u) {
            u64 v530 = At<u64>(loc100, 0x108);  // warm 1
            u64 v531 = At<u64>((void*)v530, 0x0);  // warm 1
            u64 v532 = At<u64>((void*)v531, 0x8);  // warm 1
            ((void (*)(u64))v532)(v530);  // warm 1
        }
        m488 = m483;
    }
    return m488;
}
