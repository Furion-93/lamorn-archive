// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182E6B0 __asm__("g_710182E6B0");
extern u64 G_710182E9C0 __asm__("g_710182E9C0");
void Fn_7100134850(void*, void*, void*) __asm__("Fn_7100134850");
Pair2 Fn_7100134DDC(void*, void*, u64) __asm__("Fn_7100134DDC");

struct Obj3E4C40 {
    u8 mPad0[0x978];
    u64 mUnk978;  // 0x978
};

u64 Fn_71003E4C40(Obj3E4C40* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u64 a6) __asm__("Fn_71003E4C40");

// 0x71003E4C40
u64 Fn_71003E4C40(Obj3E4C40* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u64 a6) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x40];
    u32 v0 = (u32)At<u8>(a1, 0x78);
    u64 m432;
    if ((u32)(v0 & 0x3u) != 0) {
        u64 v1 = At<u64>(a2, 0x0);
        u64 v2 = At<u64>(a3, 0x10);
        u64 v3 = At<u64>((void*)v1, 0x14);
        u64 m6;
        u64 m5;
        u64 m4;
        if (v2 == 0) {
            u32 v4 = At<u32>((void*)v1, 0xC);
            At<u32>(locC, 0x0) = (u32)a6;
            At<u64>(loc10, 0x28) = 0x38400000640;
            At<u64>(loc10, 0x30) = 0x100000001;
            Pair2 p0 = Fn_7100134DDC(a3, (loc10 + 0x28), (u64)v4);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u32 v5 = At<u32>(locC, 0x0);
            m6 = (u64)v5;
            m5 = y0;
            m4 = r0;
        } else {
            m6 = a6;
            m5 = (u64)(u64)a1;
            m4 = (u64)(u64)self;
        }
        u64 m147;
        u64 m146;
        if ((((u32)m6 >> 0) & 1) != 0) {
            u64 v6 = self->mUnk978;
            u64 v7 = G_710182E6B0;
            ((void (*)(void*, u64, u64, u64, u64, u64, u64))v7)((u8*)v6 + 0x28, 0x12, 0x0, 0x0, 0x0, 0x0, m6);
            At<u64>(loc10, 0x0) = 0x0;
            At<void*>(loc10, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(loc10, 0x28) = v3;
            At<u64>(loc10, 0x30) = 0x100000001;
            Fn_7100134850(a3, (loc10 + 0x28), (loc10 + 0x0));
            u64 v8 = At<u64>(a2, 0x0);
            At<u64>(loc10, 0x28) = 0x0;
            u64 v9 = self->mUnk978;
            At<u64>(loc10, 0x10) = 0x0;
            u64 v10 = At<u64>(loc10, 0x0);
            u32 v11 = At<u32>((void*)v8, 0x14);
            u32 v12 = At<u32>((void*)v8, 0x18);
            u32 v13 = At<u32>((void*)v10, 0x14);
            u32 v14 = At<u32>((void*)v10, 0x18);
            u64 v15 = At<u64>((void*)v8, 0x38);
            u64 v16 = At<u64>((void*)v10, 0x38);
            u32 t4 = (u32)((v11 > 0x1u) ? v11 : 0x0u + 1);
            At<u32>(loc10, 0x30) = 0x0;
            At<u32>(loc10, 0x34) = t4;
            u32 t5 = (u32)((v12 > 0x1u) ? v12 : 0x0u + 1);
            u32 t6 = (u32)((v13 > 0x1u) ? v13 : 0x0u + 1);
            At<u32>(loc10, 0x38) = t5;
            At<u32>(loc10, 0x3C) = 0x1;
            u32 t7 = (u32)((v14 > 0x1u) ? v14 : 0x0u + 1);
            At<u32>(loc10, 0x18) = 0x0;
            At<u32>(loc10, 0x1C) = t6;
            At<u32>(loc10, 0x20) = t7;
            At<u32>(loc10, 0x24) = 0x1;
            u64 v17 = G_710182E9C0;
            Pair2 p3 = ((Pair2 (*)(void*, u64, void*, void*, u64, void*, void*, u64))v17)((u8*)v9 + 0x28, v15, (u8*)v8 + 0x48, (loc10 + 0x28), v16, (u8*)v10 + 0x48, (loc10 + 0x10), 0x0);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            u64 v18 = At<u64>(a1, 0x340);
            u64 v19 = At<u64>(a2, 0x0);
            u64 m24;
            u64 m23;
            if (v18 == v19) {
                m24 = y3;
                m23 = r3;
            } else {
                u64 v20 = At<u64>(a1, 0x348);
                u32 m10;
                u32 t9 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m10 = t9;
                u64 m16;
                u64 m15;
                if ((s32)m10 <= (s32)0x0u) {
                    u64 v21 = At<u64>(a1, 0x348);
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x8);
                    Pair2 p4 = ((Pair2 (*)(u64))v23)(v21);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m16 = y4;
                    m15 = r4;
                } else {
                    m16 = y3;
                    m15 = r3;
                }
                u64 v24 = At<u64>(a2, 0x0);
                At<u64>(a1, 0x340) = v24;
                u64 v25 = At<u64>(a2, 0x8);
                At<u64>(a1, 0x348) = v25;
                __atomic_add_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m24 = m16;
                m23 = m15;
            }
            u64 v26 = At<u64>(a1, 0x360);
            u64 v27 = At<u64>(loc10, 0x0);
            u64 m42;
            u64 m41;
            if (v26 == v27) {
                m42 = m24;
                m41 = m23;
            } else {
                u64 v28 = At<u64>(a1, 0x368);
                u32 m28;
                u32 t17 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m28 = t17;
                u64 m34;
                u64 m33;
                if ((s32)m28 <= (s32)0x0u) {
                    u64 v29 = At<u64>(a1, 0x368);
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x8);
                    Pair2 p5 = ((Pair2 (*)(u64))v31)(v29);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m34 = y5;
                    m33 = r5;
                } else {
                    m34 = m24;
                    m33 = m23;
                }
                u64 v32 = At<u64>(loc10, 0x0);
                u64 v33 = At<u64>(loc10, 0x8);
                At<u64>(a1, 0x360) = v32;
                At<u64>(a1, 0x368) = v33;
                __atomic_add_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m42 = m34;
                m41 = m33;
            }
            u64 v34 = At<u64>(loc10, 0x8);
            u32 m46;
            u32 t25 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m46 = t25;
            u64 m52;
            u64 m51;
            if ((s32)m46 > (s32)0x0u) {
                m52 = m42;
                m51 = m41;
            } else {
                u64 v35 = At<u64>(loc10, 0x8);
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x8);
                Pair2 p6 = ((Pair2 (*)(u64))v37)(v35);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                m52 = y6;
                m51 = r6;
            }
            m147 = m52;
            m146 = m51;
        } else {
            u32 v38 = (u32)At<u8>(a1, 0x79);
            u64 m140;
            u64 m139;
            if (((v38 >> 4) & 1) != 0) {
                u64 v39 = self->mUnk978;
                u64 v40 = G_710182E6B0;
                ((void (*)(void*, u64, u64, u64, u64, u64, u64))v40)((u8*)v39 + 0x28, 0x12, 0x0, 0x0, 0x0, 0x0, m6);
                At<u64>(loc10, 0x0) = 0x0;
                At<void*>(loc10, 0x8) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc10, 0x28) = v3;
                At<u64>(loc10, 0x30) = 0x100000001;
                Fn_7100134850(a3, (loc10 + 0x28), (loc10 + 0x0));
                u64 v41 = At<u64>(a2, 0x0);
                At<u64>(loc10, 0x28) = 0x0;
                u64 v42 = self->mUnk978;
                At<u64>(loc10, 0x10) = 0x0;
                u64 v43 = At<u64>(loc10, 0x0);
                u32 v44 = At<u32>((void*)v41, 0x14);
                u32 v45 = At<u32>((void*)v41, 0x18);
                u32 v46 = At<u32>((void*)v43, 0x14);
                u32 v47 = At<u32>((void*)v43, 0x18);
                u64 v48 = At<u64>((void*)v41, 0x38);
                u64 v49 = At<u64>((void*)v43, 0x38);
                u32 t32 = (u32)((v44 > 0x1u) ? v44 : 0x0u + 1);
                At<u32>(loc10, 0x30) = 0x0;
                At<u32>(loc10, 0x34) = t32;
                u32 t33 = (u32)((v45 > 0x1u) ? v45 : 0x0u + 1);
                u32 t34 = (u32)((v46 > 0x1u) ? v46 : 0x0u + 1);
                At<u32>(loc10, 0x38) = t33;
                At<u32>(loc10, 0x3C) = 0x1;
                u32 t35 = (u32)((v47 > 0x1u) ? v47 : 0x0u + 1);
                At<u32>(loc10, 0x18) = 0x0;
                At<u32>(loc10, 0x1C) = t34;
                At<u32>(loc10, 0x20) = t35;
                At<u32>(loc10, 0x24) = 0x1;
                u64 v50 = G_710182E9C0;
                Pair2 p9 = ((Pair2 (*)(void*, u64, void*, void*, u64, void*, void*, u64))v50)((u8*)v42 + 0x28, v48, (u8*)v41 + 0x48, (loc10 + 0x28), v49, (u8*)v43 + 0x48, (loc10 + 0x10), 0x0);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                u64 v51 = At<u64>(a1, 0x340);
                u64 v52 = At<u64>(a2, 0x0);
                u64 m70;
                u64 m69;
                if (v51 == v52) {
                    m70 = y9;
                    m69 = r9;
                } else {
                    u64 v53 = At<u64>(a1, 0x348);
                    u32 m56;
                    u32 t37 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m56 = t37;
                    u64 m62;
                    u64 m61;
                    if ((s32)m56 <= (s32)0x0u) {
                        u64 v54 = At<u64>(a1, 0x348);
                        u64 v55 = At<u64>((void*)v54, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x8);
                        Pair2 p10 = ((Pair2 (*)(u64))v56)(v54);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        m62 = y10;
                        m61 = r10;
                    } else {
                        m62 = y9;
                        m61 = r9;
                    }
                    u64 v57 = At<u64>(a2, 0x0);
                    At<u64>(a1, 0x340) = v57;
                    u64 v58 = At<u64>(a2, 0x8);
                    At<u64>(a1, 0x348) = v58;
                    __atomic_add_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m70 = m62;
                    m69 = m61;
                }
                u64 v59 = At<u64>(a1, 0x360);
                u64 v60 = At<u64>(loc10, 0x0);
                u64 m88;
                u64 m87;
                if (v59 == v60) {
                    m88 = m70;
                    m87 = m69;
                } else {
                    u64 v61 = At<u64>(a1, 0x368);
                    u32 m74;
                    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m74 = t45;
                    u64 m80;
                    u64 m79;
                    if ((s32)m74 <= (s32)0x0u) {
                        u64 v62 = At<u64>(a1, 0x368);
                        u64 v63 = At<u64>((void*)v62, 0x0);
                        u64 v64 = At<u64>((void*)v63, 0x8);
                        Pair2 p11 = ((Pair2 (*)(u64))v64)(v62);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        m80 = y11;
                        m79 = r11;
                    } else {
                        m80 = m70;
                        m79 = m69;
                    }
                    u64 v65 = At<u64>(loc10, 0x0);
                    u64 v66 = At<u64>(loc10, 0x8);
                    At<u64>(a1, 0x360) = v65;
                    At<u64>(a1, 0x368) = v66;
                    __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m88 = m80;
                    m87 = m79;
                }
                u64 v67 = At<u64>(loc10, 0x8);
                u32 m92;
                u32 t53 = __atomic_sub_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m92 = t53;
                u64 m98;
                u64 m97;
                if ((s32)m92 > (s32)0x0u) {
                    m98 = m88;
                    m97 = m87;
                } else {
                    u64 v68 = At<u64>(loc10, 0x8);
                    u64 v69 = At<u64>((void*)v68, 0x0);
                    u64 v70 = At<u64>((void*)v69, 0x8);
                    Pair2 p12 = ((Pair2 (*)(u64))v70)(v68);
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    m98 = y12;
                    m97 = r12;
                }
                m140 = m98;
                m139 = m97;
            } else {
                u64 v71 = At<u64>(a1, 0x340);
                u64 v72 = At<u64>(a2, 0x0);
                u64 m115;
                u64 m114;
                u64 m113;
                if (v71 == v72) {
                    m115 = v71;
                    m114 = m5;
                    m113 = m4;
                } else {
                    u64 v73 = At<u64>(a1, 0x348);
                    u32 m100;
                    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m100 = t57;
                    u64 m106;
                    u64 m105;
                    if ((s32)m100 <= (s32)0x0u) {
                        u64 v74 = At<u64>(a1, 0x348);
                        u64 v75 = At<u64>((void*)v74, 0x0);
                        u64 v76 = At<u64>((void*)v75, 0x8);
                        Pair2 p13 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64))v76)(v74, m5, 0x0, 0x0, 0x0, 0x0, m6);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        m106 = y13;
                        m105 = r13;
                    } else {
                        m106 = m5;
                        m105 = m4;
                    }
                    u64 v77 = At<u64>(a2, 0x0);
                    At<u64>(a1, 0x340) = v77;
                    u64 v78 = At<u64>(a2, 0x8);
                    At<u64>(a1, 0x348) = v78;
                    __atomic_add_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v79 = At<u64>(a2, 0x0);
                    m115 = v79;
                    m114 = m106;
                    m113 = m105;
                }
                u64 v80 = At<u64>(a1, 0x360);
                u64 m132;
                u64 m131;
                if (v80 == m115) {
                    m132 = m114;
                    m131 = m113;
                } else {
                    u64 v81 = At<u64>(a1, 0x368);
                    u32 m118;
                    u32 t65 = __atomic_sub_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m118 = t65;
                    u64 m124;
                    u64 m123;
                    if ((s32)m118 <= (s32)0x0u) {
                        u64 v82 = At<u64>(a1, 0x368);
                        u64 v83 = At<u64>((void*)v82, 0x0);
                        u64 v84 = At<u64>((void*)v83, 0x8);
                        Pair2 p14 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64))v84)(v82, m114, 0x0, 0x0, 0x0, 0x0, 0x0);
                        u64 r14 = p14.x;
                        u64 y14 = p14.y;
                        m124 = y14;
                        m123 = r14;
                    } else {
                        m124 = m114;
                        m123 = m113;
                    }
                    u64 v85 = At<u64>(a2, 0x0);
                    At<u64>(a1, 0x360) = v85;
                    u64 v86 = At<u64>(a2, 0x8);
                    At<u64>(a1, 0x368) = v86;
                    __atomic_add_fetch((u32*)((u8*)v86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m132 = m124;
                    m131 = m123;
                }
                m140 = m132;
                m139 = m131;
            }
            m147 = m140;
            m146 = m139;
        }
        u64 m205;
        if ((u64)a5 == 0) {
            m205 = m146;
        } else {
            u64 v87 = At<u64>(a1, 0x350);
            void* m173;
            u64 m172;
            u64 m171;
            if (v87 == 0) {
                m173 = a5;
                m172 = m147;
                m171 = m146;
            } else {
                u64 v88 = At<u64>(a5, 0x10);
                u64 m164;
                u64 m163;
                if (v88 == v87) {
                    m164 = m147;
                    m163 = m146;
                } else {
                    u64 v89 = At<u64>(a5, 0x18);
                    u32 m150;
                    u32 t73 = __atomic_sub_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m150 = t73;
                    u64 m156;
                    u64 m155;
                    if ((s32)m150 <= (s32)0x0u) {
                        u64 v90 = At<u64>(a5, 0x18);
                        u64 v91 = At<u64>((void*)v90, 0x0);
                        u64 v92 = At<u64>((void*)v91, 0x8);
                        Pair2 p15 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64))v92)(v90, m147, 0x0, 0x0, 0x0, 0x0, 0x0);
                        u64 r15 = p15.x;
                        u64 y15 = p15.y;
                        m156 = y15;
                        m155 = r15;
                    } else {
                        m156 = m147;
                        m155 = m146;
                    }
                    u64 v93 = At<u64>(a1, 0x350);
                    At<u64>(a5, 0x10) = v93;
                    u64 v94 = At<u64>(a1, 0x358);
                    At<u64>(a5, 0x18) = v94;
                    __atomic_add_fetch((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m164 = m156;
                    m163 = m155;
                }
                m173 = a5;
                m172 = m164;
                m171 = m163;
            }
            u64 v95 = At<u64>(a1, 0x360);
            u64 t80 = (u64)(v3 >> 32);
            u64 m197;
            if (v95 == 0) {
                m197 = m171;
            } else {
                u64 v96 = At<u64>((void*)m173, 0x48);
                u64 m189;
                if (v96 == v95) {
                    m189 = m171;
                } else {
                    u64 v97 = At<u64>((void*)m173, 0x50);
                    u32 m176;
                    u32 t82 = __atomic_sub_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m176 = t82;
                    u64 m181;
                    if ((s32)m176 <= (s32)0x0u) {
                        u64 v98 = At<u64>((void*)m173, 0x50);
                        u64 v99 = At<u64>((void*)v98, 0x0);
                        u64 v100 = At<u64>((void*)v99, 0x8);
                        u64 r16 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v100)(v98, m172, 0x0, 0x0, 0x0, 0x0, 0x0);
                        m181 = r16;
                    } else {
                        m181 = m171;
                    }
                    u64 v101 = At<u64>(a1, 0x360);
                    At<u64>((void*)m173, 0x48) = v101;
                    u64 v102 = At<u64>(a1, 0x368);
                    At<u64>((void*)m173, 0x50) = v102;
                    __atomic_add_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m189 = m181;
                }
                m197 = m189;
            }
            u64 v103 = At<u64>(a1, 0x350);
            f32 m200;
            if (v103 == 0) {
                m200 = 1.0f;
            } else {
                u32 v104 = (u32)At<u8>((void*)v103, 0x25);
                f32 t89 = (f32)__builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v104));
                m200 = t89;
            }
            f32 t90 = (f32)(s32)(u32)v3;
            At<f32>((void*)m173, 0x88) = m200;
            f32 t91 = (f32)(s32)(u32)t80;
            At<f32>((void*)m173, 0x80) = t90;
            At<f32>((void*)m173, 0x84) = t91;
            m205 = m197;
        }
        m432 = m205;
    } else {
        u64 m422;
        if ((((u32)a6 >> 0) & 1) == 0) {
            m422 = (u64)(u64)self;
        } else {
            u64 v105 = At<u64>(a2, 0x0);
            u64 v106 = At<u64>(a3, 0x10);
            u64 v107 = At<u64>((void*)v105, 0x14);
            u64 m215;
            u64 m214;
            u64 m213;
            if (v106 == 0) {
                u32 v108 = At<u32>((void*)v105, 0xC);
                At<u32>(locC, 0x0) = (u32)a6;
                At<u64>(loc10, 0x28) = 0x38400000640;
                At<u64>(loc10, 0x30) = 0x100000001;
                Pair2 p17 = Fn_7100134DDC(a3, (loc10 + 0x28), (u64)v108);
                u64 r17 = p17.x;
                u64 y17 = p17.y;
                u32 v109 = At<u32>(locC, 0x0);
                m215 = (u64)v109;
                m214 = y17;
                m213 = r17;
            } else {
                m215 = a6;
                m214 = (u64)(u64)a1;
                m213 = (u64)(u64)self;
            }
            u64 m356;
            u64 m355;
            if ((((u32)m215 >> 0) & 1) != 0) {
                u64 v110 = self->mUnk978;
                u64 v111 = G_710182E6B0;
                ((void (*)(void*, u64, u64, u64, u64, u64, u64))v111)((u8*)v110 + 0x28, 0x12, 0x0, 0x0, 0x0, 0x0, m215);
                At<u64>(loc10, 0x0) = 0x0;
                At<void*>(loc10, 0x8) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc10, 0x28) = v107;
                At<u64>(loc10, 0x30) = 0x100000001;
                Fn_7100134850(a3, (loc10 + 0x28), (loc10 + 0x0));
                u64 v112 = At<u64>(a2, 0x0);
                At<u64>(loc10, 0x28) = 0x0;
                u64 v113 = self->mUnk978;
                At<u64>(loc10, 0x10) = 0x0;
                u64 v114 = At<u64>(loc10, 0x0);
                u32 v115 = At<u32>((void*)v112, 0x14);
                u32 v116 = At<u32>((void*)v112, 0x18);
                u32 v117 = At<u32>((void*)v114, 0x14);
                u32 v118 = At<u32>((void*)v114, 0x18);
                u64 v119 = At<u64>((void*)v112, 0x38);
                u64 v120 = At<u64>((void*)v114, 0x38);
                u32 t96 = (u32)((v115 > 0x1u) ? v115 : 0x0u + 1);
                At<u32>(loc10, 0x30) = 0x0;
                At<u32>(loc10, 0x34) = t96;
                u32 t97 = (u32)((v116 > 0x1u) ? v116 : 0x0u + 1);
                u32 t98 = (u32)((v117 > 0x1u) ? v117 : 0x0u + 1);
                At<u32>(loc10, 0x38) = t97;
                At<u32>(loc10, 0x3C) = 0x1;
                u32 t99 = (u32)((v118 > 0x1u) ? v118 : 0x0u + 1);
                At<u32>(loc10, 0x18) = 0x0;
                At<u32>(loc10, 0x1C) = t98;
                At<u32>(loc10, 0x20) = t99;
                At<u32>(loc10, 0x24) = 0x1;
                u64 v121 = G_710182E9C0;
                Pair2 p20 = ((Pair2 (*)(void*, u64, void*, void*, u64, void*, void*, u64))v121)((u8*)v113 + 0x28, v119, (u8*)v112 + 0x48, (loc10 + 0x28), v120, (u8*)v114 + 0x48, (loc10 + 0x10), 0x0);
                u64 r20 = p20.x;
                u64 y20 = p20.y;
                u64 v122 = At<u64>(a1, 0x340);
                u64 v123 = At<u64>(a2, 0x0);
                u64 m233;
                u64 m232;
                if (v122 == v123) {
                    m233 = y20;
                    m232 = r20;
                } else {
                    u64 v124 = At<u64>(a1, 0x348);
                    u32 m219;
                    u32 t101 = __atomic_sub_fetch((u32*)((u8*)v124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m219 = t101;
                    u64 m225;
                    u64 m224;
                    if ((s32)m219 <= (s32)0x0u) {
                        u64 v125 = At<u64>(a1, 0x348);
                        u64 v126 = At<u64>((void*)v125, 0x0);
                        u64 v127 = At<u64>((void*)v126, 0x8);
                        Pair2 p21 = ((Pair2 (*)(u64))v127)(v125);
                        u64 r21 = p21.x;
                        u64 y21 = p21.y;
                        m225 = y21;
                        m224 = r21;
                    } else {
                        m225 = y20;
                        m224 = r20;
                    }
                    u64 v128 = At<u64>(a2, 0x0);
                    At<u64>(a1, 0x340) = v128;
                    u64 v129 = At<u64>(a2, 0x8);
                    At<u64>(a1, 0x348) = v129;
                    __atomic_add_fetch((u32*)((u8*)v129 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m233 = m225;
                    m232 = m224;
                }
                u64 v130 = At<u64>(a1, 0x360);
                u64 v131 = At<u64>(loc10, 0x0);
                u64 m251;
                u64 m250;
                if (v130 == v131) {
                    m251 = m233;
                    m250 = m232;
                } else {
                    u64 v132 = At<u64>(a1, 0x368);
                    u32 m237;
                    u32 t109 = __atomic_sub_fetch((u32*)((u8*)v132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m237 = t109;
                    u64 m243;
                    u64 m242;
                    if ((s32)m237 <= (s32)0x0u) {
                        u64 v133 = At<u64>(a1, 0x368);
                        u64 v134 = At<u64>((void*)v133, 0x0);
                        u64 v135 = At<u64>((void*)v134, 0x8);
                        Pair2 p22 = ((Pair2 (*)(u64))v135)(v133);
                        u64 r22 = p22.x;
                        u64 y22 = p22.y;
                        m243 = y22;
                        m242 = r22;
                    } else {
                        m243 = m233;
                        m242 = m232;
                    }
                    u64 v136 = At<u64>(loc10, 0x0);
                    u64 v137 = At<u64>(loc10, 0x8);
                    At<u64>(a1, 0x360) = v136;
                    At<u64>(a1, 0x368) = v137;
                    __atomic_add_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m251 = m243;
                    m250 = m242;
                }
                u64 v138 = At<u64>(loc10, 0x8);
                u32 m255;
                u32 t117 = __atomic_sub_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m255 = t117;
                u64 m261;
                u64 m260;
                if ((s32)m255 > (s32)0x0u) {
                    m261 = m251;
                    m260 = m250;
                } else {
                    u64 v139 = At<u64>(loc10, 0x8);
                    u64 v140 = At<u64>((void*)v139, 0x0);
                    u64 v141 = At<u64>((void*)v140, 0x8);
                    Pair2 p23 = ((Pair2 (*)(u64))v141)(v139);
                    u64 r23 = p23.x;
                    u64 y23 = p23.y;
                    m261 = y23;
                    m260 = r23;
                }
                m356 = m261;
                m355 = m260;
            } else {
                u32 v142 = (u32)At<u8>(a1, 0x79);
                u64 m349;
                u64 m348;
                if (((v142 >> 4) & 1) != 0) {
                    u64 v143 = self->mUnk978;
                    u64 v144 = G_710182E6B0;
                    ((void (*)(void*, u64, u64, u64, u64, u64, u64))v144)((u8*)v143 + 0x28, 0x12, 0x0, 0x0, 0x0, 0x0, m215);
                    At<u64>(loc10, 0x0) = 0x0;
                    At<void*>(loc10, 0x8) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>(loc10, 0x28) = v107;
                    At<u64>(loc10, 0x30) = 0x100000001;
                    Fn_7100134850(a3, (loc10 + 0x28), (loc10 + 0x0));
                    u64 v145 = At<u64>(a2, 0x0);
                    At<u64>(loc10, 0x28) = 0x0;
                    u64 v146 = self->mUnk978;
                    At<u64>(loc10, 0x10) = 0x0;
                    u64 v147 = At<u64>(loc10, 0x0);
                    u32 v148 = At<u32>((void*)v145, 0x14);
                    u32 v149 = At<u32>((void*)v145, 0x18);
                    u32 v150 = At<u32>((void*)v147, 0x14);
                    u32 v151 = At<u32>((void*)v147, 0x18);
                    u64 v152 = At<u64>((void*)v145, 0x38);
                    u64 v153 = At<u64>((void*)v147, 0x38);
                    u32 t124 = (u32)((v148 > 0x1u) ? v148 : 0x0u + 1);
                    At<u32>(loc10, 0x30) = 0x0;
                    At<u32>(loc10, 0x34) = t124;
                    u32 t125 = (u32)((v149 > 0x1u) ? v149 : 0x0u + 1);
                    u32 t126 = (u32)((v150 > 0x1u) ? v150 : 0x0u + 1);
                    At<u32>(loc10, 0x38) = t125;
                    At<u32>(loc10, 0x3C) = 0x1;
                    u32 t127 = (u32)((v151 > 0x1u) ? v151 : 0x0u + 1);
                    At<u32>(loc10, 0x18) = 0x0;
                    At<u32>(loc10, 0x1C) = t126;
                    At<u32>(loc10, 0x20) = t127;
                    At<u32>(loc10, 0x24) = 0x1;
                    u64 v154 = G_710182E9C0;
                    Pair2 p26 = ((Pair2 (*)(void*, u64, void*, void*, u64, void*, void*, u64))v154)((u8*)v146 + 0x28, v152, (u8*)v145 + 0x48, (loc10 + 0x28), v153, (u8*)v147 + 0x48, (loc10 + 0x10), 0x0);
                    u64 r26 = p26.x;
                    u64 y26 = p26.y;
                    u64 v155 = At<u64>(a1, 0x340);
                    u64 v156 = At<u64>(a2, 0x0);
                    u64 m279;
                    u64 m278;
                    if (v155 == v156) {
                        m279 = y26;
                        m278 = r26;
                    } else {
                        u64 v157 = At<u64>(a1, 0x348);
                        u32 m265;
                        u32 t129 = __atomic_sub_fetch((u32*)((u8*)v157 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m265 = t129;
                        u64 m271;
                        u64 m270;
                        if ((s32)m265 <= (s32)0x0u) {
                            u64 v158 = At<u64>(a1, 0x348);
                            u64 v159 = At<u64>((void*)v158, 0x0);
                            u64 v160 = At<u64>((void*)v159, 0x8);
                            Pair2 p27 = ((Pair2 (*)(u64))v160)(v158);
                            u64 r27 = p27.x;
                            u64 y27 = p27.y;
                            m271 = y27;
                            m270 = r27;
                        } else {
                            m271 = y26;
                            m270 = r26;
                        }
                        u64 v161 = At<u64>(a2, 0x0);
                        At<u64>(a1, 0x340) = v161;
                        u64 v162 = At<u64>(a2, 0x8);
                        At<u64>(a1, 0x348) = v162;
                        __atomic_add_fetch((u32*)((u8*)v162 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m279 = m271;
                        m278 = m270;
                    }
                    u64 v163 = At<u64>(a1, 0x360);
                    u64 v164 = At<u64>(loc10, 0x0);
                    u64 m297;
                    u64 m296;
                    if (v163 == v164) {
                        m297 = m279;
                        m296 = m278;
                    } else {
                        u64 v165 = At<u64>(a1, 0x368);
                        u32 m283;
                        u32 t137 = __atomic_sub_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m283 = t137;
                        u64 m289;
                        u64 m288;
                        if ((s32)m283 <= (s32)0x0u) {
                            u64 v166 = At<u64>(a1, 0x368);
                            u64 v167 = At<u64>((void*)v166, 0x0);
                            u64 v168 = At<u64>((void*)v167, 0x8);
                            Pair2 p28 = ((Pair2 (*)(u64))v168)(v166);
                            u64 r28 = p28.x;
                            u64 y28 = p28.y;
                            m289 = y28;
                            m288 = r28;
                        } else {
                            m289 = m279;
                            m288 = m278;
                        }
                        u64 v169 = At<u64>(loc10, 0x0);
                        u64 v170 = At<u64>(loc10, 0x8);
                        At<u64>(a1, 0x360) = v169;
                        At<u64>(a1, 0x368) = v170;
                        __atomic_add_fetch((u32*)((u8*)v170 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m297 = m289;
                        m296 = m288;
                    }
                    u64 v171 = At<u64>(loc10, 0x8);
                    u32 m301;
                    u32 t145 = __atomic_sub_fetch((u32*)((u8*)v171 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m301 = t145;
                    u64 m307;
                    u64 m306;
                    if ((s32)m301 > (s32)0x0u) {
                        m307 = m297;
                        m306 = m296;
                    } else {
                        u64 v172 = At<u64>(loc10, 0x8);
                        u64 v173 = At<u64>((void*)v172, 0x0);
                        u64 v174 = At<u64>((void*)v173, 0x8);
                        Pair2 p29 = ((Pair2 (*)(u64))v174)(v172);
                        u64 r29 = p29.x;
                        u64 y29 = p29.y;
                        m307 = y29;
                        m306 = r29;
                    }
                    m349 = m307;
                    m348 = m306;
                } else {
                    u64 v175 = At<u64>(a1, 0x340);
                    u64 v176 = At<u64>(a2, 0x0);
                    u64 m324;
                    u64 m323;
                    u64 m322;
                    if (v175 == v176) {
                        m324 = v175;
                        m323 = m214;
                        m322 = m213;
                    } else {
                        u64 v177 = At<u64>(a1, 0x348);
                        u32 m309;
                        u32 t149 = __atomic_sub_fetch((u32*)((u8*)v177 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m309 = t149;
                        u64 m315;
                        u64 m314;
                        if ((s32)m309 <= (s32)0x0u) {
                            u64 v178 = At<u64>(a1, 0x348);
                            u64 v179 = At<u64>((void*)v178, 0x0);
                            u64 v180 = At<u64>((void*)v179, 0x8);
                            Pair2 p30 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64))v180)(v178, m214, 0x0, 0x0, 0x0, 0x0, m215);
                            u64 r30 = p30.x;
                            u64 y30 = p30.y;
                            m315 = y30;
                            m314 = r30;
                        } else {
                            m315 = m214;
                            m314 = m213;
                        }
                        u64 v181 = At<u64>(a2, 0x0);
                        At<u64>(a1, 0x340) = v181;
                        u64 v182 = At<u64>(a2, 0x8);
                        At<u64>(a1, 0x348) = v182;
                        __atomic_add_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v183 = At<u64>(a2, 0x0);
                        m324 = v183;
                        m323 = m315;
                        m322 = m314;
                    }
                    u64 v184 = At<u64>(a1, 0x360);
                    u64 m341;
                    u64 m340;
                    if (v184 == m324) {
                        m341 = m323;
                        m340 = m322;
                    } else {
                        u64 v185 = At<u64>(a1, 0x368);
                        u32 m327;
                        u32 t157 = __atomic_sub_fetch((u32*)((u8*)v185 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m327 = t157;
                        u64 m333;
                        u64 m332;
                        if ((s32)m327 <= (s32)0x0u) {
                            u64 v186 = At<u64>(a1, 0x368);
                            u64 v187 = At<u64>((void*)v186, 0x0);
                            u64 v188 = At<u64>((void*)v187, 0x8);
                            Pair2 p31 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64))v188)(v186, m323, 0x0, 0x0, 0x0, 0x0, 0x0);
                            u64 r31 = p31.x;
                            u64 y31 = p31.y;
                            m333 = y31;
                            m332 = r31;
                        } else {
                            m333 = m323;
                            m332 = m322;
                        }
                        u64 v189 = At<u64>(a2, 0x0);
                        At<u64>(a1, 0x360) = v189;
                        u64 v190 = At<u64>(a2, 0x8);
                        At<u64>(a1, 0x368) = v190;
                        __atomic_add_fetch((u32*)((u8*)v190 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m341 = m333;
                        m340 = m332;
                    }
                    m349 = m341;
                    m348 = m340;
                }
                m356 = m349;
                m355 = m348;
            }
            u64 m414;
            if ((u64)(u64)a5 == 0) {
                m414 = m355;
            } else {
                u64 v191 = At<u64>(a1, 0x350);
                void* m382;
                u64 m381;
                u64 m380;
                if (v191 == 0) {
                    m382 = a5;
                    m381 = m356;
                    m380 = m355;
                } else {
                    u64 v192 = At<u64>(a5, 0x10);
                    u64 m373;
                    u64 m372;
                    if (v192 == v191) {
                        m373 = m356;
                        m372 = m355;
                    } else {
                        u64 v193 = At<u64>(a5, 0x18);
                        u32 m359;
                        u32 t165 = __atomic_sub_fetch((u32*)((u8*)v193 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m359 = t165;
                        u64 m365;
                        u64 m364;
                        if ((s32)m359 <= (s32)0x0u) {
                            u64 v194 = At<u64>(a5, 0x18);
                            u64 v195 = At<u64>((void*)v194, 0x0);
                            u64 v196 = At<u64>((void*)v195, 0x8);
                            Pair2 p32 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64))v196)(v194, m356, 0x0, 0x0, 0x0, 0x0, 0x0);
                            u64 r32 = p32.x;
                            u64 y32 = p32.y;
                            m365 = y32;
                            m364 = r32;
                        } else {
                            m365 = m356;
                            m364 = m355;
                        }
                        u64 v197 = At<u64>(a1, 0x350);
                        At<u64>(a5, 0x10) = v197;
                        u64 v198 = At<u64>(a1, 0x358);
                        At<u64>(a5, 0x18) = v198;
                        __atomic_add_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m373 = m365;
                        m372 = m364;
                    }
                    m382 = a5;
                    m381 = m373;
                    m380 = m372;
                }
                u64 v199 = At<u64>(a1, 0x360);
                u64 t172 = (u64)(v107 >> 32);
                u64 m406;
                if (v199 == 0) {
                    m406 = m380;
                } else {
                    u64 v200 = At<u64>((void*)m382, 0x48);
                    u64 m398;
                    if (v200 == v199) {
                        m398 = m380;
                    } else {
                        u64 v201 = At<u64>((void*)m382, 0x50);
                        u32 m385;
                        u32 t174 = __atomic_sub_fetch((u32*)((u8*)v201 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m385 = t174;
                        u64 m390;
                        if ((s32)m385 <= (s32)0x0u) {
                            u64 v202 = At<u64>((void*)m382, 0x50);
                            u64 v203 = At<u64>((void*)v202, 0x0);
                            u64 v204 = At<u64>((void*)v203, 0x8);
                            u64 r33 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v204)(v202, m381, 0x0, 0x0, 0x0, 0x0, 0x0);
                            m390 = r33;
                        } else {
                            m390 = m380;
                        }
                        u64 v205 = At<u64>(a1, 0x360);
                        At<u64>((void*)m382, 0x48) = v205;
                        u64 v206 = At<u64>(a1, 0x368);
                        At<u64>((void*)m382, 0x50) = v206;
                        __atomic_add_fetch((u32*)((u8*)v206 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m398 = m390;
                    }
                    m406 = m398;
                }
                u64 v207 = At<u64>(a1, 0x350);
                f32 m409;
                if (v207 == 0) {
                    m409 = 1.0f;
                } else {
                    u32 v208 = (u32)At<u8>((void*)v207, 0x25);
                    f32 t181 = (f32)__builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v208));
                    m409 = t181;
                }
                f32 t182 = (f32)(s32)(u32)v107;
                At<f32>((void*)m382, 0x88) = m409;
                f32 t183 = (f32)(s32)(u32)t172;
                At<f32>((void*)m382, 0x80) = t182;
                At<f32>((void*)m382, 0x84) = t183;
                m414 = m406;
            }
            m422 = m414;
        }
        m432 = m422;
    }
    return m432;
}
