// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101780908[] __asm__("g_7101780908");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u64 G_7101822EC0 __asm__("g_7101822EC0");
extern u64 G_7101822EC8 __asm__("g_7101822EC8");
extern f32 G_71018303A8 __asm__("g_71018303A8");
u64 Fn_710041E3A0(void*, u64) __asm__("Fn_710041E3A0");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjE3F700 {
    u8 mPad0[0xE8];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
};

u32 InitE3F700(ObjE3F700* self, u64 a1);

// 0x7100E3F700
u32 InitE3F700(ObjE3F700* self, u64 a1) {
    alignas(16) u8 frame[0xF0];
    u32 v0 = self->mUnkE8;
    u32 v1 = self->mUnkFC;
    u32 m16;
    if (v1 < v0) {
        u64 t0 = (u64)(s32)v0;  // cold
        u64 t1 = (u64)(t0 << 4);  // cold
        Pair2 p0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u64 v2 = self->mUnk100;  // cold
        u64 v3 = (u64)(s32)self->mUnkF8;  // cold
        u64 m11;  // cold
        if ((u32)v3 != 0) {  // cold
            u64 t2 = (u64)(v2 + (v3 << 4));  // cold
            u64 v4 = (u64)Got_7101822E08;  // cold
            u64 l0 = r0;  // cold
            u64 l1 = v2;  // cold
            for (;;) {  // cold
                u64 v5 = At<u64>((void*)l1, 0x0);  // cold
                At<u64>((void*)l0, 0x0) = v5;  // cold
                u64 v6 = At<u64>((void*)l1, 0x8);  // cold
                At<u64>((void*)l0, 0x8) = v6;  // cold
                At<u64>((void*)l1, 0x0) = 0x0;  // cold
                At<u64>((void*)l1, 0x8) = v4;  // cold
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                if ((u64)((u64)l1 + 0x10) != t2) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk100;  // warm 1
            u64 v8 = (u64)(s32)self->mUnkF8;  // warm 1
            u64 m9;  // warm 1
            if ((u32)v8 == 0) {  // warm 1
                m9 = v7;  // warm 1
            } else {
                u64 t7 = (u64)(v7 + (v8 << 4));  // warm 2
                u64 l3 = v7;  // warm 2
                for (;;) {  // warm 2
                    u64 v9 = At<u64>((void*)l3, 0x8);  // warm 2
                    u32 m5;  // warm 2
                    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
                    m5 = t9;  // warm 2
                    if ((s32)m5 <= (s32)0x0u) {  // warm 2
                        u64 v10 = At<u64>((void*)l3, 0x8);  // warm 2
                        u64 v11 = At<u64>((void*)v10, 0x0);  // warm 2
                        u64 v12 = At<u64>((void*)v11, 0x8);  // warm 2
                        Pair2 p1 = ((Pair2 (*)(u64))v12)(v10);  // warm 2
                        u64 y1 = p1.y;  // warm 2
                    }
                    if ((u64)((u64)l3 + 0x10) != t7) {  // warm 4
                        u64 nl3 = (u64)((u64)l3 + 0x10);  // warm 4
                        l3 = nl3;  // warm 4
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v13 = self->mUnk100;  // warm 6
                m9 = v13;  // warm 6
            }
            m11 = m9;  // warm 7
        } else {
            m11 = v2;  // warm 8
        }
        if (m11 != 0) {  // warm 9
            HeapFree((void*)m11);  // warm 9
        }
        self->mUnkFC = v0;  // warm 13
        u32 v20 = self->mUnkE8;  // warm 13
        self->mUnk100 = r0;  // warm 13
        m16 = v20;  // warm 13
    } else {
        m16 = v0;
    }
    bool m120;
    if (m16 == 0) {
        m120 = 0x1;
    } else {
        At<void*>(frame, 0x88) = (u8*)self + 0x8;
        u64 t17 = (u64)((u64)(u64)((frame + 0x18)) | 0x4ull);
        u64 v21 = (u64)Got_7101822E08;
        bool m113;
        u64 l6 = 0x41800000;
        u64 l7 = (u64)(u64)(G_7101780908 + 0x10);
        u64 l8 = 0xFFFFFFFFFFFFFFFF;
        u64 l9 = 0x0;
        u64 l10 = t17;
        for (;;) {
            At<u32>(frame, 0x18) = 0xFFFFFFFF;
            At<u64>((void*)l10, 0x0) = 0x0;
            At<u64>((void*)l10, 0x8) = 0x0;
            At<u64>(frame, 0x3C) = l8;
            At<u32>(frame, 0x44) = (u32)l8;
            At<u64>(frame, 0x68) = v21;
            At<u64>(frame, 0x2C) = l8;
            At<u64>(frame, 0x34) = l8;
            At<u64>(frame, 0x48) = 0x4180000000000000;
            At<u64>(frame, 0x50) = 0xFFFFFFFF00000000;
            At<u64>(frame, 0x58) = 0xFFFFFFFF;
            At<u64>(frame, 0x60) = 0x0;
            __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(frame, 0x70) = 0x0;
            At<u64>(frame, 0x78) = v21;
            __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v22 = self->mUnkF0;
            u64 t26 = (u64)(v22 + l9 * 0x48ull);
            __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v23 = self->mUnk110;
            u32 v24 = At<u32>((void*)t26, 0x34);
            u32 v25 = At<u32>((void*)t26, 0x38);
            u32 v26 = At<u32>((void*)t26, 0x2C);
            u32 v27 = At<u32>((void*)t26, 0x30);
            u32 v28 = At<u32>((void*)t26, 0x3C);
            u32 v29 = At<u32>((void*)t26, 0x40);
            u64 v30 = G_7101822EC0;
            u32 v31 = (u32)At<u8>((void*)v30, 0x0);
            u32 m23;
            if (v31 != 0) {
                u32 t31 = (u32)(((v27 == 0x0u) ? v26 != 0x1u : 1) ? v27 : 0x0u + 1);
                m23 = t31;
            } else {
                m23 = v27;
            }
            u32 v32 = At<u32>((void*)t26, 0x0);
            At<u32>(frame, 0x18) = v32;
            u32 v33 = At<u32>((void*)t26, 0x4);
            At<u32>(frame, 0x2C) = v33;
            u32 v34 = At<u32>((void*)t26, 0x8);
            At<u32>(frame, 0x20) = v34;
            u32 v35 = At<u32>((void*)t26, 0xC);
            At<u32>(frame, 0x24) = v35;
            u32 v36 = At<u32>((void*)t26, 0x10);
            At<u32>(frame, 0x28) = v36;
            u32 v37 = At<u32>((void*)t26, 0x18);
            At<u32>(frame, 0x30) = v26;
            At<u32>(frame, 0x34) = m23;
            f32 v38 = G_71018303A8;
            u64 v39 = G_7101822EC8;
            At<u32>(frame, 0x38) = v24;
            At<u32>(frame, 0x3C) = v25;
            At<u32>(frame, 0x40) = v28;
            At<u64>(frame, 0x44) = 0xFFFFFFFF;
            At<u32>(frame, 0x4C) = (u32)l6;
            At<u32>(frame, 0x54) = 0xFFFFFFFF;
            u32 v40 = At<u32>((void*)v39, 0x0);
            f32 t32 = v38 + 0.0f;
            u32 t33 = (u32)(v40 + v29);
            u32 t34 = (u32)(((s32)t33 < (s32)0x4u) ? t33 : 0x4u);
            At<f32>(frame, 0x50) = t32;
            u32 t35 = (u32)(t34 & ~ (u32)((s32)t34 >> 31));
            At<u32>(frame, 0x58) = t35;
            At<u32>(frame, 0x5C) = v37;
            u64 v41 = At<u64>(frame, 0x60);
            if (!(v41 == 0)) {
                u64 v42 = At<u64>(frame, 0x68);
                u32 m25;
                u32 t37 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m25 = t37;
                if ((s32)m25 <= (s32)0x0u) {
                    u64 v43 = At<u64>(frame, 0x68);
                    u64 v44 = At<u64>((void*)v43, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x8);
                    ((void (*)(u64, f32))v45)(v43, t32);
                }
                At<u64>(frame, 0x60) = 0x0;
                At<u64>(frame, 0x68) = v21;
                __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 t44 = (u64)(v23 + (l9 << 4));
            u64 v46 = At<u64>(frame, 0x70);
            u64 v47 = At<u64>((void*)t44, 0x0);
            if (!(v46 == v47)) {
                u64 v48 = At<u64>(frame, 0x78);
                u32 m38;
                u32 t46 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m38 = t46;
                if ((s32)m38 <= (s32)0x0u) {
                    u64 v49 = At<u64>(frame, 0x78);
                    u64 v50 = At<u64>((void*)v49, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x8);
                    ((void (*)(u64))v51)(v49);
                }
                u64 v52 = At<u64>((void*)t44, 0x0);
                At<u64>(frame, 0x70) = v52;
                u64 v53 = At<u64>((void*)t44, 0x8);
                At<u64>(frame, 0x78) = v53;
                __atomic_add_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u32 m51;
            u32 t54 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m51 = t54;
            if ((s32)m51 <= (s32)0x0u) {
                u64 v54 = At<u64>((void*)v21, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x8);
                ((void (*)(u64))v55)(v21);
            }
            u64 v56 = At<u64>(frame, 0x88);
            u64 r6 = Fn_710041E3A0((frame + 0x18), v56);
            if (r6 == 0) {
                __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 14
                u32 m58;  // warm 14
                u32 t62 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 14
                m58 = t62;  // warm 14
                if ((s32)m58 <= (s32)0x0u) {  // warm 14
                    u64 v57 = At<u64>((void*)v21, 0x0);  // warm 14
                    u64 v58 = At<u64>((void*)v57, 0x8);  // warm 14
                    ((void (*)(u64))v58)(v21);  // warm 14
                }
                u64 v59 = At<u64>(frame, 0x78);  // warm 15
                u32 m62;  // warm 15
                u32 t66 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 15
                m62 = t66;  // warm 15
                if ((s32)m62 <= (s32)0x0u) {  // warm 15
                    u64 v60 = At<u64>(frame, 0x78);  // warm 15
                    u64 v61 = At<u64>((void*)v60, 0x0);  // warm 15
                    u64 v62 = At<u64>((void*)v61, 0x8);  // warm 15
                    ((void (*)(u64))v62)(v60);  // warm 15
                }
                u64 v63 = At<u64>(frame, 0x68);  // warm 16
                u32 m66;  // warm 16
                u32 t70 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 16
                m66 = t70;  // warm 16
                if ((s32)m66 <= (s32)0x0u) {  // warm 16
                    u64 v64 = At<u64>(frame, 0x68);  // warm 16
                    u64 v65 = At<u64>((void*)v64, 0x0);  // warm 16
                    u64 v66 = At<u64>((void*)v65, 0x8);  // warm 16
                    ((void (*)(u64))v66)(v64);  // warm 16
                }
                m113 = 0x0;  // warm 17
                break;
            } else {
                Pair2 p10 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                At<u64>((void*)r10, 0x0) = l7;
                At<u64>((void*)r10, 0x10) = r6;
                At<u32>((void*)r10, 0x8) = 0x1;
                u32 v67 = self->mUnkF8;
                u32 v68 = self->mUnkFC;
                u32 m97;
                u64 m94;
                u64 m95;
                u64 m96;
                if ((s32)v67 >= (s32)v68) {
                    u32 t73 = (u32)(v68 << 1);
                    u32 t74 = (u32)((v68 == 0x0u) ? 0x4u : t73);
                    At<u64>(frame, 0x10) = (u64)t74;
                    u32 m91;
                    u64 m88;
                    u64 m89;
                    u64 m90;
                    if (v68 >= t74) {
                        m91 = v67;
                        m88 = l6;
                        m89 = l7;
                        m90 = l8;
                    } else {
                        u64 v69 = At<u64>(frame, 0x10);
                        At<u64>(frame, 0x8) = l7;
                        u64 t75 = (u64)((u64)((s64)(u64)(v69 << 32) >> 32) << 4);
                        Pair2 p11 = Fn__ZnamPKcPv(t75, G_71013B3A56, 0x0);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        u64 v70 = self->mUnk100;
                        u64 v71 = (u64)(s32)self->mUnkF8;
                        u64 m82;
                        if ((u32)v71 != 0) {
                            u64 t76 = (u64)(v70 + (v71 << 4));
                            u64 l11 = v70;
                            u64 l12 = r11;
                            for (;;) {
                                u64 v72 = At<u64>((void*)l11, 0x0);
                                At<u64>((void*)l12, 0x0) = v72;
                                u64 v73 = At<u64>((void*)l11, 0x8);
                                At<u64>((void*)l12, 0x8) = v73;
                                At<u64>((void*)l11, 0x0) = 0x0;
                                At<u64>((void*)l11, 0x8) = v21;
                                __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                if ((u64)((u64)l11 + 0x10) != t76) {
                                    u64 nl11 = (u64)((u64)l11 + 0x10);
                                    u64 nl12 = (u64)((u64)l12 + 0x10);
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v74 = self->mUnk100;
                            u64 v75 = (u64)(s32)self->mUnkF8;
                            u64 m79;
                            if ((u32)v75 == 0) {
                                m79 = v74;
                            } else {
                                u64 t81 = (u64)(v74 + (v75 << 4));
                                At<u64>(frame, 0x0) = t81;
                                u64 l14 = v74;
                                for (;;) {
                                    u64 v76 = At<u64>((void*)l14, 0x8);
                                    u32 m74;
                                    u32 t83 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m74 = t83;
                                    if ((s32)m74 <= (s32)0x0u) {
                                        u64 v77 = At<u64>((void*)l14, 0x8);
                                        u64 v78 = At<u64>((void*)v77, 0x0);
                                        u64 v79 = At<u64>((void*)v78, 0x8);
                                        Pair2 p12 = ((Pair2 (*)(u64))v79)(v77);
                                        u64 y12 = p12.y;
                                    }
                                    u64 v80 = At<u64>(frame, 0x0);
                                    if ((u64)((u64)l14 + 0x10) != v80) {
                                        u64 nl14 = (u64)((u64)l14 + 0x10);
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v81 = self->mUnk100;
                                m79 = v81;
                            }
                            m82 = m79;
                        } else {
                            m82 = v70;
                        }
                        if (m82 != 0) {
                            HeapFree((void*)m82);
                        }
                        u32 v88 = self->mUnkF8;
                        self->mUnk100 = r11;
                        u64 v89 = At<u64>(frame, 0x10);
                        u64 v90 = At<u64>(frame, 0x8);
                        self->mUnkFC = (u32)v89;
                        m91 = v88;
                        m88 = 0x41800000;
                        m89 = v90;
                        m90 = 0xFFFFFFFFFFFFFFFF;
                    }
                    m97 = m91;
                    m94 = m88;
                    m95 = m89;
                    m96 = m90;
                } else {
                    m97 = v67;
                    m94 = l6;
                    m95 = l7;
                    m96 = l8;
                }
                u64 v91 = self->mUnk100;
                u32 t91 = (u32)(m97 + 0x1u);
                self->mUnkF8 = t91;
                u64 t92 = (u64)(v91 + ((u64)(s32)m97 << 4));
                At<u64>((void*)t92, 0x0) = r6;
                At<u64>((void*)t92, 0x8) = r10;
                __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m102;
                u32 t98 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m102 = t98;
                if ((s32)m102 <= (s32)0x0u) {
                    u64 v92 = At<u64>((void*)v21, 0x0);
                    u64 v93 = At<u64>((void*)v92, 0x8);
                    Pair2 p14 = ((Pair2 (*)(u64))v93)(v21);
                    u64 y14 = p14.y;
                }
                u64 v94 = At<u64>(frame, 0x78);
                u32 m106;
                u32 t102 = __atomic_sub_fetch((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m106 = t102;
                if ((s32)m106 <= (s32)0x0u) {
                    u64 v95 = At<u64>(frame, 0x78);
                    u64 v96 = At<u64>((void*)v95, 0x0);
                    u64 v97 = At<u64>((void*)v96, 0x8);
                    Pair2 p15 = ((Pair2 (*)(u64))v97)(v95);
                    u64 y15 = p15.y;
                }
                u64 v98 = At<u64>(frame, 0x68);
                u32 m110;
                u32 t106 = __atomic_sub_fetch((u32*)((u8*)v98 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m110 = t106;
                if ((s32)m110 <= (s32)0x0u) {
                    u64 v99 = At<u64>(frame, 0x68);
                    u64 v100 = At<u64>((void*)v99, 0x0);
                    u64 v101 = At<u64>((void*)v100, 0x8);
                    Pair2 p16 = ((Pair2 (*)(u64))v101)(v99);
                    u64 y16 = p16.y;
                }
                u64 v102 = (u64)(s32)self->mUnkE8;
                if ((u64)((u64)l9 + 0x1) < v102) {
                    u64 nl6 = m94;
                    u64 nl7 = m95;
                    u64 nl8 = m96;
                    u64 nl9 = (u64)((u64)l9 + 0x1);
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m113 = 0x1;
                    break;
                }
            }
        }
        m120 = m113;
    }
    return m120;
}
