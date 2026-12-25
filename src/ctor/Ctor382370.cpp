// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71001453D0(u64, u64) __asm__("Fn_71001453D0");

struct Obj382370 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100382370(Obj382370* self, u64 a1, u64 a2) __asm__("Fn_7100382370");

// 0x7100382370
void Fn_7100382370(Obj382370* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x10);
    if ((u32)v2 != 0) {
        u64 v3 = At<u64>((void*)v0, 0x18);  // cold
        u64 t0 = (u64)(v2 << 6);  // cold
        u64 l0 = t0;  // cold
        u64 l1 = v3;  // cold
        for (;;) {  // cold
            u32 v4 = At<u32>((void*)l1, 0x0);  // cold
            if (v4 == (u32)a1) {  // cold
                u32 v5 = At<u32>((void*)l1, 0x4);  // cold
                if (v5 != (u32)a2) {  // cold
                    u64 t1 = (u64)(l0 - 0x40ull);  // cold
                    if (l0 == 0x40ull) {  // cold
                        u64 v6 = (u64)(s32)At<u32>((void*)v0, 0x14);  // cold
                        u64 m5;  // cold
                        if ((u64)((u64)v2 + 0x1) <= v6) {  // cold
                            m5 = v0;  // cold
                        } else {
                            u32 t2 = (u32)((u32)v6 << 1);  // cold
                            u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);  // cold
                            u64 t4 = (u64)(s32)t3;  // cold
                            u64 l2 = t4;  // cold
                            for (;;) {  // cold
                                u64 t5 = (u64)(l2 << 1);  // cold
                                if (l2 < (u64)((u64)v2 + 0x1)) {  // cold
                                    l2 = t5;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_71001453D0(v0, l2);  // cold
                            u64 v7 = self->mUnk00;  // cold
                            m5 = v7;  // cold
                        }
                        u32 v8 = At<u32>((void*)v1, 0x18);  // cold
                        u64 v9 = At<u64>(G_71013CE3B0, 0);  // cold
                        u64 v10 = At<u64>(G_71013CE3B0, 0x8);  // cold
                        At<u64>(frame, 0x10) = v9;  // cold
                        At<u64>(frame, 0x18) = v10;  // cold
                        u64 v11 = (u64)Got_7101822E08;  // cold
                        __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u32 v12 = At<u32>((void*)m5, 0x10);  // cold
                        u32 v13 = At<u32>((void*)m5, 0x14);  // cold
                        u32 m17;  // cold
                        u64 m15;  // cold
                        if ((s32)v12 >= (s32)v13) {  // cold
                            u32 t14 = (u32)(v13 << 1);  // cold
                            At<u64>(frame, 0x8) = m5;  // cold
                            u32 t15 = (u32)((v13 == 0x0u) ? 0x4u : t14);  // cold
                            u64 t16 = (u64)(s32)t15;  // cold
                            Fn_71001453D0(m5, t16);  // cold
                            u64 v14 = At<u64>(frame, 0x8);  // cold
                            u32 v15 = At<u32>((void*)v14, 0x10);  // cold
                            m17 = v15;  // cold
                            m15 = v14;  // cold
                        } else {
                            m17 = v12;  // cold
                            m15 = m5;  // cold
                        }
                        u32 t17 = (u32)(m17 + 0x1u);  // cold
                        u64 t18 = (u64)(s32)m17;  // cold
                        At<u32>((void*)m15, 0x10) = t17;  // cold
                        u64 v16 = At<u64>((void*)m15, 0x18);  // cold
                        u64 t19 = (u64)(v16 + (t18 << 6));  // cold
                        u64 v17 = At<u64>(frame, 0x10);  // cold
                        u64 v18 = At<u64>(frame, 0x18);  // cold
                        At<u32>((void*)t19, 0x0) = (u32)a1;  // cold
                        At<u32>((void*)t19, 0x4) = (u32)a2;  // cold
                        At<u32>((void*)t19, 0x18) = v8;  // cold
                        At<u16>((void*)t19, 0x1C) = 0x0;  // cold
                        At<u8>((void*)t19, 0x1E) = 0x2;  // cold
                        At<u64>((void*)t19, 0x20) = 0x0;  // cold
                        At<u64>((void*)t19, 0x28) = v11;  // cold
                        At<u64>((void*)t19, 0x8) = v17;  // cold
                        At<u64>((void*)t19, 0x10) = v18;  // cold
                        __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        At<u64>((void*)t19, 0x30) = 0x0;  // cold
                        At<u64>((void*)t19, 0x38) = v11;  // cold
                        __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u32 m23;  // cold
                        u32 t29 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m23 = t29;  // cold
                        if ((s32)m23 <= (s32)0x0u) {  // cold
                            u64 v19 = At<u64>((void*)v11, 0x0);  // cold
                            u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                            ((u64 (*)(u64))v20)(v11);  // cold
                        }
                        u32 m31;  // cold
                        u32 t33 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m31 = t33;  // cold
                        if ((s32)m31 <= (s32)0x0u) {  // cold
                            u64 v21 = At<u64>((void*)v11, 0x0);  // cold
                            u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                            ((u64 (*)(u64))v22)(v11);  // cold
                            break;
                        } else {
                            break;
                        }
                    } else {
                        u64 nl0 = t1;  // cold
                        u64 nl1 = (u64)((u64)l1 + 0x40);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;
                    }
                } else {
                    u32 v23 = At<u32>((void*)v1, 0x18);  // cold
                    At<u32>((void*)l1, 0x18) = v23;  // cold
                    break;
                }
            } else {
                u64 t36 = (u64)(l0 - 0x40ull);  // cold
                if (l0 == 0x40ull) {  // cold
                    u64 v24 = (u64)(s32)At<u32>((void*)v0, 0x14);  // cold
                    u64 m37;  // cold
                    if ((u64)((u64)v2 + 0x1) <= v24) {  // cold
                        m37 = v0;  // cold
                    } else {
                        u32 t37 = (u32)((u32)v24 << 1);  // cold
                        u32 t38 = (u32)((t37 > 0x1u) ? t37 : 0x0u + 1);  // cold
                        u64 t39 = (u64)(s32)t38;  // cold
                        u64 l3 = t39;  // cold
                        for (;;) {  // cold
                            u64 t40 = (u64)(l3 << 1);  // cold
                            if (l3 < (u64)((u64)v2 + 0x1)) {  // cold
                                l3 = t40;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_71001453D0(v0, l3);  // cold
                        u64 v25 = self->mUnk00;  // cold
                        m37 = v25;  // cold
                    }
                    u32 v26 = At<u32>((void*)v1, 0x18);  // cold
                    u64 v27 = At<u64>(G_71013CE3B0, 0);  // cold
                    u64 v28 = At<u64>(G_71013CE3B0, 0x8);  // cold
                    At<u64>(frame, 0x10) = v27;  // cold
                    At<u64>(frame, 0x18) = v28;  // cold
                    u64 v29 = (u64)Got_7101822E08;  // cold
                    __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u32 v30 = At<u32>((void*)m37, 0x10);  // cold
                    u32 v31 = At<u32>((void*)m37, 0x14);  // cold
                    u32 m49;  // cold
                    u64 m47;  // cold
                    if ((s32)v30 >= (s32)v31) {  // cold
                        u32 t49 = (u32)(v31 << 1);  // cold
                        At<u64>(frame, 0x8) = m37;  // cold
                        u32 t50 = (u32)((v31 == 0x0u) ? 0x4u : t49);  // cold
                        u64 t51 = (u64)(s32)t50;  // cold
                        Fn_71001453D0(m37, t51);  // cold
                        u64 v32 = At<u64>(frame, 0x8);  // cold
                        u32 v33 = At<u32>((void*)v32, 0x10);  // cold
                        m49 = v33;  // cold
                        m47 = v32;  // cold
                    } else {
                        m49 = v30;  // cold
                        m47 = m37;  // cold
                    }
                    u32 t52 = (u32)(m49 + 0x1u);  // cold
                    u64 t53 = (u64)(s32)m49;  // cold
                    At<u32>((void*)m47, 0x10) = t52;  // cold
                    u64 v34 = At<u64>((void*)m47, 0x18);  // cold
                    u64 t54 = (u64)(v34 + (t53 << 6));  // cold
                    u64 v35 = At<u64>(frame, 0x10);  // cold
                    u64 v36 = At<u64>(frame, 0x18);  // cold
                    At<u32>((void*)t54, 0x0) = (u32)a1;  // cold
                    At<u32>((void*)t54, 0x4) = (u32)a2;  // cold
                    At<u32>((void*)t54, 0x18) = v26;  // cold
                    At<u16>((void*)t54, 0x1C) = 0x0;  // cold
                    At<u8>((void*)t54, 0x1E) = 0x2;  // cold
                    At<u64>((void*)t54, 0x20) = 0x0;  // cold
                    At<u64>((void*)t54, 0x28) = v29;  // cold
                    At<u64>((void*)t54, 0x8) = v35;  // cold
                    At<u64>((void*)t54, 0x10) = v36;  // cold
                    __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    At<u64>((void*)t54, 0x30) = 0x0;  // cold
                    At<u64>((void*)t54, 0x38) = v29;  // cold
                    __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u32 m55;  // cold
                    u32 t64 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m55 = t64;  // cold
                    if ((s32)m55 <= (s32)0x0u) {  // cold
                        u64 v37 = At<u64>((void*)v29, 0x0);  // cold
                        u64 v38 = At<u64>((void*)v37, 0x8);  // cold
                        ((u64 (*)(u64))v38)(v29);  // cold
                    }
                    u32 m63;  // cold
                    u32 t68 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m63 = t68;  // cold
                    if ((s32)m63 <= (s32)0x0u) {  // cold
                        u64 v39 = At<u64>((void*)v29, 0x0);  // cold
                        u64 v40 = At<u64>((void*)v39, 0x8);  // cold
                        ((u64 (*)(u64))v40)(v29);  // cold
                        break;
                    } else {
                        break;
                    }
                } else {
                    u64 nl0 = t36;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x40);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                }
            }
        }
    } else {
        u64 v41 = (u64)(s32)At<u32>((void*)v0, 0x14);
        u64 m77;
        if ((u64)((u64)v2 + 0x1) <= v41) {
            m77 = v0;
        } else {
            u32 t71 = (u32)((u32)v41 << 1);
            u32 t72 = (u32)((t71 > 0x1u) ? t71 : 0x0u + 1);
            u64 t73 = (u64)(s32)t72;
            u64 l4 = t73;
            for (;;) {
                u64 t74 = (u64)(l4 << 1);
                if (l4 < (u64)((u64)v2 + 0x1)) {
                    l4 = t74;
                    continue;
                } else {
                    break;
                }
            }
            Fn_71001453D0(v0, l4);
            u64 v42 = self->mUnk00;
            m77 = v42;
        }
        u32 v43 = At<u32>((void*)v1, 0x18);
        u64 v44 = At<u64>(G_71013CE3B0, 0);
        u64 v45 = At<u64>(G_71013CE3B0, 0x8);
        At<u64>(frame, 0x10) = v44;
        At<u64>(frame, 0x18) = v45;
        u64 v46 = (u64)Got_7101822E08;
        __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v47 = At<u32>((void*)m77, 0x10);
        u32 v48 = At<u32>((void*)m77, 0x14);
        u32 m89;
        u64 m87;
        if ((s32)v47 >= (s32)v48) {
            u32 t83 = (u32)(v48 << 1);  // cold
            At<u64>(frame, 0x8) = m77;  // cold
            u32 t84 = (u32)((v48 == 0x0u) ? 0x4u : t83);  // cold
            u64 t85 = (u64)(s32)t84;  // cold
            Fn_71001453D0(m77, t85);  // cold
            u64 v49 = At<u64>(frame, 0x8);  // cold
            u32 v50 = At<u32>((void*)v49, 0x10);  // cold
            m89 = v50;  // cold
            m87 = v49;  // cold
        } else {
            m89 = v47;
            m87 = m77;
        }
        u32 t86 = (u32)(m89 + 0x1u);
        u64 t87 = (u64)(s32)m89;
        At<u32>((void*)m87, 0x10) = t86;
        u64 v51 = At<u64>((void*)m87, 0x18);
        u64 t88 = (u64)(v51 + (t87 << 6));
        u64 v52 = At<u64>(frame, 0x10);
        u64 v53 = At<u64>(frame, 0x18);
        At<u32>((void*)t88, 0x0) = (u32)a1;
        At<u32>((void*)t88, 0x4) = (u32)a2;
        At<u32>((void*)t88, 0x18) = v43;
        At<u16>((void*)t88, 0x1C) = 0x0;
        At<u8>((void*)t88, 0x1E) = 0x2;
        At<u64>((void*)t88, 0x20) = 0x0;
        At<u64>((void*)t88, 0x28) = v46;
        At<u64>((void*)t88, 0x8) = v52;
        At<u64>((void*)t88, 0x10) = v53;
        __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>((void*)t88, 0x30) = 0x0;
        At<u64>((void*)t88, 0x38) = v46;
        __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 m95;
        u32 t98 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m95 = t98;
        if ((s32)m95 <= (s32)0x0u) {
            u64 v54 = At<u64>((void*)v46, 0x0);  // cold
            u64 v55 = At<u64>((void*)v54, 0x8);  // cold
            ((u64 (*)(u64))v55)(v46);  // cold
        }
        u32 m103;
        u32 t102 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m103 = t102;
        if ((s32)m103 <= (s32)0x0u) {
            u64 v56 = At<u64>((void*)v46, 0x0);  // cold
            u64 v57 = At<u64>((void*)v56, 0x8);  // cold
            ((u64 (*)(u64))v57)(v46);  // cold
        }
    }
}
