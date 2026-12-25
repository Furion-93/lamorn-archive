// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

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

extern u8 G_71013BE250[] __asm__("g_71013BE250") __attribute__((aligned(8)));
extern u8 G_71013BE290[] __asm__("g_71013BE290") __attribute__((aligned(8)));
extern u8 G_71013BF530[] __asm__("g_71013BF530") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823798[] __asm__("g_7101823798") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_71018238F8[] __asm__("g_71018238F8") __attribute__((aligned(8)));
extern u8 G_7101823B08[] __asm__("g_7101823B08") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u64 G_710182E6B0 __asm__("g_710182E6B0");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
Floats4f Fn_710004A314(u64, void*) __asm__("Fn_710004A314") NOCAPTURE;
Floats4f Fn_710004A820(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710004A820") NOCAPTURE;
void Fn_710007A420(u64, void*) __asm__("Fn_710007A420") NOCAPTURE;
void Fn_71000C4C80(u64, void*, u64) __asm__("Fn_71000C4C80");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
Result Fn_7100134370(void*) __asm__("Fn_7100134370") NOCAPTURE;
Result Fn_7100A225C4(void*, u64) __asm__("Fn_7100A225C4") NOCAPTURE;
Result Fn_7100DA3A90() __asm__("Fn_7100DA3A90") NOCAPTURE;
Floats2f Fn_Get1DA3B0(u64) __asm__("_Z9Get1DA3B0P9Obj1DA3B0");
void Fn_Init1DA748(u64, void*, void*) __asm__("_Z10Init1DA748P9Obj1DA748PhS1_") NOCAPTURE;
void Fn_Init7D5FD0(u64, u64) __asm__("_Z10Init7D5FD0P9Obj7D5FD0mf") NOCAPTURE;
u64 Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock") NOCAPTURE;
u64 Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock") NOCAPTURE;
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34") NOCAPTURE;
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj137A63C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init137A63C(Obj137A63C* self, u8* a1, u8* a2, u8* a3);

// 0x710137A63C
u64 Init137A63C(Obj137A63C* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x7D0];
    u32 v0 = At<u32>(a2, 0x3B0);
    u32 v1 = At<u32>(a2, 0x3B4);
    At<u32>(a2, 0x3B0) = 0x2;
    At<void*>(frame, 0x140) = a2;
    At<void*>(frame, 0x148) = self;
    At<u32>(frame, 0x38) = v1;
    At<u32>(frame, 0x3C) = v0;
    u32 v2 = At<u32>(a2, 0x3B8);
    At<u32>(frame, 0x34) = v2;
    At<u64>(a2, 0x3B4) = 0x1;
    u64 v3 = self->mUnk20;
    u64 m9;
    u64 m8;
    if (v3 == 0) {
        new ((frame + 0x488)) Result(Fn_7100DA3A90());  // cold
        new ((frame + 0x690)) Result(Fn_7100134370((frame + 0x488)));  // cold
        u64 v4 = self->mUnk20;  // cold
        u64 v5 = At<u64>(frame, 0x690);  // cold
        if (!(v4 == v5)) {  // cold
            u64 v6 = At<u64>(frame, 0x148);  // cold
            u64 v7 = At<u64>((void*)v6, 0x28);  // cold
            u32 m1;  // cold
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m1 = t1;  // cold
            if ((s32)m1 <= (s32)0x0u) {  // cold
                u64 v8 = At<u64>(frame, 0x148);  // cold
                u64 v9 = At<u64>((void*)v8, 0x28);  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
            }
            u64 v12 = At<u64>(frame, 0x690);  // cold
            u64 v13 = At<u64>(frame, 0x698);  // cold
            u64 v14 = At<u64>(G_7101822E08, 0);  // cold
            At<u64>(frame, 0x690) = 0x0;  // cold
            At<u64>(frame, 0x698) = v14;  // cold
            u64 v15 = At<u64>(frame, 0x148);  // cold
            At<u64>((void*)v15, 0x20) = v12;  // cold
            At<u64>((void*)v15, 0x28) = v13;  // cold
            __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        }
        u64 v16 = At<u64>(frame, 0x698);  // cold
        u32 m7;  // cold
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m7 = t9;  // cold
        if ((s32)m7 <= (s32)0x0u) {  // cold
            u64 v17 = At<u64>(frame, 0x698);  // cold
            u64 v18 = At<u64>((void*)v17, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x8);  // cold
            ((void (*)(u64))v19)(v17);  // cold
        }
        u64 v20 = At<u64>(frame, 0x140);  // cold
        u64 v21 = At<u64>(frame, 0x148);  // cold
        m9 = v21;  // cold
        m8 = v20;  // cold
    } else {
        m9 = (u64)(u64)self;
        m8 = (u64)(u64)a2;
    }
    u64 v22 = At<u64>((void*)m9, 0x30);
    u64 m22;
    if (v22 == 0) {
        u64 v23 = At<u64>((void*)m9, 0x20);  // cold
        u64 v24 = At<u64>((void*)m9, 0x28);  // cold
        At<u64>(frame, 0x690) = v23;  // cold
        At<u64>(frame, 0x698) = v24;  // cold
        __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        new ((frame + 0x488)) Result(Fn_7100A225C4((frame + 0x690), 0x1));  // cold
        u64 v25 = At<u64>(frame, 0x148);  // cold
        u64 v26 = At<u64>(frame, 0x488);  // cold
        u64 v27 = At<u64>((void*)v25, 0x30);  // cold
        if (!(v27 == v26)) {  // cold
            u64 v28 = At<u64>(frame, 0x148);  // cold
            u64 v29 = At<u64>((void*)v28, 0x38);  // cold
            u32 m13;  // cold
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m13 = t17;  // cold
            if ((s32)m13 <= (s32)0x0u) {  // cold
                u64 v30 = At<u64>(frame, 0x148);  // cold
                u64 v31 = At<u64>((void*)v30, 0x38);  // cold
                u64 v32 = At<u64>((void*)v31, 0x0);  // cold
                u64 v33 = At<u64>((void*)v32, 0x8);  // cold
                ((void (*)(u64))v33)(v31);  // cold
            }
            u64 v34 = At<u64>(frame, 0x488);  // cold
            u64 v35 = At<u64>(frame, 0x490);  // cold
            u64 v36 = At<u64>(G_7101822E08, 0);  // cold
            At<u64>(frame, 0x488) = 0x0;  // cold
            At<u64>(frame, 0x490) = v36;  // cold
            u64 v37 = At<u64>(frame, 0x148);  // cold
            At<u64>((void*)v37, 0x30) = v34;  // cold
            At<u64>((void*)v37, 0x38) = v35;  // cold
            __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        }
        u64 v38 = At<u64>(frame, 0x490);  // cold
        u32 m19;  // cold
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m19 = t25;  // cold
        if ((s32)m19 <= (s32)0x0u) {  // cold
            u64 v39 = At<u64>(frame, 0x490);  // cold
            u64 v40 = At<u64>((void*)v39, 0x0);  // cold
            u64 v41 = At<u64>((void*)v40, 0x8);  // cold
            ((void (*)(u64))v41)(v39);  // cold
        }
        u64 v42 = At<u64>(frame, 0x698);  // cold
        u32 m21;  // cold
        u32 t29 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m21 = t29;  // cold
        if ((s32)m21 <= (s32)0x0u) {  // cold
            u64 v43 = At<u64>(frame, 0x698);  // cold
            u64 v44 = At<u64>((void*)v43, 0x0);  // cold
            u64 v45 = At<u64>((void*)v44, 0x8);  // cold
            ((void (*)(u64))v45)(v43);  // cold
        }
        u64 v46 = At<u64>(frame, 0x140);  // cold
        m22 = v46;  // cold
    } else {
        m22 = m8;
    }
    u64 v47 = At<u64>(a3, 0x178);
    At<u32>(frame, 0x488) = 0x0;
    u64 v48 = At<u64>((void*)v47, 0x1F0);
    u32 v49 = At<u32>((void*)v47, 0x3C4);
    At<void*>(frame, 0x150) = (frame + 0x48C);
    At<u64>(frame, 0x180) = v48;
    At<u64>(frame, 0x188) = (u64)v49;
    u64 m71;
    if (v49 == 0) {
        Fn_Init7D5FD0((u64)(u64)(frame + 0x48C), (u64)(u64)(frame + 0x48C));
        m71 = m22;
    } else {
        u64 m45;
        void* m47;
        u64 m46;
        u64 l0 = (u64)(u64)(frame + 0x48C);
        u64 l1 = m22;
        u64 l2 = 0x0;
        for (;;) {
            u64 v50 = At<u64>(frame, 0x180);
            u64 t32 = (u64)&((u64*)(v50))[l2];
            u64 v51 = At<u64>((void*)t32, 0x0);
            u32 v52 = (u32)At<u8>((void*)v51, 0x288);
            u64 m42;
            u32 m44;
            u64 m43;
            if (v52 != 0) {
                u64 v53 = At<u64>((void*)v51, 0x208);
                u64 v54 = At<u64>((void*)v53, 0x18);
                u64 r9 = ((u64 (*)(void*, u64))v54)((u8*)v51 + 0x208, 0x18);
                u64 m36;
                u32 m39;
                u64 m38;
                if (r9 == 0) {
                    u64 v55 = At<u64>(frame, 0x150);
                    u64 v56 = At<u64>(frame, 0x140);
                    m36 = v55;
                    m39 = 0x0;
                    m38 = v56;
                } else {
                    u64 v57 = At<u64>((void*)r9, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x10);
                    u64 r10 = ((u64 (*)(u64))v58)(r9);
                    u64 m28;
                    u32 m31;
                    u64 m30;
                    if ((((u32)r10 >> 0) & 1) == 0) {
                        u64 v59 = At<u64>(frame, 0x150);
                        u64 v60 = At<u64>(frame, 0x140);
                        m28 = v59;
                        m31 = 0x0;
                        m30 = v60;
                    } else {
                        u64 v61 = At<u64>((void*)r9, 0x0);
                        u64 v62 = At<u64>((void*)v61, 0x18);
                        u64 r11 = ((u64 (*)(u64))v62)(r9);
                        u64 v63 = At<u64>((void*)r9, 0x0);
                        u32 v64 = At<u32>((void*)r11, 0x14);
                        u64 v65 = At<u64>((void*)v63, 0x18);
                        u64 r12 = ((u64 (*)(u64))v65)(r9);
                        u32 v66 = At<u32>((void*)r12, 0x18);
                        u64 v67 = At<u64>(frame, 0x150);
                        u32 t33 = (u32)((v66 > v64) ? v66 : v64);
                        u64 v68 = At<u64>(frame, 0x140);
                        u32 m23;
                        if (t33 != 0) {
                            u32 t34 = (u32)(0xFFFFu - t33);
                            u32 t35 = (u32)(t34 >> 27);
                            u32 t36 = (u32)(t35 & 0x10u);
                            u32 t37 = (u32)(t33 >> (t36 & 31));
                            u32 t38 = (u32)(t37 & 0xFFFFu);
                            u32 t39 = (u32)(0xFFu - (u32)(u16)t37);
                            u32 t40 = (u32)(t39 >> 28);
                            u32 t41 = (u32)(t40 & 0x8u);
                            u32 t42 = (u32)(t38 >> (t41 & 31));
                            u32 t43 = (u32)(t42 & 0xFFu);
                            u32 t44 = (u32)(0xFu - (u32)(u8)t42);
                            u32 t45 = (u32)(t44 >> 29);
                            u32 t46 = (u32)(t45 & 0x4u);
                            u32 t47 = (u32)(t43 >> (t46 & 31));
                            u32 t48 = (u32)(t41 | t46);
                            u32 t49 = (u32)(t47 & 0xFu);
                            u32 t50 = (u32)(0x3u - t49);
                            u32 t51 = (u32)(t50 >> 30);
                            u32 t52 = (u32)(t51 & 0x2u);
                            u32 t53 = (u32)(t47 >> (t52 & 31));
                            u32 t54 = (u32)(t48 | t52);
                            u32 t55 = (u32)((t36 & ~(u32)0x1) | ((t53 >> 1) & 0x1));
                            u32 t56 = (u32)(t55 | t54);
                            u32 t57 = (u32)(0x1u << (t56 & 31));
                            m23 = t57;
                        } else {
                            m23 = t33;
                        }
                        m28 = v67;
                        m31 = m23;
                        m30 = v68;
                    }
                    m36 = m28;
                    m39 = m31;
                    m38 = m30;
                }
                m42 = m36;
                m44 = m39;
                m43 = m38;
            } else {
                u32 v69 = At<u32>((void*)v51, 0x1D0);
                u32 m40;
                if (v69 == 0) {
                    m40 = v69;
                } else {
                    u32 t58 = (u32)(0xFFFFu - v69);
                    u32 t59 = (u32)(t58 >> 27);
                    u32 t60 = (u32)(t59 & 0x10u);
                    u32 t61 = (u32)(v69 >> (t60 & 31));
                    u32 t62 = (u32)(t61 & 0xFFFFu);
                    u32 t63 = (u32)(0xFFu - (u32)(u16)t61);
                    u32 t64 = (u32)(t63 >> 28);
                    u32 t65 = (u32)(t64 & 0x8u);
                    u32 t66 = (u32)(t62 >> (t65 & 31));
                    u32 t67 = (u32)(t66 & 0xFFu);
                    u32 t68 = (u32)(0xFu - (u32)(u8)t66);
                    u32 t69 = (u32)(t68 >> 29);
                    u32 t70 = (u32)(t69 & 0x4u);
                    u32 t71 = (u32)(t67 >> (t70 & 31));
                    u32 t72 = (u32)(t65 | t70);
                    u32 t73 = (u32)(t71 & 0xFu);
                    u32 t74 = (u32)(0x3u - t73);
                    u32 t75 = (u32)(t74 >> 30);
                    u32 t76 = (u32)(t75 & 0x2u);
                    u32 t77 = (u32)(t71 >> (t76 & 31));
                    u32 t78 = (u32)(t72 | t76);
                    u32 t79 = (u32)((t60 & ~(u32)0x1) | ((t77 >> 1) & 0x1));
                    u32 t80 = (u32)(t79 | t78);
                    u32 t81 = (u32)(0x1u << (t80 & 31));
                    m40 = t81;
                }
                m42 = l0;
                m44 = m40;
                m43 = l1;
            }
            u64 v70 = (u64)(s32)At<u32>(frame, 0x488);
            u64 t82 = (u64)&((Stride<16>*)(m42))[v70];
            At<u64>((void*)t82, 0x8) = 0x0;
            At<u32>((void*)t82, 0x0) = m44;
            At<u32>((void*)t82, 0x4) = (u32)l2;
            u64 v71 = (u64)(s32)At<u32>(frame, 0x488);
            u64 v72 = At<u64>(frame, 0x188);
            At<u32>(frame, 0x488) = (u32)(u64)((u64)v71 + 0x1);
            if (v72 != (u64)((u64)l2 + 0x1)) {
                u64 nl0 = m42;
                u64 nl1 = m43;
                u64 nl2 = (u64)((u64)l2 + 0x1);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m45 = m42;
                m47 = (u8*)v71 + 0x1;
                m46 = m43;
                break;
            }
        }
        u64 t83 = (u64)&((Stride<16>*)(m45))[(u64)(u64)m47];
        Fn_Init7D5FD0(m45, t83);
        if (!((u32)(u64)(u64)m47 == 0)) {
            u64 v73 = At<u64>(frame, 0x150);
            u64 l3 = v73;
            u64 l4 = 0x800;
            u64 l5 = 0x1;
            for (;;) {
                u32 v74 = At<u32>((void*)l3, 0x0);
                u32 t84 = (u32)(v74 == 0 ? 0 : (u32)l4 / v74);
                u32 t85 = (u32)(t84 * (u32)l5);
                u32 t86 = (u32)(t85 * t84);
                if (!(v74 > 0x800u)) {
                    u32 t87 = (u32)(v74 == 0 ? 0 : 0x800u / v74);
                    u32 t88 = (u32)(t87 * t87);
                    u32 t89 = (u32)(t88 - t86);
                    if (!(t89 == 0)) {
                        u32 t90 = (u32)(0xFFu - t87);
                        u32 t91 = (u32)(t90 >> 28);
                        u32 t92 = (u32)(t91 & 0x8u);
                        u32 t93 = (u32)(t87 >> (t92 & 31));
                        u32 t94 = (u32)(t93 & 0xFFu);
                        u32 t95 = (u32)(0xFu - (u32)(u8)t93);
                        u32 t96 = (u32)(t95 >> 29);
                        u32 t97 = (u32)(t96 & 0x4u);
                        u32 t98 = (u32)(t94 >> (t97 & 31));
                        u32 t99 = (u32)(t98 & 0xFu);
                        u32 t100 = (u32)(0x3u - t99);
                        u32 t101 = (u32)(t100 >> 30);
                        u32 t102 = (u32)(t101 & 0x2u);
                        u32 t103 = (u32)(t98 >> (t102 & 31));
                        u32 t104 = (u32)(t97 | t102);
                        u32 t105 = (u32)((t92 & ~(u32)0x1) | ((t103 >> 1) & 0x1));
                        u32 t106 = (u32)(t105 | t104);
                        if (!(t106 == 0)) {
                            u64 l6 = (u64)t102;
                            u64 l7 = (u64)t89;
                            u64 l8 = 0x1;
                            u64 l9 = (u64)v74;
                            for (;;) {
                                u64 m50;
                                if ((((u32)l7 >> 0) & 1) == 0) {
                                    m50 = l6;
                                } else {
                                    u32 v75 = At<u32>((void*)l3, 0x8);
                                    u32 t107 = (u32)(v75 + (u32)l9);
                                    At<u32>((void*)l3, 0x8) = t107;
                                    m50 = (u64)t107;
                                }
                                u64 m51;
                                if ((((u32)l7 >> 1) & 1) == 0) {
                                    m51 = m50;
                                } else {
                                    u32 v76 = At<u32>((void*)l3, 0xC);
                                    u32 t108 = (u32)(v76 + (u32)l9);
                                    At<u32>((void*)l3, 0xC) = t108;
                                    m51 = (u64)t108;
                                }
                                if ((u32)l7 < 0x4u) {
                                    break;
                                } else {
                                    u32 t109 = (u32)((u32)l9 << 1);
                                    u32 t110 = (u32)((u32)l7 >> 2);
                                    u32 t111 = (u32)((u32)l8 + 0x1u);
                                    if ((u32)l8 < t106) {
                                        u64 nl6 = m51;
                                        u64 nl7 = (u64)t110;
                                        u64 nl8 = (u64)t111;
                                        u64 nl9 = (u64)t109;
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                if ((u64)((u64)l3 + 0x10) == t83) {
                    break;
                } else {
                    u32 t112 = (u32)(t86 - 0x1u);
                    if (t112 != 0) {
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u64 nl4 = (u64)v74;
                        u64 nl5 = (u64)t112;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        m71 = m46;
    }
    u64 v77 = At<u64>(frame, 0x148);
    u64 v78 = At<u64>((void*)v77, 0x8);
    u64 v79 = At<u64>((void*)v78, 0x0);
    u64 v80 = At<u64>((void*)v79, 0x20);
    u64 r14 = ((u64 (*)(u64, u64))v80)(v78, 0x6D);
    u64 v81 = (u64)(s8)At<u8>(a1, 0xC);
    u64 t113 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v81 * (u64)(s64)(s32)0x2CCu);
    u64 t114 = (u64)(t113 + 0x10ull);
    At<u64>(frame, 0x1B8) = t114;
    Fn_memcpy((u64)(u64)(frame + 0x374), (u64)((u64)a1 + 0x9B0), 0x38);
    u32 v82 = At<u32>(a1, 0x9E8);
    At<u32>(frame, 0x3AC) = v82;
    u64 v83 = (u64)(s32)At<u32>(a1, 0x9EC);
    At<u32>(frame, 0x3B0) = (u32)v83;
    if (!((u32)v83 == 0)) {
        u64 t115 = (u64)&((u16*)(v83))[v83];
        u64 t116 = (u64)(t115 << 4);
        Fn_memcpy((u64)(u64)(frame + 0x3B4), (u64)((u64)a1 + 0x9F0), t116);
    }
    u32 v84 = (u32)At<u16>(a1, 0xA50);
    At<u16>(frame, 0x414) = (u16)v84;
    u64 v85 = (u64)(s32)At<u32>(a1, 0xA54);
    At<u32>(frame, 0x418) = (u32)v85;
    if ((u32)v85 != 0) {
        u64 t117 = (u64)(v85 << 4);  // cold
        Fn_memcpy((u64)(u64)(frame + 0x41C), (u64)((u64)a1 + 0xA58), t117);  // cold
    }
    Fn_memcpy((u64)(u64)(frame + 0x45C), (u64)((u64)a1 + 0xA98), 0x2C);
    u64 t118 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v81 * (u64)(s64)(s32)0x2CCu);
    u64 t119 = (u64)(t118 + 0x23Cull);
    Fn_memcpy((u64)(u64)(frame + 0x344), t119, 0x30);
    u64 v86 = At<u64>(frame, 0x1B8);
    Fn_memcpy((u64)(u64)(frame + 0x304), (u64)((u64)v86 + 0x160), 0x40);
    f32 v87 = At<f32>(a1, 0x878);
    f32 v88 = At<f32>(a1, 0x87C);
    At<f32>(frame, 0x2C) = v88;
    At<f32>(frame, 0x30) = v87;
    u64 v89 = At<u64>(a1, 0x828);
    f32 v90 = At<f32>(a1, 0x880);
    f32 v91 = At<f32>(a1, 0x884);
    At<u64>(frame, 0x8) = v89;
    u64 t120 = (u64)(t118 + 0x26Cull);
    u64 v92 = At<u64>((void*)v77, 0x30);
    At<f32>(frame, 0x24) = v91;
    At<f32>(frame, 0x28) = v90;
    u64 v93 = At<u64>((void*)t120, 0x0);
    u64 v94 = At<u64>((void*)t120, 0x8);
    u64 v95 = At<u64>((void*)t120, 0x10);
    u64 v96 = At<u64>((void*)t120, 0x18);
    At<u64>(frame, 0x120) = v95;
    At<u64>(frame, 0x128) = v96;
    At<u64>(frame, 0x130) = v93;
    At<u64>(frame, 0x138) = v94;
    u64 v97 = At<u64>((void*)t120, 0x20);
    u64 v98 = At<u64>((void*)t120, 0x28);
    u64 v99 = At<u64>((void*)v86, 0x100);
    u64 v100 = At<u64>((void*)v86, 0x108);
    At<u64>(frame, 0x110) = v97;
    At<u64>(frame, 0x118) = v98;
    u64 v101 = At<u64>((void*)v86, 0x110);
    u64 v102 = At<u64>((void*)v86, 0x118);
    At<u64>(frame, 0x190) = v101;
    At<u64>(frame, 0x198) = v102;
    u64 v103 = At<u64>((void*)v86, 0x120);
    u64 v104 = At<u64>((void*)v86, 0x128);
    At<u64>(frame, 0x160) = v103;
    At<u64>(frame, 0x168) = v104;
    At<u64>(frame, 0x170) = v99;
    At<u64>(frame, 0x178) = v100;
    Fn_710013003C(a1, v92);
    At<u8>(frame, 0x224) = 0x0;
    At<u16>(frame, 0x1F4) = 0x2;
    At<u64>(frame, 0x20C) = 0x0;
    At<u64>(frame, 0x214) = 0x0;
    At<u64>(frame, 0x1F8) = 0x400000001;
    At<u64>(frame, 0x21C) = 0x0;
    At<u16>(frame, 0x225) = 0xFFFF;
    At<u64>(frame, 0x204) = 0x0;
    At<u64>(frame, 0x228) = 0x1FFFFFFFF;
    At<u32>(frame, 0x200) = 0x1;
    At<u8>(frame, 0x227) = 0x0;
    At<u64>(frame, 0x230) = 0x0;
    At<u64>(frame, 0x238) = 0x1;
    At<u64>(frame, 0x240) = 0x100000000;
    u64 v105 = At<u64>(G_71018238A0, 0);
    u64 v106 = At<u64>((void*)v105, 0x0);
    u64 v107 = At<u64>((void*)v105, 0x8);
    At<u32>(frame, 0x2D8) = 0x1;
    At<u32>(frame, 0x248) = 0x0;
    At<u32>(frame, 0x294) = 0x0;
    At<u64>(frame, 0x2EC) = 0x3F800000;
    At<u64>(frame, 0x24C) = v106;
    At<u64>(frame, 0x254) = v107;
    At<u32>(frame, 0x25C) = 0xFFFFFFFF;
    u64 v108 = At<u64>(G_71013C2D30, 0);
    u64 v109 = At<u64>(G_71013C2D30, 0x8);
    At<u64>(frame, 0x2DC) = v108;
    At<u64>(frame, 0x1A8) = v109;
    At<u64>(frame, 0x1B0) = v108;
    u32 v110 = At<u32>(G_7101825398, 0);
    At<u64>(frame, 0x2E4) = v109;
    At<u32>(frame, 0x2F4) = v110;
    u32 v111 = At<u32>(G_710182EFB0, 0);
    At<u32>(frame, 0x2F8) = v111;
    At<u64>(frame, 0x2FC) = 0x3F80000000000000;
    At<u32>(frame, 0x1F0) = 0x400;
    At<u16>(frame, 0x290) = 0xFF00;
    u64 r22 = Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x1F0));
    u32 v112 = At<u32>(a1, 0xCD4);
    u64 t121 = (u64)((u64)v112 << 3);
    At<u64>(frame, 0x18) = (u64)v112;
    u64 m89;
    if (v112 == 0) {
        m89 = r22;
    } else {
        u64 r23 = Fn_memcpy((u64)(u64)(frame + 0x1CC), (u64)((u64)a1 + 0xCD8), t121);
        m89 = r23;
    }
    u32 v113 = (u32)At<u16>(a1, 0xCB8);
    At<u64>(a1, 0xCD4) = 0x1;
    u64 v114 = At<u64>(frame, 0x150);
    At<u64>(frame, 0x0) = t121;
    At<void*>(frame, 0x10) = (u8*)a1 + 0xCD8;
    u32 t122 = (u32)(v113 | 0x100u);
    At<u32>(a1, 0xCDC) = 0x3F800000;
    At<u16>(a1, 0xCB8) = (u16)t122;
    u64 v115 = At<u64>(frame, 0x188);
    u64 m173;
    if ((u32)v115 == 0) {
        m173 = m71;
    } else {
        u64 v116 = At<u64>(frame, 0x160);
        u64 v117 = At<u64>(frame, 0x168);
        u64 v118 = At<u64>(frame, 0x170);
        u64 v119 = At<u64>(frame, 0x178);
        u64 v120 = At<u64>(frame, 0x190);
        u64 v121 = At<u64>(frame, 0x198);
        At<void*>(frame, 0xF0) = (frame + 0x6A4);
        At<void*>(frame, 0xF8) = (u8*)a1 + 0x9B8;
        At<void*>(frame, 0xE0) = (frame + 0x77C);
        At<void*>(frame, 0xE8) = (frame + 0x6EC);
        At<void*>(frame, 0xC8) = (frame + 0x698);
        At<void*>(frame, 0xD0) = (frame + 0x6A8);
        At<void*>(frame, 0xD8) = (frame + 0x694);
        v4f t123 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))));
        v4f t124 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))));
        v4f t125 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        u64 v122 = At<u64>(G_7101823B08, 0);
        At<void*>(frame, 0x78) = (u8*)v122 + 0x10;
        v4f t126 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t127 = vzip1q_f32(t123, t125);
        v4f t128 = vzip2q_f32(t123, t125);
        f64 v123 = At<f64>(G_71013BF530, 0);
        v4f t129 = vzip1q_f32(t124, t126);
        v4f t130 = vzip2q_f32(t124, t126);
        u64 v124 = At<u64>(G_71013BE250, 0);
        u64 v125 = At<u64>(G_71013BE250, 0x8);
        u64 v126 = At<u64>(G_71013BE290, 0);
        u64 v127 = At<u64>(G_71013BE290, 0x8);
        At<u64>(frame, 0x60) = v124;
        At<u64>(frame, 0x68) = v125;
        v4f t131 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v123, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        At<void*>(frame, 0x100) = (u8*)m71 + 0x70;
        At<u64>(frame, 0x108) = r14;
        v4f t132 = vcombine_f32(vrecps_f32(vget_low_f32(t131), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v123, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t130), 0);
        At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t130), 1);
        At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t129), 0);
        At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t129), 1);
        v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t132)), vdup_n_f32(0));
        At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t128), 0);
        At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t128), 1);
        At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t127), 0);
        At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t127), 1);
        v4f t134 = vcombine_f32(vrecps_f32(vget_low_f32(t133), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v123, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t134)), vdup_n_f32(0));
        At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t135), 0);
        At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t135), 1);
        At<u64>(frame, 0x50) = v126;
        At<u64>(frame, 0x58) = v127;
        v4f t136 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u64>(frame, 0x190) = vgetq_lane_u64(vreinterpretq_u64_f32(t136), 0);
        At<u64>(frame, 0x198) = vgetq_lane_u64(vreinterpretq_u64_f32(t136), 1);
        u64 m157;
        v4f l10 = t136;
        u64 l11 = m89;
        u64 l12 = v114;
        u64 l13 = 0x0;
        for (;;) {
            u64 v128 = At<u64>(frame, 0x180);
            u64 v129 = (u64)(s32)At<u32>(frame, 0x488);
            u64 t137 = (u64)&((u64*)(v128))[l13];
            u64 v130 = At<u64>((void*)t137, 0x0);
            u64 m95;
            if ((u32)v129 == 0) {
                m95 = l12;
            } else {
                u64 t138 = (u64)&((Stride<16>*)(l12))[v129];
                u64 t139 = (u64)(v129 << 4);
                u64 m92;
                u64 l14 = l12;
                u64 l15 = t139;
                for (;;) {
                    u32 v131 = At<u32>((void*)l14, 0x4);
                    if (l13 == (u64)v131) {
                        m92 = l14;
                        break;
                    } else {
                        u64 t140 = (u64)(l15 - 0x10ull);
                        if (l15 != 0x10ull) {
                            u64 nl14 = (u64)((u64)l14 + 0x10);
                            u64 nl15 = t140;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m92 = t138;
                            break;
                        }
                    }
                }
                m95 = m92;
            }
            u32 v132 = At<u32>((void*)m95, 0x8);
            u32 v133 = At<u32>((void*)m95, 0xC);
            u32 v134 = At<u32>((void*)m95, 0x0);
            At<u32>(a1, 0x874) = 0x1;
            u32 t141 = (u32)(v134 + v132);
            u32 t142 = (u32)(v134 + v133);
            At<u32>(a1, 0x5D8) = v132;
            f32 t143 = (f32)(s32)v132;
            u64 v135 = At<u64>(a1, 0x978);
            f32 t144 = (f32)(s32)v133;
            At<u32>(a1, 0x5DC) = v133;
            f32 t145 = (f32)(s32)t141;
            At<u32>(a1, 0x5E0) = t141;
            f32 t146 = (f32)(s32)t142;
            At<u32>(a1, 0x5E4) = t142;
            At<f32>(a1, 0x878) = t143;
            At<f32>(a1, 0x87C) = t144;
            At<f32>(frame, 0x690) = t143;
            At<f32>(frame, 0x694) = t144;
            At<f32>(a1, 0x880) = t145;
            At<f32>(a1, 0x884) = t146;
            f32 t147 = t145 - t143;
            f32 t148 = t146 - t144;
            f32 t149 = t147 + t143;
            f32 t150 = t148 + t144;
            f32 t151 = t149 - t143;
            f32 t152 = t150 - t144;
            At<f32>(frame, 0x698) = t151;
            At<f32>(frame, 0x69C) = t152;
            u64 v136 = At<u64>(G_7101823798, 0);
            u64 v137 = At<u64>((void*)v136, 0x0);
            ((void (*)(void*, u64, u64, void*, f32, f32, f32, f32))v137)((u8*)v135 + 0x28, 0x0, 0x1, (frame + 0x690), t143, t144, t151, t152);
            u64 v138 = At<u64>(frame, 0xF0);
            u64 v139 = At<u64>(frame, 0xF8);
            At<u16>(frame, 0x694) = 0x2;
            At<u8>(frame, 0x6C7) = 0x0;
            At<u64>(frame, 0x6D0) = 0x0;
            At<u64>(frame, 0x6D8) = 0x1;
            u64 v140 = At<u64>((void*)v139, 0x0);
            u32 v141 = At<u32>((void*)v139, 0x8);
            At<u8>((void*)v138, 0x20) = 0x0;
            At<u64>((void*)v138, 0x0) = 0x0;
            At<u64>((void*)v138, 0x8) = 0x0;
            At<u64>(frame, 0x1C0) = v140;
            At<u32>(frame, 0x1C8) = v141;
            At<u16>(frame, 0x6C5) = 0xFFFF;
            At<u64>(frame, 0x6C8) = 0x1FFFFFFFF;
            At<u64>(frame, 0x6E0) = 0x100000000;
            At<u64>((void*)v138, 0x10) = 0x0;
            At<u64>((void*)v138, 0x18) = 0x0;
            u64 v142 = At<u64>(G_71018238A0, 0);
            u64 v143 = At<u64>(frame, 0xE0);
            u64 v144 = At<u64>(frame, 0xE8);
            At<u64>(frame, 0x170) = l13;
            u64 v145 = At<u64>((void*)v142, 0x0);
            u64 v146 = At<u64>((void*)v142, 0x8);
            At<u32>(frame, 0x6E8) = 0x0;
            At<u32>(frame, 0x734) = 0x0;
            At<u32>(frame, 0x778) = 0x1;
            At<u64>(frame, 0x698) = 0x100000000;
            At<u32>(frame, 0x6A0) = 0x1;
            At<u64>((void*)v144, 0x0) = v145;
            At<u64>((void*)v144, 0x8) = v146;
            At<u32>(frame, 0x6FC) = 0xFFFFFFFF;
            At<u16>(frame, 0x730) = 0xFF0F;
            u64 v147 = At<u64>(frame, 0x1A8);
            At<u64>((void*)v143, 0x8) = v147;
            u64 v148 = At<u64>(frame, 0x1B0);
            At<u64>((void*)v143, 0x0) = v148;
            At<u64>(frame, 0x78C) = 0x3F800000;
            u32 v149 = At<u32>(G_7101825398, 0);
            At<u32>(frame, 0x794) = v149;
            u32 v150 = At<u32>(G_710182EFB0, 0);
            At<u32>(frame, 0x798) = v150;
            At<u64>(frame, 0x79C) = 0x3F80000000000000;
            At<void*>(frame, 0x158) = (frame + 0x79C);
            At<u32>(frame, 0x690) = 0x8;
            Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x690));
            u32 v151 = (u32)At<u8>(a1, 0x9B4);
            At<u32>(frame, 0x6A0) = 0x1;
            At<u64>(frame, 0x6D8) = 0x1;
            At<u32>(frame, 0x778) = 0x1;
            At<u8>(frame, 0x695) = 0x0;
            At<u8>((void*)v138, 0x20) = 0x0;
            At<u8>(frame, 0x6C7) = 0x0;
            At<u64>(frame, 0x6D0) = 0x0;
            At<u32>(frame, 0x6E8) = 0x0;
            At<u32>(frame, 0x160) = v151;
            At<u32>(frame, 0x734) = 0x0;
            At<u8>(frame, 0x694) = 0x0;
            At<u64>(frame, 0x698) = 0x400000001;
            At<u16>(frame, 0x6C5) = 0xFFFF;
            At<u64>(frame, 0x6C8) = 0x1FFFFFFFF;
            At<u64>(frame, 0x6E0) = 0x100000000;
            u64 v152 = At<u64>((void*)v142, 0x0);
            u64 v153 = At<u64>((void*)v142, 0x8);
            u64 v154 = At<u64>(frame, 0x1A8);
            u64 v155 = At<u64>(frame, 0x1B0);
            At<u64>((void*)v138, 0x0) = 0x0;
            At<u64>((void*)v138, 0x8) = 0x0;
            At<u64>((void*)v138, 0x10) = 0x0;
            At<u64>((void*)v138, 0x18) = 0x0;
            At<u64>((void*)v144, 0x0) = v152;
            At<u64>((void*)v144, 0x8) = v153;
            At<u32>(frame, 0x6FC) = 0xFFFFFFFF;
            At<u16>(frame, 0x730) = 0xFF0F;
            At<u64>(frame, 0x78C) = 0x3F800000;
            u32 v156 = At<u32>(G_7101825398, 0);
            At<u32>(frame, 0x794) = v156;
            u32 v157 = At<u32>(G_710182EFB0, 0);
            At<u32>(frame, 0x798) = v157;
            At<u64>((void*)v143, 0x0) = v155;
            At<u64>((void*)v143, 0x8) = v154;
            At<u64>(frame, 0x79C) = 0x3F80000000000000;
            At<u32>(frame, 0x690) = 0x2;
            Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x690));
            u64 v158 = At<u64>(frame, 0xD8);
            u64 v159 = At<u64>(frame, 0x1B8);
            At<u64>((void*)v158, 0x0) = 0x0;
            At<u64>((void*)v158, 0x8) = 0x0;
            At<u32>(frame, 0x690) = 0x3F800000;
            At<u32>(frame, 0x6A4) = 0x3F800000;
            u64 v160 = At<u64>(frame, 0xD0);
            At<u64>((void*)v160, 0x0) = 0x0;
            At<u64>((void*)v160, 0x8) = 0x0;
            At<u64>(frame, 0x6B8) = 0x3F8000003F800000;
            Fn_ViewTransforms_SetView(v159, (frame + 0x690));
            Floats4f r28 = Fn_710004A314(v159, G_71013C0168);
            At<u32>(frame, 0x7AC) = 0x3F800000;
            At<u64>(frame, 0x7A4) = 0x2;
            At<u64>(frame, 0x7B0) = 0xBF8000003F800000;
            At<u64>(frame, 0x7B8) = 0x3F800000BF800000;
            At<u64>(frame, 0x7C0) = 0x3F800000BF800000;
            Fn_710004A820(v159, (frame + 0x7A4), r28.f0, r28.f1, r28.f2, r28.f3, 0.0f, 0.0f, 0.0f, 0.0f);
            u64 v161 = At<u64>(G_71018238F8, 0);
            u64 v162 = At<u64>((void*)v161, 0x0);
            u64 v163 = At<u64>(frame, 0x148);
            u64 v164 = At<u64>((void*)v163, 0x10);
            Fn_71000C4C80(v162, a1, v164);
            At<u8>(frame, 0x695) = 0x0;
            At<u32>(frame, 0x6A0) = 0x1;
            At<u64>(frame, 0x698) = 0x400000001;
            At<u16>(frame, 0x6C5) = 0xFFFF;
            At<u64>(frame, 0x6C8) = 0x1FFFFFFFF;
            At<u64>((void*)v138, 0x0) = 0x0;
            At<u64>((void*)v138, 0x8) = 0x0;
            At<u8>((void*)v138, 0x20) = 0x0;
            At<u8>(frame, 0x6C7) = 0x0;
            At<u64>(frame, 0x6D0) = 0x0;
            At<u64>(frame, 0x6D8) = 0x1;
            At<u64>(frame, 0x6E0) = 0x100000000;
            At<u64>((void*)v138, 0x10) = 0x0;
            At<u64>((void*)v138, 0x18) = 0x0;
            u64 v165 = At<u64>(G_71018238A0, 0);
            u64 v166 = At<u64>(frame, 0x158);
            At<u32>(frame, 0x6E8) = 0x0;
            u64 v167 = At<u64>((void*)v165, 0x0);
            u64 v168 = At<u64>((void*)v165, 0x8);
            At<u32>(frame, 0x734) = 0x0;
            At<u32>(frame, 0x778) = 0x1;
            At<u64>((void*)v143, 0x0) = v155;
            At<u64>((void*)v143, 0x8) = v154;
            At<u32>(frame, 0x690) = 0x2;
            At<u64>((void*)v144, 0x0) = v167;
            At<u64>((void*)v144, 0x8) = v168;
            At<u32>(frame, 0x6FC) = 0xFFFFFFFF;
            At<u16>(frame, 0x730) = 0xFF0F;
            At<u64>(frame, 0x78C) = 0x3F800000;
            u32 v169 = At<u32>(G_7101825398, 0);
            At<u32>(frame, 0x794) = v169;
            u32 v170 = At<u32>(G_710182EFB0, 0);
            At<u32>(frame, 0x798) = v170;
            At<u64>((void*)v166, 0x0) = 0x3F80000000000000;
            u32 v171 = At<u32>(frame, 0x160);
            At<u8>(frame, 0x694) = (u8)v171;
            Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x690));
            At<u16>(frame, 0x694) = 0x2;
            At<u16>(frame, 0x6C5) = 0xFFFF;
            At<u64>(frame, 0x6C8) = 0x1FFFFFFFF;
            At<u64>((void*)v138, 0x0) = 0x0;
            At<u64>((void*)v138, 0x8) = 0x0;
            At<u8>((void*)v138, 0x20) = 0x0;
            At<u8>(frame, 0x6C7) = 0x0;
            At<u64>(frame, 0x6D0) = 0x0;
            At<u64>(frame, 0x6D8) = 0x1;
            At<u64>(frame, 0x6E0) = 0x100000000;
            At<u64>((void*)v138, 0x10) = 0x0;
            At<u64>((void*)v138, 0x18) = 0x0;
            u64 v172 = At<u64>(frame, 0x140);
            u64 v173 = At<u64>(G_71018238A0, 0);
            u64 v174 = At<u64>(frame, 0x100);
            u64 v175 = At<u64>(frame, 0x170);
            u64 v176 = At<u64>((void*)v173, 0x0);
            u64 v177 = At<u64>((void*)v173, 0x8);
            At<u32>(frame, 0x6E8) = 0x0;
            At<u32>(frame, 0x734) = 0x0;
            At<u32>(frame, 0x778) = 0x1;
            At<u64>((void*)v144, 0x0) = v176;
            At<u64>((void*)v144, 0x8) = v177;
            At<u32>(frame, 0x6FC) = 0xFFFFFFFF;
            At<u64>((void*)v166, 0x0) = 0x3F80000000000000;
            At<u16>(frame, 0x730) = 0xFF0F;
            u64 v178 = At<u64>(frame, 0x1B0);
            At<u64>((void*)v143, 0x0) = v178;
            u64 v179 = At<u64>(frame, 0x1A8);
            At<u64>((void*)v143, 0x8) = v179;
            u64 v180 = At<u64>(frame, 0xC8);
            At<u64>(frame, 0x78C) = 0x3F800000;
            u32 v181 = At<u32>(G_7101825398, 0);
            At<u32>(frame, 0x794) = v181;
            u32 v182 = At<u32>(G_710182EFB0, 0);
            At<u32>(frame, 0x798) = v182;
            At<u32>(frame, 0x690) = 0x8;
            u64 v183 = At<u64>(frame, 0x1C0);
            At<u64>((void*)v180, 0x0) = v183;
            u32 v184 = At<u32>(frame, 0x1C8);
            At<u32>((void*)v180, 0x8) = v184;
            Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x690));
            f32 v185 = At<f32>((void*)v130, 0x128);
            f32 v186 = At<f32>((void*)v130, 0x158);
            f32 t153 = v185 * v186;
            f32 v187 = At<f32>((void*)v130, 0x138);
            f32 v188 = At<f32>((void*)v130, 0x148);
            f32 v189 = At<f32>((void*)v130, 0x12C);
            f32 v190 = At<f32>((void*)v130, 0x13C);
            f32 t154 = v189 - t153;
            f32 v191 = At<f32>((void*)v130, 0x14C);
            f32 t155 = v187 * v186;
            f32 t156 = v188 * v186;
            f32 t157 = v190 - t155;
            f32 t158 = v191 - t156;
            Fn_memcpy((u64)(u64)(frame + 0x690), (u64)((u64)v130 + 0x120), 0x2C);
            u64 v192 = At<u64>(frame, 0x1B8);
            At<f32>(frame, 0x69C) = t154;
            At<f32>(frame, 0x6AC) = t157;
            f32 t159 = v186 + v186;
            At<f32>(frame, 0x6BC) = t158;
            Fn_Init1DA748(v192, (frame + 0x690), G_71013C0168);
            f32 v193 = At<f32>((void*)v130, 0x150);
            f32 v194 = At<f32>((void*)v130, 0x154);
            At<u64>(frame, 0x7A8) = 0x3F80000000000000;
            At<u32>(frame, 0x7A4) = 0x2;
            At<u32>(frame, 0x7C0) = 0x0;
            At<f32>(frame, 0x7C4) = t159;
            f32 t160 = -(v193);
            f32 t161 = -(v194);
            At<f32>(frame, 0x7B0) = v193;
            At<f32>(frame, 0x7B4) = t160;
            At<f32>(frame, 0x7B8) = t161;
            At<f32>(frame, 0x7BC) = v194;
            Floats4f r35 = Fn_710004A820(v192, (frame + 0x7A4), v193, v194, t160, t161, 0.0f, 0.0f, 0.0f, 0.0f);
            u64 v195 = At<u64>(frame, 0x78);
            At<u64>(frame, 0x690) = v195;
            u32 v196 = (u32)At<u16>((void*)v130, 0x90);
            At<u16>((void*)v180, 0x0) = (u16)v196;
            u32 v197 = (u32)At<u8>((void*)v130, 0x92);
            At<u8>((void*)v180, 0x2) = (u8)v197;
            u64 v198 = (u64)(s32)At<u32>((void*)v130, 0xD0);
            if (!((u32)v198 == 0)) {
                u64 v199 = At<u64>((void*)v130, 0x100);
                u64 t162 = (u64)(v198 << 4);
                f32 l16 = r35.f0;
                f32 l17 = r35.f1;
                f32 l18 = r35.f2;
                f32 l19 = r35.f3;
                u64 l20 = t162;
                u64 l21 = v199;
                for (;;) {
                    u64 v200 = At<u64>((void*)l21, 0x0);
                    u32 v201 = At<u32>((void*)v200, 0x8);
                    if (!(v201 != 0)) {
                        u32 v202 = At<u32>((void*)v200, 0xC);
                        u32 v203 = At<u32>(a3, 0x10);
                        if (!(v202 >= v203)) {
                            u64 v204 = At<u64>(a3, 0x18);
                            u64 t163 = (u64)((u64)v202 << 4);
                            u64 t164 = (u64)((u8*)v204) + t163;
                            u64 v205 = At<u64>((void*)t164, 0x0);
                            if (!(v205 == 0)) {
                                u64 v206 = At<u64>((void*)v205, 0x0);
                                u64 v207 = At<u64>((void*)v206, 0x78);
                                ((void (*)(u64, void*, void*, u64, void*, u64))v207)(v205, a3, a1, v172, (frame + 0x690), v174);
                                u64 v208 = At<u64>((void*)v205, 0x0);
                                u64 v209 = At<u64>((void*)v208, 0x80);
                                ((void (*)(u64, void*, void*, u64, void*, u64))v209)(v205, a3, a1, v172, (frame + 0x690), v174);
                                u32 v210 = (u32)At<u8>((void*)v130, 0x160);
                                if (!(v210 == 0)) {
                                    u64 v211 = At<u64>((void*)v205, 0x0);
                                    u64 v212 = At<u64>((void*)v211, 0x88);
                                    ((void (*)(u64, void*, void*, u64, void*))v212)(v205, a3, a1, v172, (frame + 0x690));
                                    u64 v213 = At<u64>((void*)v205, 0x0);
                                    u64 v214 = At<u64>((void*)v213, 0x90);
                                    ((void (*)(u64, void*, void*, u64, void*))v214)(v205, a3, a1, v172, (frame + 0x690));
                                }
                                u32 v215 = (u32)At<u8>((void*)v130, 0x161);
                                if (!(v215 == 0)) {
                                    u64 v216 = At<u64>((void*)v205, 0x0);
                                    u64 v217 = At<u64>((void*)v216, 0x98);
                                    ((void (*)(u64, void*, void*, u64, void*))v217)(v205, a3, a1, v172, (frame + 0x690));
                                }
                            }
                        }
                    }
                    u64 t165 = (u64)(l20 - 0x10ull);
                    if (l20 != 0x10ull) {
                        u64 nl20 = t165;
                        u64 nl21 = (u64)((u64)l21 + 0x10);
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            f32 v218 = At<f32>((void*)m95, 0x8);
            f32 v219 = At<f32>((void*)m95, 0xC);
            f32 v220 = At<f32>((void*)m95, 0x0);
            u64 v221 = At<u64>(frame, 0x40);
            u64 v222 = At<u64>(frame, 0x48);
            u64 v223 = At<u64>(frame, 0x108);
            f32 t166 = (f32)__builtin_bit_cast(s32, v219);
            u64 t167 = (u64)(v223 + v175 * 0x90ull);
            f32 t168 = (f32)__builtin_bit_cast(s32, v218);
            f32 t169 = 0.5f * __builtin_bit_cast(f32, (u32)v221);
            f32 t170 = (f32)__builtin_bit_cast(u32, v220);
            u64 v224 = At<u64>(frame, 0x1B8);
            f32 t171 = t166 * __builtin_bit_cast(f32, (u32)v221);
            f32 t172 = t168 * __builtin_bit_cast(f32, (u32)v221);
            f32 t173 = t170 * __builtin_bit_cast(f32, (u32)v221);
            f32 t174 = t169 + t171;
            f32 t175 = t172 + t169;
            f32 t176 = t173 - __builtin_bit_cast(f32, (u32)v221);
            u64 v225 = At<u64>(frame, 0x190);
            u64 v226 = At<u64>(frame, 0x198);
            f32 t177 = t175 + t176;
            f32 t178 = t174 + t176;
            v4f t179 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            u64 v227 = At<u64>(frame, 0x50);
            u64 v228 = At<u64>(frame, 0x58);
            u64 v229 = At<u64>(frame, 0x60);
            u64 v230 = At<u64>(frame, 0x68);
            At<f32>((void*)t167, 0xC0) = t175;
            At<f32>((void*)t167, 0xC4) = t177;
            At<f32>((void*)t167, 0xC8) = t174;
            At<f32>((void*)t167, 0xCC) = t178;
            f32 v231 = At<f32>((void*)v224, 0x160);
            f32 v232 = At<f32>((void*)v130, 0x15C);
            v4f t180 = vsetq_lane_f32(v232, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v225), vcreate_u64(v226))), 0);
            f32 v233 = At<f32>((void*)v224, 0x170);
            f32 v234 = At<f32>((void*)v224, 0x180);
            f32 v235 = At<f32>((void*)v224, 0x164);
            v4f t181 = vsetq_lane_f32(v235, vsetq_lane_f32(v231, vdupq_n_f32(0), 0), 1);
            f32 v236 = At<f32>((void*)v224, 0x174);
            v4f t182 = vsetq_lane_f32(v236, vsetq_lane_f32(v233, vdupq_n_f32(0), 0), 1);
            v4f t183 = vcombine_f32(vrecpe_f32(vget_low_f32(t180)), vdup_n_f32(0));
            f32 v237 = At<f32>((void*)v224, 0x168);
            v4f t184 = vsetq_lane_f32(v237, t181, 2);
            v4f t185 = vcombine_f32(vrecps_f32(vget_low_f32(t183), vget_low_f32(t180)), vdup_n_f32(0));
            v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t185)), vdup_n_f32(0));
            f32 v238 = At<f32>((void*)v224, 0x184);
            v4f t187 = vsetq_lane_f32(v238, vsetq_lane_f32(v234, vdupq_n_f32(0), 0), 1);
            f32 v239 = At<f32>((void*)v224, 0x178);
            v4f t188 = vsetq_lane_f32(v239, t182, 2);
            f32 v240 = At<f32>((void*)v224, 0x16C);
            v4f t189 = vsetq_lane_f32(v240, t184, 3);
            f32 v241 = At<f32>((void*)v224, 0x188);
            v4f t190 = vsetq_lane_f32(v241, t187, 2);
            f32 v242 = At<f32>((void*)v224, 0x17C);
            v4f t191 = vsetq_lane_f32(v242, t188, 3);
            v4f t192 = vcombine_f32(vrecps_f32(vget_low_f32(t186), vget_low_f32(t180)), vdup_n_f32(0));
            v4f t193 = vmulq_f32(t189, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t194 = vmulq_f32(t189, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3F0000003F000000ull), vcreate_u64(0x3F0000003F000000ull))));
            v4f t195 = vfmaq_f32(t194, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t191);
            f32 v243 = At<f32>((void*)v224, 0x18C);
            v4f t196 = vsetq_lane_f32(v243, t190, 3);
            v4f t197 = vfmaq_f32(t193, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t191);
            v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t192)), vdup_n_f32(0));
            v4f t199 = vfmaq_f32(t193, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3F0000003F000000ull), vcreate_u64(0x3F0000003F000000ull))), t191);
            v4f t200 = vfmaq_f32(t195, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t196);
            v4f t201 = vfmaq_f32(t197, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3F0000003F000000ull), vcreate_u64(0x3F0000003F000000ull))), t196);
            v4f t202 = vfmaq_f32(t199, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t196);
            v4f t203 = vsetq_lane_f32(vgetq_lane_f32(t198, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t204 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t198);
            v4f t205 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)))), 1), vreinterpretq_u64_f32(t204), 1));
            v4f t206 = vaddq_f32(t200, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))));
            v4f t207 = vaddq_f32(t201, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))));
            v4f t208 = vaddq_f32(t202, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))));
            v4f t209 = vdupq_laneq_f32(t206, 3);
            v4f t210 = vmulq_laneq_f32(t203, t206, 0);
            v4f t211 = vfmaq_laneq_f32(t210, t205, t206, 1);
            v4f t212 = vmulq_laneq_f32(t203, t208, 0);
            v4f t213 = vfmaq_laneq_f32(t212, t205, t208, 1);
            v4f t214 = vmulq_laneq_f32(t203, t207, 0);
            v4f t215 = vfmaq_laneq_f32(t214, t205, t207, 1);
            v4f t216 = vdupq_laneq_f32(t208, 3);
            v4f t217 = vdupq_laneq_f32(t207, 3);
            v4f t218 = vfmaq_laneq_f32(t211, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), t206, 2);
            v4f t219 = vfmaq_laneq_f32(t213, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), t208, 2);
            v4f t220 = vfmaq_laneq_f32(t215, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), t207, 2);
            v4f t221 = vsetq_lane_f32(vgetq_lane_f32(t209, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t222 = vsetq_lane_f32(vgetq_lane_f32(t216, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t223 = vsetq_lane_f32(vgetq_lane_f32(t217, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            u64 v244 = At<u64>((void*)v224, 0x100);
            u64 v245 = At<u64>((void*)v224, 0x108);
            u64 v246 = At<u64>((void*)v224, 0x110);
            u64 v247 = At<u64>((void*)v224, 0x118);
            v4f t224 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t225 = vaddq_f32(t221, t218);
            u64 v248 = At<u64>((void*)v224, 0x120);
            u64 v249 = At<u64>((void*)v224, 0x128);
            At<u64>((void*)t167, 0xB0) = 0x0;
            At<u64>((void*)t167, 0xB8) = 0x3F80000000000000;
            v4f t226 = vaddq_f32(t222, t219);
            v4f t227 = vaddq_f32(t223, t220);
            v4f t228 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t176, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t229 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t176, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
            f32 t230 = t176 * 0.0f;
            v4f t231 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t230, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t232 = vdupq_laneq_f32(t225, 3);
            v4f t233 = vsetq_lane_f32(vgetq_lane_f32(t232, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t234 = vdupq_laneq_f32(t226, 3);
            v4f t235 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)))), 1), vreinterpretq_u64_f32(t229), 1));
            v4f t236 = vfmaq_f32(t228, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t235);
            v4f t237 = vsetq_lane_f32(vgetq_lane_f32(t234, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t238 = vdupq_laneq_f32(t227, 3);
            v4f t239 = vsetq_lane_f32(vgetq_lane_f32(t238, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t240 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v244), vcreate_u64(v245))), t225, 0);
            v4f t241 = vfmaq_laneq_f32(t240, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v246), vcreate_u64(v247))), t225, 1);
            v4f t242 = vfmaq_laneq_f32(t241, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v248), vcreate_u64(v249))), t225, 2);
            v4f t243 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v244), vcreate_u64(v245))), t226, 0);
            v4f t244 = vfmaq_laneq_f32(t243, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v246), vcreate_u64(v247))), t226, 1);
            v4f t245 = vfmaq_laneq_f32(t244, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v248), vcreate_u64(v249))), t226, 2);
            v4f t246 = vaddq_f32(t235, t231);
            v4f t247 = vfmaq_f32(t231, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t235);
            v4f t248 = vaddq_f32(t233, t242);
            v4f t249 = vdupq_laneq_f32(t248, 3);
            v4f t250 = vaddq_f32(t237, t245);
            v4f t251 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v244), vcreate_u64(v245))), t227, 0);
            v4f t252 = vfmaq_laneq_f32(t251, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v246), vcreate_u64(v247))), t227, 1);
            v4f t253 = vaddq_f32(t236, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t254 = vaddq_f32(t247, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))));
            u64 v250 = At<u64>(frame, 0x110);
            u64 v251 = At<u64>(frame, 0x118);
            v4f t255 = vfmaq_laneq_f32(t252, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v248), vcreate_u64(v249))), t227, 2);
            v4f t256 = vaddq_f32(t224, t253);
            v4f t257 = vaddq_f32(t239, t255);
            v4f t258 = vaddq_f32(t246, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t259 = vsetq_lane_f32(vgetq_lane_f32(t249, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t260 = vdupq_laneq_f32(t250, 3);
            v4f t261 = vaddq_f32(t179, t258);
            u64 v252 = At<u64>(frame, 0x120);
            u64 v253 = At<u64>(frame, 0x128);
            u64 v254 = At<u64>(frame, 0x130);
            u64 v255 = At<u64>(frame, 0x138);
            v4f t262 = vsetq_lane_f32(vgetq_lane_f32(t260, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t263 = vdupq_laneq_f32(t257, 3);
            v4f t264 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255))), t248, 0);
            v4f t265 = vfmaq_laneq_f32(t264, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v252), vcreate_u64(v253))), t248, 1);
            v4f t266 = vsetq_lane_f32(vgetq_lane_f32(t263, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t267 = vfmaq_laneq_f32(t265, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), t248, 2);
            v4f t268 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255))), t250, 0);
            v4f t269 = vfmaq_laneq_f32(t268, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v252), vcreate_u64(v253))), t250, 1);
            v4f t270 = vfmaq_laneq_f32(t269, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), t250, 2);
            v4f t271 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255))), t257, 0);
            v4f t272 = vfmaq_laneq_f32(t271, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v252), vcreate_u64(v253))), t257, 1);
            v4f t273 = vfmaq_laneq_f32(t272, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), t257, 2);
            v4f t274 = vaddq_f32(t259, t267);
            v4f t275 = vdupq_laneq_f32(t256, 3);
            v4f t276 = vaddq_f32(t262, t270);
            v4f t277 = vaddq_f32(t266, t273);
            v4f t278 = vdupq_laneq_f32(t254, 3);
            v4f t279 = vmulq_laneq_f32(t274, t256, 0);
            v4f t280 = vfmaq_laneq_f32(t279, t276, t256, 1);
            v4f t281 = vmulq_laneq_f32(t274, t261, 0);
            v4f t282 = vfmaq_laneq_f32(t281, t276, t261, 1);
            v4f t283 = vmulq_laneq_f32(t274, t254, 0);
            v4f t284 = vfmaq_laneq_f32(t283, t276, t254, 1);
            v4f t285 = vdupq_laneq_f32(t261, 3);
            v4f t286 = vsetq_lane_f32(vgetq_lane_f32(t285, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t287 = vfmaq_laneq_f32(t280, t277, t256, 2);
            v4f t288 = vfmaq_laneq_f32(t282, t277, t261, 2);
            v4f t289 = vfmaq_laneq_f32(t284, t277, t254, 2);
            v4f t290 = vsetq_lane_f32(vgetq_lane_f32(t278, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t291 = vsetq_lane_f32(vgetq_lane_f32(t275, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t292 = vaddq_f32(t286, t288);
            v4f t293 = vaddq_f32(t290, t289);
            v4f t294 = vaddq_f32(t291, t287);
            v4f t295 = vextq_f32(t294, t294, 2);
            At<f64>((void*)t167, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t294), 0);
            At<f64>((void*)t167, 0x88) = vgetq_lane_f64(vreinterpretq_f64_f32(t295), 0);
            v4f t296 = vextq_f32(t292, t292, 2);
            At<f64>((void*)t167, 0x90) = vgetq_lane_f64(vreinterpretq_f64_f32(t292), 0);
            At<f64>((void*)t167, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t296), 0);
            v4f t297 = vextq_f32(t293, t293, 2);
            At<f64>((void*)t167, 0xA0) = vgetq_lane_f64(vreinterpretq_f64_f32(t293), 0);
            At<f64>((void*)t167, 0xA8) = vgetq_lane_f64(vreinterpretq_f64_f32(t297), 0);
            Floats2f r41 = Fn_Get1DA3B0(v130);
            At<f32>((void*)t167, 0xD0) = r41.f0;
            At<f32>((void*)t167, 0xD4) = r41.f1;
            f32 v256 = At<f32>((void*)v130, 0x84);
            At<f32>((void*)t167, 0xD8) = v256;
            u64 v257 = At<u64>(frame, 0xA0);
            u64 v258 = At<u64>(frame, 0xA8);
            u64 v259 = At<u64>(frame, 0xB0);
            u64 v260 = At<u64>(frame, 0xB8);
            u64 v261 = At<u64>(frame, 0x80);
            u64 v262 = At<u64>(frame, 0x88);
            u64 v263 = At<u64>(frame, 0x90);
            u64 v264 = At<u64>(frame, 0x98);
            f32 v265 = At<f32>((void*)v130, 0x88);
            f32 v266 = At<f32>((void*)v130, 0x50);
            f32 v267 = At<f32>((void*)v130, 0x54);
            f32 v268 = At<f32>((void*)v130, 0x60);
            f32 v269 = At<f32>((void*)v130, 0x64);
            f32 t298 = v265 * v266;
            f32 v270 = At<f32>((void*)v130, 0x3C);
            f32 v271 = At<f32>((void*)v130, 0x40);
            f32 t299 = v265 * v268;
            f32 t300 = t298 + v270;
            f32 v272 = At<f32>((void*)v130, 0x70);
            f32 v273 = At<f32>((void*)v130, 0x74);
            f32 t301 = t299 + v271;
            f32 v274 = At<f32>((void*)v130, 0x44);
            f32 t302 = v265 * v272;
            v4f t303 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260))), vsetq_lane_f32(t300, vdupq_n_f32(0), 0), 0);
            v4f t304 = vfmaq_laneq_f32(t303, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v257), vcreate_u64(v258))), vsetq_lane_f32(t301, vdupq_n_f32(0), 0), 0);
            f32 t305 = t302 + v274;
            f32 v275 = At<f32>((void*)v130, 0x80);
            f32 t306 = v266 * v275;
            f32 t307 = v268 * v275;
            f32 t308 = v272 * v275;
            v4f t309 = vfmaq_laneq_f32(t304, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v263), vcreate_u64(v264))), vsetq_lane_f32(t305, vdupq_n_f32(0), 0), 0);
            f32 t310 = v267 + t306;
            f32 t311 = v269 + t307;
            f32 t312 = v273 + t308;
            v4f t313 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260))), vsetq_lane_f32(t310, vdupq_n_f32(0), 0), 0);
            v4f t314 = vfmaq_laneq_f32(t313, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v257), vcreate_u64(v258))), vsetq_lane_f32(t311, vdupq_n_f32(0), 0), 0);
            v4f t315 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v261), vcreate_u64(v262))), t309);
            v4f t316 = vfmaq_laneq_f32(t314, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v263), vcreate_u64(v264))), vsetq_lane_f32(t312, vdupq_n_f32(0), 0), 0);
            v4f t317 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v261), vcreate_u64(v262))), t316);
            v4f t318 = vsubq_f32(t315, t317);
            f32 t319 = vgetq_lane_f32(t318, 1);
            f32 t320 = t319 * vgetq_lane_f32(t318, 1);
            f32 t321 = vgetq_lane_f32(t318, 2);
            f32 t322 = __builtin_elementwise_fma(vgetq_lane_f32(t318, 0), vgetq_lane_f32(t318, 0), t320);
            f32 t323 = __builtin_elementwise_fma(t321, vgetq_lane_f32(t318, 2), t322);
            v4f m133;
            if (!(t323 > 1.1920928955078125e-07f)) {
                m133 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
            } else {
                u64 v276 = At<u64>(frame, 0x190);
                u64 v277 = At<u64>(frame, 0x198);
                v4f t324 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t323, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v276), vcreate_u64(v277))), 0);
                v4f t325 = vcombine_f32(vrecpe_f32(vget_low_f32(t324)), vdup_n_f32(0));
                v4f t326 = vcombine_f32(vrecps_f32(vget_low_f32(t325), vget_low_f32(t324)), vdup_n_f32(0));
                v4f t327 = vcombine_f32(vmul_f32(vget_low_f32(t325), vget_low_f32(t326)), vdup_n_f32(0));
                v4f t328 = vcombine_f32(vrecps_f32(vget_low_f32(t327), vget_low_f32(t324)), vdup_n_f32(0));
                v4f t329 = vcombine_f32(vmul_f32(vget_low_f32(t327), vget_low_f32(t328)), vdup_n_f32(0));
                m133 = t329;
            }
            f32 t330 = vgetq_lane_f32(t317, 1);
            f32 t331 = vgetq_lane_f32(t318, 0) * vgetq_lane_f32(m133, 0);
            f32 t332 = t319 * vgetq_lane_f32(m133, 0);
            f32 t333 = vgetq_lane_f32(t317, 2);
            f32 t334 = t321 * vgetq_lane_f32(m133, 0);
            u64 t335 = (u64)(v223 + v175 * 0x90ull);
            u64 v278 = At<u64>(frame, 0x150);
            At<f32>((void*)t335, 0xF0) = t331;
            At<f32>((void*)t335, 0xF4) = t332;
            f32 t336 = t330 * t332;
            f32 t337 = __builtin_elementwise_fma(vgetq_lane_f32(t317, 0), t331, t336);
            f32 t338 = __builtin_elementwise_fma(t333, t334, t337);
            At<f32>((void*)t335, 0xF8) = t334;
            At<f32>((void*)t335, 0xFC) = t338;
            f32 v279 = At<f32>((void*)v130, 0x8C);
            f32 v280 = At<f32>((void*)v130, 0x50);
            f32 v281 = At<f32>((void*)v130, 0x54);
            f32 t339 = v279 * v280;
            f32 v282 = At<f32>((void*)v130, 0x60);
            f32 v283 = At<f32>((void*)v130, 0x64);
            f32 t340 = v279 * v282;
            f32 v284 = At<f32>((void*)v130, 0x3C);
            f32 v285 = At<f32>((void*)v130, 0x40);
            f32 t341 = t339 + v284;
            f32 v286 = At<f32>((void*)v130, 0x70);
            f32 v287 = At<f32>((void*)v130, 0x74);
            f32 t342 = t340 + v285;
            f32 v288 = At<f32>((void*)v130, 0x44);
            f32 t343 = v279 * v286;
            f32 t344 = t343 + v288;
            f32 v289 = At<f32>((void*)v130, 0x80);
            v4f t345 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260))), vsetq_lane_f32(t341, vdupq_n_f32(0), 0), 0);
            v4f t346 = vfmaq_laneq_f32(t345, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v257), vcreate_u64(v258))), vsetq_lane_f32(t342, vdupq_n_f32(0), 0), 0);
            f32 t347 = v280 * v289;
            f32 t348 = v282 * v289;
            v4f t349 = vfmaq_laneq_f32(t346, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v263), vcreate_u64(v264))), vsetq_lane_f32(t344, vdupq_n_f32(0), 0), 0);
            f32 t350 = v281 - t347;
            f32 t351 = v283 - t348;
            f32 t352 = v286 * v289;
            f32 t353 = v287 - t352;
            v4f t354 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260))), vsetq_lane_f32(t350, vdupq_n_f32(0), 0), 0);
            v4f t355 = vfmaq_laneq_f32(t354, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v257), vcreate_u64(v258))), vsetq_lane_f32(t351, vdupq_n_f32(0), 0), 0);
            v4f t356 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v261), vcreate_u64(v262))), t349);
            v4f t357 = vfmaq_laneq_f32(t355, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v263), vcreate_u64(v264))), vsetq_lane_f32(t353, vdupq_n_f32(0), 0), 0);
            v4f t358 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v261), vcreate_u64(v262))), t357);
            v4f t359 = vsubq_f32(t356, t358);
            f32 t360 = vgetq_lane_f32(t359, 1);
            f32 t361 = t360 * vgetq_lane_f32(t359, 1);
            f32 t362 = vgetq_lane_f32(t359, 2);
            f32 t363 = __builtin_elementwise_fma(vgetq_lane_f32(t359, 0), vgetq_lane_f32(t359, 0), t361);
            f32 t364 = __builtin_elementwise_fma(t362, vgetq_lane_f32(t359, 2), t363);
            v4f m137;
            if (!(t364 > 1.1920928955078125e-07f)) {
                m137 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
            } else {
                u64 v290 = At<u64>(frame, 0x190);
                u64 v291 = At<u64>(frame, 0x198);
                v4f t365 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t364, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v290), vcreate_u64(v291))), 0);
                v4f t366 = vcombine_f32(vrecpe_f32(vget_low_f32(t365)), vdup_n_f32(0));
                v4f t367 = vcombine_f32(vrecps_f32(vget_low_f32(t366), vget_low_f32(t365)), vdup_n_f32(0));
                v4f t368 = vcombine_f32(vmul_f32(vget_low_f32(t366), vget_low_f32(t367)), vdup_n_f32(0));
                v4f t369 = vcombine_f32(vrecps_f32(vget_low_f32(t368), vget_low_f32(t365)), vdup_n_f32(0));
                v4f t370 = vcombine_f32(vmul_f32(vget_low_f32(t368), vget_low_f32(t369)), vdup_n_f32(0));
                m137 = t370;
            }
            f32 t371 = vgetq_lane_f32(t358, 1);
            f32 t372 = vgetq_lane_f32(t359, 0) * vgetq_lane_f32(m137, 0);
            f32 t373 = t360 * vgetq_lane_f32(m137, 0);
            f32 t374 = vgetq_lane_f32(t358, 2);
            f32 t375 = t362 * vgetq_lane_f32(m137, 0);
            u64 t376 = (u64)(v223 + v175 * 0x90ull);
            At<f32>((void*)t376, 0x100) = t372;
            At<f32>((void*)t376, 0x104) = t373;
            At<f32>((void*)t376, 0x108) = t375;
            f32 t377 = t371 * t373;
            f32 t378 = __builtin_elementwise_fma(vgetq_lane_f32(t358, 0), t372, t377);
            f32 t379 = __builtin_elementwise_fma(t374, t375, t378);
            At<f32>((void*)t376, 0x10C) = t379;
            u64 v292 = At<u64>(frame, 0x188);
            if ((u64)((u64)v175 + 0x1) != v292) {
                v4f nl10 = vsetq_lane_f32(t379, vdupq_n_f32(0), 0);
                u64 nl11 = 0x0;
                u64 nl12 = v278;
                u64 nl13 = (u64)((u64)v175 + 0x1);
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m157 = v172;
                break;
            }
        }
        m173 = m157;
    }
    u64 v293 = At<u64>(a1, 0x978);
    u64 v294 = G_710182E6B0;
    ((void (*)(void*, u64))v294)((u8*)v293 + 0x28, 0x12);
    u64 v295 = At<u64>(frame, 0x1B8);
    Fn_710007A420(v295, (frame + 0x304));
    Fn_710004A314(v295, (frame + 0x344));
    u64 v296 = At<u64>(frame, 0x8);
    if (v296 == 0) {
        At<u64>(a1, 0x828) = 0x0;
        At<u32>(a1, 0x5B0) = 0x0;
        At<u32>(a1, 0x830) = 0xFFFFFFFF;
        At<u32>(a1, 0x5B8) = 0x0;
        At<u8>(a1, 0x5A8) = 0x1;
    } else {
        Fn_710013003C(a1, v296);
    }
    f32 v297 = At<f32>(frame, 0x2C);
    f32 v298 = At<f32>(frame, 0x30);
    f32 v299 = At<f32>(frame, 0x24);
    f32 v300 = At<f32>(frame, 0x28);
    At<u32>(a1, 0x874) = 0x1;
    u64 v301 = At<u64>(frame, 0x10);
    u64 v302 = At<u64>(frame, 0x18);
    u64 v303 = At<u64>(frame, 0x0);
    f32 t380 = v298 + 0.5f;
    At<f32>(a1, 0x878) = v298;
    At<f32>(a1, 0x880) = v300;
    f32 t381 = v299 + 0.5f;
    At<f32>(a1, 0x87C) = v297;
    At<f32>(a1, 0x884) = v299;
    At<f32>(frame, 0x690) = v298;
    At<f32>(frame, 0x694) = v297;
    u32 t382 = (u32)(__builtin_floorf(t380) != __builtin_floorf(t380) ? 0 : __builtin_floorf(t380) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t380) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t380));
    f32 t383 = v297 + 0.5f;
    u32 t384 = (u32)(__builtin_floorf(t381) != __builtin_floorf(t381) ? 0 : __builtin_floorf(t381) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t381) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t381));
    f32 t385 = v299 - v297;
    u32 t386 = (u32)(__builtin_floorf(t383) != __builtin_floorf(t383) ? 0 : __builtin_floorf(t383) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t383) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t383));
    f32 t387 = v300 + 0.5f;
    f32 t388 = v297 + t385;
    u32 t389 = (u32)(__builtin_floorf(t387) != __builtin_floorf(t387) ? 0 : __builtin_floorf(t387) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t387) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t387));
    f32 t390 = v300 - v298;
    f32 t391 = t388 - v297;
    f32 t392 = v298 + t390;
    u64 t393 = (u64)((u64)t382 | ((u64)t386 << 32));
    u64 v304 = At<u64>(a1, 0x978);
    At<f32>(frame, 0x69C) = t391;
    At<u64>(a1, 0x5D8) = t393;
    f32 t394 = t392 - v298;
    u64 t395 = (u64)((u64)t389 | ((u64)t384 << 32));
    At<u64>(a1, 0x5E0) = t395;
    At<f32>(frame, 0x698) = t394;
    u64 v305 = At<u64>(G_7101823798, 0);
    u64 v306 = At<u64>((void*)v305, 0x0);
    ((void (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32, f32))v306)((u8*)v304 + 0x28, 0x0, 0x1, (frame + 0x690), t394, t391, v298, v297, v300, v299);
    u64 r47 = Fn_RenderDrawContext_SetStates(a1, (frame + 0x374));
    u64 m186;
    if ((u32)v302 == 0) {
        m186 = r47;
    } else {
        u64 t396 = (u64)(s32)(u32)v302;
        Fn_memcpy((u64)(u64)(frame + 0x690), (u64)(u64)(frame + 0x1CC), v303);
        u64 t397 = (u64)(t396 << 3);
        u64 r49 = Fn_memcpy(v301, (u64)(u64)(frame + 0x690), t397);
        m186 = r49;
    }
    u32 v307 = (u32)At<u16>(a1, 0xCB8);
    At<u32>(a1, 0xCD4) = (u32)v302;
    u32 t398 = (u32)(v307 | 0x100u);
    At<u16>(a1, 0xCB8) = (u16)t398;
    u32 v308 = At<u32>(frame, 0x38);
    At<u32>((void*)m173, 0x3B4) = v308;
    u32 v309 = At<u32>(frame, 0x34);
    At<u32>((void*)m173, 0x3B8) = v309;
    u32 v310 = At<u32>(frame, 0x3C);
    At<u32>((void*)m173, 0x3B0) = v310;
    return m186;
}
