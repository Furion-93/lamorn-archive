// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823830[];  // GOT entry 0x7101823830
extern u32 G_7101825398 __asm__("g_7101825398");
extern u64 G_710182E6B0 __asm__("g_710182E6B0");
extern u64 G_710182EFA0 __asm__("g_710182EFA0");
extern u64 G_710182EFA8 __asm__("g_710182EFA8");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
extern u8 G_7101832908[] __asm__("g_7101832908");
extern u8 G_7101832918[] __asm__("g_7101832918");
extern u8 G_7101832938 __asm__("g_7101832938");
Floats4f Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710004A820");
void Fn_71000A2CA0(u64, u64, u64) __asm__("Fn_71000A2CA0");
void Fn_710013003C(u64, u64) __asm__("Fn_710013003C");
Result Fn_7100132070() __asm__("Fn_7100132070");
bool Fn_7100134470(void*, void*, void*, void*) __asm__("Fn_7100134470");
u64 Fn_7100B4AFC4(void*) __asm__("Fn_7100B4AFC4");
void Fn_7100B83460(void*) __asm__("Fn_7100B83460");
Result Fn_Init139040(void*) __asm__("_Z10Init139040P9Obj139040");
void Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_5(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjDA2870 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x81B];
    u64 mUnk828;  // 0x828
    u8 mPad830[0x148];
    u64 mUnk978;  // 0x978
};

void InitDA2870(ObjDA2870* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5);

// 0x7100DA2870
void InitDA2870(ObjDA2870* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5) {
    alignas(8) u8 frame[0x4A0];
    u64 v0 = At<u64>(a3, 0x0);
    u64 m18;
    if (v0 != 0) {
        m18 = v0;
    } else {
        Fn_7100B83460((frame + 0x40));
        u64 v1 = At<u64>(frame, 0x40);
        At<u64>(frame, 0x40) = 0x0;
        u64 v2 = At<u64>(a3, 0x0);
        if (!(v2 == v1)) {
            At<u64>(a3, 0x0) = v1;
            if (v2 != 0) {
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
            }
        }
        Fn_7100B4AFC4((frame + 0x40));
        u64 v5 = At<u64>(a3, 0x0);
        m18 = v5;
    }
    u32 v6 = (u32)At<u8>(a1, 0x78);
    if (!(((v6 >> 2) & 1) == 0)) {
        u64 v7 = (u64)(s8)self->mUnk0C;
        At<void*>(frame, 0x20) = a1;
        At<u64>(frame, 0x28) = a5;
        u64 v8 = self->mUnk828;
        u64 t0 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        Fn_memcpy((u64)(u64)(frame + 0x40), t1, 0x2C9);
        u64 v9 = At<u64>(a2, 0x0);
        At<void*>(frame, 0x30) = a2;
        At<u64>(frame, 0x10) = v8;
        u32 v10 = (u32)At<u8>(a4, 0x0);
        u32 v11 = At<u32>((void*)v9, 0x14);
        u32 v12 = At<u32>((void*)v9, 0x18);
        u32 m21;
        u32 m19;
        u32 m22;
        u32 m20;
        if (((v10 >> 0) & 1) != 0) {
            u32 t2 = (u32)(v11 >> 1);
            u32 t3 = (u32)(v12 >> 1);
            m21 = 0x320;
            m19 = 0x1C2;
            m22 = t2;
            m20 = t3;
        } else {
            m21 = 0x640;
            m19 = 0x384;
            m22 = v11;
            m20 = v12;
        }
        u32 v13 = At<u32>((void*)v9, 0xC);
        u64 v14 = self->mUnk978;
        u32 v15 = (u32)At<u8>((void*)t0, 0x2D9);
        u64 v16 = (u64)Got_7101823830;
        u64 v17 = At<u64>((void*)v16, 0x0);
        Floats4f r4 = ((Floats4f (*)(void*, u64))v17)((u8*)v14 + 0x28, 0x12);
        u32 v18 = (u32)At<u8>(a4, 0x0);
        At<u32>(frame, 0x1C) = v15;
        u32 m35;
        u32 m33;
        u32 m31;
        u32 m32;
        u32 m36;
        u32 m34;
        if (((v18 >> 1) & 1) != 0) {
            u32 t4 = (u32)(0x3u - (m21 >> 8));
            u32 t5 = (u32)(t4 >> 30);
            u32 t6 = (u32)(t5 & 0x2u);
            u32 t7 = (u32)(0x2u << (t6 & 31));
            u32 t8 = (u32)(t7 & (m21 >> 8));
            u32 t9 = (u32)(t6 | (t8 >> 1));
            u32 t10 = (u32)(t9 | 0x8u);
            u32 t11 = (u32)(0x1u << (t10 & 31));
            u32 t12 = (u32)((t11 < m21) ? 1 : 0);
            u32 t13 = (u32)(t11 << (t12 & 31));
            u32 t14 = (u32)(m19 & 0x300u);
            u32 t15 = (u32)((t14 != 0x100u) ? 1 : 0);
            u32 t16 = (u32)(t15 | 0x8u);
            u32 t17 = (u32)(0x1u << (t16 & 31));
            u32 t18 = (u32)((t17 < m19) ? 1 : 0);
            u32 t19 = (u32)(t17 << (t18 & 31));
            u32 t20 = (u32)((t19 > t13) ? t19 : t13);
            u32 t21 = (u32)(t20 & 0xFF00u);
            u32 t22 = (u32)(-t21);
            u32 t23 = (u32)(t22 >> 28);
            u32 t24 = (u32)(t23 & 0x8u);
            u32 t25 = (u32)(t21 >> (t24 & 31));
            u32 t26 = (u32)(t25 & 0xFFu);
            u32 t27 = (u32)(0xFu - (u32)(u8)t25);
            u32 t28 = (u32)(t27 >> 29);
            u32 t29 = (u32)((t24 & ~(u32)0x7) | ((t27 >> 29) & 0x7));
            u32 t30 = (u32)(t28 & 0x4u);
            u32 t31 = (u32)(t26 >> (t30 & 31));
            u32 t32 = (u32)(t31 & 0xFu);
            u32 t33 = (u32)(0x3u - t32);
            u32 t34 = (u32)(t33 >> 30);
            u32 t35 = (u32)((t29 & ~(u32)0x3) | ((t33 >> 30) & 0x3));
            u32 t36 = (u32)((m22 > 0x1u) ? m22 : 0x0u + 1);
            u32 t37 = (u32)(t34 & 0x2u);
            u32 t38 = (u32)(t31 >> (t37 & 31));
            u32 t39 = (u32)(t35 | 0x1u);
            u32 t40 = (u32)(t38 & 0x2u);
            u32 t41 = (u32)(t39 + (t40 >> 1));
            u32 t42 = (u32)(0xFFFFu - t36);
            u32 t43 = (u32)(t42 >> 27);
            u32 t44 = (u32)(t43 & 0x10u);
            u32 t45 = (u32)(t36 >> (t44 & 31));
            u32 t46 = (u32)(t45 & 0xFFFFu);
            u32 t47 = (u32)(0xFFu - (u32)(u16)t45);
            u32 t48 = (u32)(t47 >> 28);
            u32 t49 = (u32)(t48 & 0x8u);
            u32 t50 = (u32)(t46 >> (t49 & 31));
            u32 t51 = (u32)(t50 & 0xFFu);
            u32 t52 = (u32)(0xFu - (u32)(u8)t50);
            u32 t53 = (u32)(t52 >> 29);
            u32 t54 = (u32)(t53 & 0x4u);
            u32 t55 = (u32)(t51 >> (t54 & 31));
            u32 t56 = (u32)(t49 | t54);
            u32 t57 = (u32)(t55 & 0xFu);
            u32 t58 = (u32)(0x3u - t57);
            u32 t59 = (u32)(t58 >> 30);
            u32 t60 = (u32)(t59 & 0x2u);
            u32 t61 = (u32)(t55 >> (t60 & 31));
            u32 t62 = (u32)(t56 | t60);
            u32 t63 = (u32)((t44 & ~(u32)0x1) | ((t61 >> 1) & 0x1));
            u32 t64 = (u32)(t63 | t62);
            u32 t65 = (u32)(0x1u << (t64 & 31));
            u32 t66 = (u32)((t65 < t36) ? 1 : 0);
            u32 t67 = (u32)(t65 << (t66 & 31));
            u32 t68 = (u32)((m20 > 0x1u) ? m20 : 0x0u + 1);
            u32 t69 = (u32)(0xFFFFu - t68);
            u32 t70 = (u32)(t69 >> 27);
            u32 t71 = (u32)(t70 & 0x10u);
            u32 t72 = (u32)(t68 >> (t71 & 31));
            u32 t73 = (u32)(t72 & 0xFFFFu);
            u32 t74 = (u32)(0xFFu - (u32)(u16)t72);
            u32 t75 = (u32)(t74 >> 28);
            u32 t76 = (u32)(t75 & 0x8u);
            u32 t77 = (u32)(t73 >> (t76 & 31));
            u32 t78 = (u32)(t77 & 0xFFu);
            u32 t79 = (u32)(0xFu - (u32)(u8)t77);
            u32 t80 = (u32)(t79 >> 29);
            u32 t81 = (u32)(t80 & 0x4u);
            u32 t82 = (u32)(t78 >> (t81 & 31));
            u32 t83 = (u32)(t76 | t81);
            u32 t84 = (u32)(t82 & 0xFu);
            u32 t85 = (u32)(0x3u - t84);
            u32 t86 = (u32)(t85 >> 30);
            u32 t87 = (u32)(t86 & 0x2u);
            u32 t88 = (u32)(t82 >> (t87 & 31));
            u32 t89 = (u32)(t83 | t87);
            u32 t90 = (u32)((t71 & ~(u32)0x1) | ((t88 >> 1) & 0x1));
            u32 t91 = (u32)(t90 | t89);
            u32 t92 = (u32)(0x1u << (t91 & 31));
            u32 t93 = (u32)((t92 < t68) ? 1 : 0);
            u32 t94 = (u32)(t92 << (t93 & 31));
            u32 t95 = (u32)((t94 > t67) ? t94 : t67);
            u32 m28;
            if (t95 == 0) {
                m28 = 0x1;  // cold
            } else {
                u32 t96 = (u32)(0xFFFFu - t95);
                u32 t97 = (u32)(t96 >> 27);
                u32 t98 = (u32)(t97 & 0x10u);
                u32 t99 = (u32)(t95 >> (t98 & 31));
                u32 t100 = (u32)(0xFFu - (u32)(u16)t99);
                u32 t101 = (u32)(t99 & 0xFFFFu);
                u32 t102 = (u32)(t100 >> 28);
                u32 t103 = (u32)((t98 & ~(u32)0xF) | ((t100 >> 28) & 0xF));
                u32 t104 = (u32)(t102 & 0x8u);
                u32 t105 = (u32)(t101 >> (t104 & 31));
                u32 t106 = (u32)(0xFu - (u32)(u8)t105);
                u32 t107 = (u32)(t105 & 0xFFu);
                u32 t108 = (u32)(t106 >> 29);
                u32 t109 = (u32)((t103 & ~(u32)0x7) | ((t106 >> 29) & 0x7));
                u32 t110 = (u32)(t108 & 0x4u);
                u32 t111 = (u32)(t107 >> (t110 & 31));
                u32 t112 = (u32)(t111 & 0xFu);
                u32 t113 = (u32)(0x3u - t112);
                u32 t114 = (u32)(t113 >> 30);
                u32 t115 = (u32)((t109 & ~(u32)0x3) | ((t113 >> 30) & 0x3));
                u32 t116 = (u32)(t114 & 0x2u);
                u32 t117 = (u32)(t111 >> (t116 & 31));
                u32 t118 = (u32)(t115 | 0x1u);
                u32 t119 = (u32)(t117 & 0x2u);
                u32 t120 = (u32)(t118 + (t119 >> 1));
                m28 = t120;
            }
            m35 = t13;
            m33 = t19;
            m31 = t41;
            m32 = m28;
            m36 = t67;
            m34 = t94;
        } else {
            m35 = m21;
            m33 = m19;
            m31 = 0x1;
            m32 = 0x1;
            m36 = m22;
            m34 = m20;
        }
        At<u32>(frame, 0x328) = v13;
        u64 t121 = (u64)((u64)m35 | ((u64)m33 << 32));
        At<u32>(frame, 0x32C) = 0x1;
        At<u8>(frame, 0x330) = 0x0;
        At<u32>(frame, 0x318) = m31;
        u64 v19 = (u64)(s32)At<u32>((void*)m18, 0x18);
        At<u64>(frame, 0x310) = t121;
        At<u32>(frame, 0x31C) = m36;
        u64 v20 = (u64)Got_7101822E08;
        At<u32>(frame, 0x320) = m34;
        At<u32>(frame, 0x324) = m32;
        u64 m73;
        if ((u32)v19 == m32) {
            m73 = v19;  // cold
        } else {
            if ((u32)v19 > m32) {
                u64 t122 = (u64)((u64)((u64)m18 + 0x20) + ((u64)m32 << 4));  // cold
                u64 t123 = (u64)((u64)((u64)m18 + 0x20) + (v19 << 4));  // cold
                u64 l6 = t122;  // cold
                for (;;) {  // cold
                    u64 v21 = At<u64>((void*)l6, 0x8);  // cold
                    u32 m39;  // cold
                    u32 t125 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m39 = t125;  // cold
                    if ((s32)m39 <= (s32)0x0u) {  // cold
                        u64 v22 = At<u64>((void*)l6, 0x8);  // cold
                        u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                        u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                        Pair2 p5 = ((Pair2 (*)(u64))v24)(v22);  // cold
                        u64 y5 = p5.y;  // cold
                    }
                    if ((u64)((u64)l6 + 0x10) != t123) {  // cold
                        u64 nl6 = (u64)((u64)l6 + 0x10);  // cold
                        l6 = nl6;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                u64 t128 = (u64)((u64)m32 - v19);
                if (!((s64)t128 < (s64)0x1ull)) {
                    u64 t129 = (u64)(m18 + (v19 << 4));
                    u64 t130 = (u64)(t129 + 0x20ull);
                    u64 l7 = t130;
                    u64 l8 = 0x0;
                    for (;;) {
                        At<u64>((void*)l7, 0x0) = 0x0;
                        At<u64>((void*)l7, 0x8) = v20;
                        __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if ((u64)((u64)l8 + 0x1) != t128) {
                            u64 nl7 = (u64)((u64)l7 + 0x10);
                            u64 nl8 = (u64)((u64)l8 + 0x1);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            At<u32>((void*)m18, 0x18) = m32;
            m73 = (u64)m32;
        }
        u32 v25 = (u32)G_7101832938;
        At<void*>(frame, 0x428) = (u8*)m18 + 0x20;
        At<u64>(frame, 0x430) = m73;
        if (!(v25 == 0)) {
            Fn_nn_os(G_7101832918);
            bool r7 = Fn_7100134470(G_7101832908, (frame + 0x310), (u8*)m18 + 0x8, (frame + 0x428));
            Fn_nn_os_5(G_7101832918);
            if (!(!r7)) {
                u64 v26 = At<u64>((void*)m18, 0x120);
                if (!(v26 != 0)) {
                    new ((frame + 0x428)) Result(Fn_7100132070());
                    u64 v27 = At<u64>((void*)m18, 0x120);
                    u64 v28 = At<u64>(frame, 0x428);
                    if (!(v27 == v28)) {
                        u64 v29 = At<u64>((void*)m18, 0x128);
                        u32 m76;
                        u32 t136 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m76 = t136;
                        if ((s32)m76 <= (s32)0x0u) {
                            u64 v30 = At<u64>((void*)m18, 0x128);  // cold
                            u64 v31 = At<u64>((void*)v30, 0x0);  // cold
                            u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                            ((void (*)(u64))v32)(v30);  // cold
                        }
                        u64 v33 = At<u64>(frame, 0x428);
                        u64 v34 = At<u64>(frame, 0x430);
                        At<u64>(frame, 0x428) = 0x0;
                        At<u64>(frame, 0x430) = v20;
                        At<u64>((void*)m18, 0x120) = v33;
                        At<u64>((void*)m18, 0x128) = v34;
                        __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v35 = At<u64>(frame, 0x430);
                    u32 m82;
                    u32 t144 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m82 = t144;
                    if ((s32)m82 <= (s32)0x0u) {
                        u64 v36 = At<u64>(frame, 0x430);  // cold
                        u64 v37 = At<u64>((void*)v36, 0x0);  // cold
                        u64 v38 = At<u64>((void*)v37, 0x8);  // cold
                        ((void (*)(u64))v38)(v36);  // cold
                    }
                }
                u64 v39 = At<u64>((void*)m18, 0x130);
                u64 m96;
                if (v39 != 0) {
                    m96 = v39;
                } else {
                    At<u64>(frame, 0x428) = 0x0;
                    At<u64>(frame, 0x430) = v20;
                    __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    new ((frame + 0x38)) Result(Fn_Init139040((frame + 0x428)));
                    u64 v40 = At<u64>(frame, 0x38);
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v41 = At<u64>((void*)m18, 0x130);
                    if (!(v41 == v40)) {
                        At<u64>((void*)m18, 0x130) = v40;
                        if (!(v41 == 0)) {
                            u64 v42 = At<u64>((void*)v41, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x8);
                            ((void (*)(u64))v43)(v41);
                            u64 v44 = At<u64>(frame, 0x38);
                            if (!(v44 == 0)) {
                                At<u64>(frame, 0x38) = 0x0;
                                u64 v45 = At<u64>((void*)v44, 0x0);
                                u64 v46 = At<u64>((void*)v45, 0x8);
                                ((void (*)(u64))v46)(v44);
                            }
                        }
                    }
                    u64 v47 = At<u64>(frame, 0x430);
                    u32 m94;
                    u32 t152 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m94 = t152;
                    if ((s32)m94 <= (s32)0x0u) {
                        u64 v48 = At<u64>(frame, 0x430);  // cold
                        u64 v49 = At<u64>((void*)v48, 0x0);  // cold
                        u64 v50 = At<u64>((void*)v49, 0x8);  // cold
                        ((void (*)(u64))v50)(v48);  // cold
                    }
                    u64 v51 = At<u64>((void*)m18, 0x130);
                    m96 = v51;
                }
                At<void*>(frame, 0x8) = (u8*)m18 + 0x8;
                At<u16>(frame, 0x345) = 0xFFFF;
                At<u16>(frame, 0x3B0) = 0xFF0F;
                u64 v52 = G_71013C2D30;
                u64 v53 = G_71013C2D38;
                At<u8>(frame, 0x315) = 0x0;
                At<u64>(frame, 0x324) = 0x0;
                At<u64>(frame, 0x32C) = 0x0;
                At<u64>(frame, 0x334) = 0x0;
                At<u64>(frame, 0x33C) = 0x0;
                At<u8>(frame, 0x344) = 0x0;
                At<u8>(frame, 0x347) = 0x0;
                At<u64>(frame, 0x40C) = 0x3F800000;
                At<u64>(frame, 0x3FC) = v52;
                u32 v54 = G_7101825398;
                At<u64>(frame, 0x404) = v53;
                At<u8>(frame, 0x314) = 0x0;
                At<u32>(frame, 0x414) = v54;
                u32 v55 = G_710182EFB0;
                At<u32>(frame, 0x418) = v55;
                At<u64>(frame, 0x41C) = 0x3F80000000000000;
                At<u64>(frame, 0x350) = 0x0;
                At<u64>(frame, 0x358) = 0x1;
                At<u32>(frame, 0x368) = 0x0;
                u64 v56 = G_710182EFA0;
                u64 v57 = G_710182EFA8;
                At<u32>(frame, 0x320) = 0x0;
                At<u32>(frame, 0x3F8) = 0x1;
                At<u32>(frame, 0x3B4) = 0x0;
                At<u64>(frame, 0x36C) = v56;
                At<u64>(frame, 0x374) = v57;
                At<u64>(frame, 0x348) = 0x1FFFFFFFF;
                At<u32>(frame, 0x37C) = 0xFFFFFFFF;
                At<u64>(frame, 0x360) = 0x100000000;
                At<u64>(frame, 0x318) = 0x100000000;
                At<u32>(frame, 0x310) = 0x20B;
                Fn_RenderDrawContext_SetStates(self, (frame + 0x310));
                u64 v58 = (u64)(s8)self->mUnk0C;
                u64 t155 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v58 * (u64)(s64)(s32)0x2CCu);
                u64 t156 = (u64)(t155 + 0x10ull);
                Fn_ViewTransforms_SetView(t156, G_71013C0168);
                Floats4f r18 = Fn_710004A314(t156, G_71013C0168);
                At<u32>(frame, 0x318) = 0x3F800000;
                At<u64>(frame, 0x310) = 0x2;
                At<u64>(frame, 0x31C) = 0xBF8000003F800000;
                At<u64>(frame, 0x324) = 0x3F800000BF800000;
                At<u64>(frame, 0x32C) = 0x3F800000BF800000;
                Fn_710004A820(t156, (frame + 0x310), r18.f0, r18.f1, r18.f2, r18.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                u64 v59 = At<u64>((void*)m96, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x18);
                u64 r20 = ((u64 (*)(u64, u64))v60)(m96, 0x18);
                u64 v61 = At<u64>(frame, 0x30);
                u64 v62 = At<u64>((void*)r20, 0x10);
                u64 v63 = At<u64>((void*)v61, 0x0);
                if (!(v62 == v63)) {
                    u64 v64 = At<u64>((void*)r20, 0x18);
                    u32 m98;
                    u32 t158 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m98 = t158;
                    if ((s32)m98 <= (s32)0x0u) {
                        u64 v65 = At<u64>((void*)r20, 0x18);  // cold
                        u64 v66 = At<u64>((void*)v65, 0x0);  // cold
                        u64 v67 = At<u64>((void*)v66, 0x8);  // cold
                        ((void (*)(u64))v67)(v65);  // cold
                    }
                    u64 v68 = At<u64>(frame, 0x30);
                    u64 v69 = At<u64>((void*)v68, 0x0);
                    At<u64>((void*)r20, 0x10) = v69;
                    u64 v70 = At<u64>((void*)v68, 0x8);
                    At<u64>((void*)r20, 0x18) = v70;
                    __atomic_add_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v71 = At<u64>((void*)m18, 0x120);
                At<u64>(frame, 0x428) = 0x0;
                At<u64>(frame, 0x430) = v20;
                __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v72 = At<u64>((void*)m18, 0x20);
                if (v72 == 0) {
                    At<u64>(frame, 0x318) = 0x0;  // cold
                    At<u64>(frame, 0x310) = 0x0;  // cold
                } else {
                    At<void*>(frame, 0x310) = (u8*)m18 + 0x20;
                    At<u64>(frame, 0x318) = 0x1;
                }
                u64 v73 = At<u64>((void*)v71, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x10);
                ((void (*)(u64, void*, void*))v74)(v71, (frame + 0x310), (frame + 0x428));
                u64 v75 = At<u64>(frame, 0x430);
                u32 m120;
                u32 t170 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m120 = t170;
                if ((s32)m120 <= (s32)0x0u) {
                    u64 v76 = At<u64>(frame, 0x430);  // cold
                    u64 v77 = At<u64>((void*)v76, 0x0);  // cold
                    u64 v78 = At<u64>((void*)v77, 0x8);  // cold
                    ((void (*)(u64))v78)(v76);  // cold
                }
                u64 v79 = At<u64>((void*)m18, 0x120);
                Fn_71000A2CA0((u64)(u64)self, v79, m96);
                u64 v80 = self->mUnk978;
                u64 v81 = G_710182E6B0;
                Floats4f r25 = ((Floats4f (*)(void*, u64))v81)((u8*)v80 + 0x28, 0x12);
                u32 v82 = At<u32>((void*)m18, 0x18);
                u64 m171;
                if (v82 <= 0x1u) {
                    m171 = (u64)(u64)self;
                } else {
                    u64 l13 = (u64)(u64)self;
                    u64 l14 = 0x1;
                    u64 l15 = (u64)((u64)m18 + 0x20);
                    for (;;) {
                        u64 v83 = At<u64>((void*)m96, 0x0);
                        u64 t173 = (u64)(l15 + (l14 << 4));
                        u64 v84 = At<u64>((void*)v83, 0x18);
                        u64 r26 = ((u64 (*)(u64, u64))v84)(m96, 0x18);
                        u64 v85 = At<u64>((void*)r26, 0x10);
                        u64 v86 = At<u64>((void*)t173, -0x10);
                        if (!(v85 == v86)) {
                            u64 v87 = At<u64>((void*)r26, 0x18);
                            u32 m128;
                            u32 t175 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m128 = t175;
                            if ((s32)m128 <= (s32)0x0u) {
                                u64 v88 = At<u64>((void*)r26, 0x18);
                                u64 v89 = At<u64>((void*)v88, 0x0);
                                u64 v90 = At<u64>((void*)v89, 0x8);
                                ((void (*)(u64))v90)(v88);
                            }
                            u64 v91 = At<u64>((void*)t173, -0x10);
                            At<u64>((void*)r26, 0x10) = v91;
                            u64 v92 = At<u64>((void*)t173, -0x8);
                            At<u64>((void*)r26, 0x18) = v92;
                            __atomic_add_fetch((u32*)((u8*)v92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v93 = At<u64>((void*)m18, 0x120);
                        At<u64>(frame, 0x428) = 0x0;
                        At<u64>(frame, 0x430) = v20;
                        __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v94 = At<u64>((void*)t173, 0x0);
                        if (v94 == 0) {
                            At<u64>(frame, 0x318) = 0x0;
                            At<u64>(frame, 0x310) = 0x0;
                        } else {
                            At<u64>(frame, 0x310) = t173;
                            At<u64>(frame, 0x318) = 0x1;
                        }
                        u64 v95 = At<u64>((void*)v93, 0x0);
                        u64 v96 = At<u64>((void*)v95, 0x10);
                        ((void (*)(u64, void*, void*))v96)(v93, (frame + 0x310), (frame + 0x428));
                        u64 v97 = At<u64>(frame, 0x430);
                        u32 m149;
                        u32 t187 = __atomic_sub_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m149 = t187;
                        if ((s32)m149 <= (s32)0x0u) {
                            u64 v98 = At<u64>(frame, 0x430);
                            u64 v99 = At<u64>((void*)v98, 0x0);
                            u64 v100 = At<u64>((void*)v99, 0x8);
                            ((void (*)(u64))v100)(v98);
                        }
                        u64 v101 = At<u64>((void*)m18, 0x120);
                        Fn_71000A2CA0(l13, v101, m96);
                        u64 v102 = At<u64>((void*)l13, 0x978);
                        u64 v103 = G_710182E6B0;
                        Floats4f r31 = ((Floats4f (*)(void*, u64))v103)((u8*)v102 + 0x28, 0x12);
                        u32 v104 = At<u32>((void*)m18, 0x18);
                        if ((u64)((u64)l14 + 0x1) < (u64)v104) {
                            u64 nl14 = (u64)((u64)l14 + 0x1);
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m171 = l13;
                }
                __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v105 = At<u64>((void*)m96, 0x0);
                u64 v106 = At<u64>((void*)v105, 0x18);
                u64 r32 = ((u64 (*)(u64, u64))v106)(m96, 0x18);
                u64 v107 = At<u64>((void*)r32, 0x10);
                u64 v108 = At<u64>(frame, 0x10);
                if (!(v107 == 0)) {
                    u64 v109 = At<u64>((void*)r32, 0x18);
                    u32 m179;
                    u32 t195 = __atomic_sub_fetch((u32*)((u8*)v109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m179 = t195;
                    if ((s32)m179 <= (s32)0x0u) {
                        u64 v110 = At<u64>((void*)r32, 0x18);  // cold
                        u64 v111 = At<u64>((void*)v110, 0x0);  // cold
                        u64 v112 = At<u64>((void*)v111, 0x8);  // cold
                        ((void (*)(u64))v112)(v110);  // cold
                    }
                    At<u64>((void*)r32, 0x10) = 0x0;
                    At<u64>((void*)r32, 0x18) = v20;
                    __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u32 m197;
                u32 t203 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m197 = t203;
                u64 v113 = At<u64>(frame, 0x30);
                if ((s32)m197 <= (s32)0x0u) {
                    u64 v114 = At<u64>((void*)v20, 0x0);  // cold
                    u64 v115 = At<u64>((void*)v114, 0x8);  // cold
                    ((void (*)(u64))v115)(v20);  // cold
                }
                u64 v116 = At<u64>((void*)m18, 0x120);
                At<u64>(frame, 0x318) = 0x0;
                At<u64>(frame, 0x310) = 0x0;
                At<u64>(frame, 0x428) = 0x0;
                At<u64>(frame, 0x430) = v20;
                __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v117 = At<u64>((void*)v116, 0x0);
                u64 v118 = At<u64>((void*)v117, 0x10);
                ((void (*)(u64, void*, void*))v118)(v116, (frame + 0x310), (frame + 0x428));
                u64 v119 = At<u64>(frame, 0x430);
                u32 m207;
                u32 t211 = __atomic_sub_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m207 = t211;
                u64 v120 = At<u64>(frame, 0x20);
                if ((s32)m207 <= (s32)0x0u) {
                    u64 v121 = At<u64>(frame, 0x430);  // cold
                    u64 v122 = At<u64>((void*)v121, 0x0);  // cold
                    u64 v123 = At<u64>((void*)v122, 0x8);  // cold
                    ((void (*)(u64))v123)(v121);  // cold
                    if (v108 != 0) {  // cold
                        Fn_710013003C(m171, v108);  // cold
                    }
                } else {
                    if (!(v108 == 0)) {
                        Fn_710013003C(m171, v108);
                    }
                }
                u64 v124 = (u64)(s8)At<u8>((void*)m171, 0xC);
                u64 t214 = (u64)((u64)((u64)m171 + 0x10) + (u64)(s64)(s32)(u32)v124 * (u64)(s64)(s32)0x2CCu);
                Fn_memcpy(t214, (u64)(u64)(frame + 0x40), 0x22C);
                u64 t215 = (u64)(t214 + 0x22Cull);
                Fn_memcpy(t215, (u64)(u64)(frame + 0x26C), 0x30);
                u64 t216 = (u64)(t214 + 0x25Cull);
                Fn_memcpy(t216, (u64)(u64)(frame + 0x29C), 0x30);
                u64 t217 = (u64)(t214 + 0x28Cull);
                Fn_memcpy(t217, (u64)(u64)(frame + 0x2CC), 0x30);
                u64 t218 = (u64)(t214 + 0x2BCull);
                u64 v125 = At<u64>(frame, 0x2FC);
                At<u64>((void*)t218, 0x0) = v125;
                u32 v126 = At<u32>(frame, 0x304);
                u32 v127 = At<u32>(frame, 0x1C);
                At<u32>((void*)t214, 0x2C4) = v126;
                At<u8>((void*)t214, 0x2C9) = (u8)v127;
                At<u8>((void*)t214, 0x2C8) = 0x1;
                u64 v128 = (u64)(s8)At<u8>((void*)m171, 0xC);
                u64 t219 = (u64)((u64)((u64)m171 + 0x10) + (u64)(s64)(s32)(u32)v128 * (u64)(s64)(s32)0x2CCu);
                u64 v129 = At<u64>(frame, 0x28);
                At<u8>((void*)t219, 0x2C8) = 0x1;
                u64 v130 = At<u64>((void*)v120, 0x330);
                u64 v131 = At<u64>((void*)v113, 0x0);
                if (!(v130 == v131)) {
                    u64 v132 = At<u64>((void*)v120, 0x338);
                    u32 m215;
                    u32 t221 = __atomic_sub_fetch((u32*)((u8*)v132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m215 = t221;
                    if ((s32)m215 <= (s32)0x0u) {
                        u64 v133 = At<u64>((void*)v120, 0x338);  // cold
                        u64 v134 = At<u64>((void*)v133, 0x0);  // cold
                        u64 v135 = At<u64>((void*)v134, 0x8);  // cold
                        ((u64 (*)(u64))v135)(v133);  // cold
                    }
                    u64 v136 = At<u64>((void*)v113, 0x0);
                    At<u64>((void*)v120, 0x330) = v136;
                    u64 v137 = At<u64>((void*)v113, 0x8);
                    At<u64>((void*)v120, 0x338) = v137;
                    __atomic_add_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v138 = At<u64>(frame, 0x8);
                u64 v139 = At<u64>((void*)v120, 0x350);
                u64 v140 = At<u64>((void*)v138, 0x0);
                if (!(v139 == v140)) {
                    u64 v141 = At<u64>((void*)v120, 0x358);
                    u32 m233;
                    u32 t229 = __atomic_sub_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m233 = t229;
                    if ((s32)m233 <= (s32)0x0u) {
                        u64 v142 = At<u64>((void*)v120, 0x358);  // cold
                        u64 v143 = At<u64>((void*)v142, 0x0);  // cold
                        u64 v144 = At<u64>((void*)v143, 0x8);  // cold
                        ((u64 (*)(u64))v144)(v142);  // cold
                    }
                    u64 v145 = At<u64>((void*)m18, 0x8);
                    At<u64>((void*)v120, 0x350) = v145;
                    u64 v146 = At<u64>((void*)m18, 0x10);
                    At<u64>((void*)v120, 0x358) = v146;
                    __atomic_add_fetch((u32*)((u8*)v146 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                if (!(v129 == 0)) {
                    u64 v147 = At<u64>((void*)v113, 0x0);
                    u32 v148 = At<u32>((void*)v147, 0x14);
                    u32 v149 = At<u32>((void*)v147, 0x18);
                    u64 v150 = At<u64>((void*)v120, 0x350);
                    if (!(v150 == 0)) {
                        u64 v151 = At<u64>((void*)v129, 0x10);
                        if (!(v151 == v150)) {
                            u64 v152 = At<u64>((void*)v129, 0x18);
                            u32 m251;
                            u32 t237 = __atomic_sub_fetch((u32*)((u8*)v152 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m251 = t237;
                            if ((s32)m251 <= (s32)0x0u) {
                                u64 v153 = At<u64>((void*)v129, 0x18);  // cold
                                u64 v154 = At<u64>((void*)v153, 0x0);  // cold
                                u64 v155 = At<u64>((void*)v154, 0x8);  // cold
                                ((u64 (*)(u64))v155)(v153);  // cold
                            }
                            u64 v156 = At<u64>((void*)v120, 0x350);
                            At<u64>((void*)v129, 0x10) = v156;
                            u64 v157 = At<u64>((void*)v120, 0x358);
                            At<u64>((void*)v129, 0x18) = v157;
                            __atomic_add_fetch((u32*)((u8*)v157 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                    }
                    u64 v158 = At<u64>((void*)v120, 0x360);
                    if (!(v158 == 0)) {
                        u64 v159 = At<u64>((void*)v129, 0x48);
                        if (!(v159 == v158)) {
                            u64 v160 = At<u64>((void*)v129, 0x50);
                            u32 m277;
                            u32 t245 = __atomic_sub_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m277 = t245;
                            if ((s32)m277 <= (s32)0x0u) {
                                u64 v161 = At<u64>((void*)v129, 0x50);  // cold
                                u64 v162 = At<u64>((void*)v161, 0x0);  // cold
                                u64 v163 = At<u64>((void*)v162, 0x8);  // cold
                                ((u64 (*)(u64))v163)(v161);  // cold
                            }
                            u64 v164 = At<u64>((void*)v120, 0x360);
                            At<u64>((void*)v129, 0x48) = v164;
                            u64 v165 = At<u64>((void*)v120, 0x368);
                            At<u64>((void*)v129, 0x50) = v165;
                            __atomic_add_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                    }
                    u64 v166 = At<u64>((void*)v120, 0x350);
                    f32 m302;
                    if (v166 == 0) {
                        m302 = 1.0f;
                    } else {
                        u32 v167 = (u32)At<u8>((void*)v166, 0x25);
                        f32 t252 = (f32)__builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v167));
                        m302 = t252;
                    }
                    f32 t253 = (f32)(s32)v148;
                    At<f32>((void*)v129, 0x88) = m302;
                    f32 t254 = (f32)(s32)v149;
                    At<f32>((void*)v129, 0x80) = t253;
                    At<f32>((void*)v129, 0x84) = t254;
                }
            }
        }
    }
}
