// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101796510[] __asm__("g_7101796510");
extern u8 G_7101796820[] __asm__("g_7101796820");
extern u8 G_71017969A8[] __asm__("g_71017969A8");
extern u8 G_7101851604[] __asm__("g_7101851604") __attribute__((aligned(4)));
extern u8 G_710185161C[] __asm__("g_710185161C") __attribute__((aligned(4)));
extern u8 G_7101851624[] __asm__("g_7101851624") __attribute__((aligned(4)));
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_71000A6308(u64) __asm__("Fn_71000A6308");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj39E200 {
    u64 mUnk00;  // 0x00
};

u64 Init39E200(Obj39E200* self, u8* a1);

// 0x710039E200
u64 Init39E200(Obj39E200* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    At<u32>(frame, 0xC) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 m10;
    if (v1 == 0) {
        u64 r0 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
        u32 m1;
        u32 t1 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        At<u32>((void*)r0, 0x0) = m1;
        At<u32>((void*)r0, 0x2C) = 0x0;
        At<u8>((void*)r0, 0x28) = 0x18;
        At<u64>((void*)r0, 0x8) = v0;
        At<u64>((void*)r0, 0x10) = 0x0;
        At<u64>((void*)r0, 0x18) = 0x0;
        At<u64>((void*)r0, 0x20) = 0x0;
        __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
        u64 v2 = At<u64>((void*)v0, 0x0);
        At<u64>((void*)v0, 0x10) = r0;
        u64 v3 = At<u64>((void*)v2, 0x118);
        ((void (*)(u64))v3)(v0);
        u64 v4 = At<u64>((void*)v0, 0x10);
        Fn_71000A6308(v4);
        u64 v5 = At<u64>((void*)v0, 0x10);
        m10 = v5;
    } else {
        m10 = v1;
    }
    u32 v6 = (u32)At<u8>((void*)m10, 0x28);
    u64 m227;
    if (((v6 >> 0) & 1) == 0) {
        u64 v7 = At<u64>(a1, 0x0);
        At<u32>(frame, 0x8) = 0x0;
        u64 v8 = At<u64>((void*)v7, 0x10);
        u64 m21;
        if (v8 == 0) {
            u64 r3 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
            u32 m12;
            u32 t9 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
            m12 = t9;
            At<u32>((void*)r3, 0x0) = m12;
            At<u32>((void*)r3, 0x2C) = 0x0;
            At<u8>((void*)r3, 0x28) = 0x18;
            At<u64>((void*)r3, 0x8) = v7;
            At<u64>((void*)r3, 0x10) = 0x0;
            At<u64>((void*)r3, 0x18) = 0x0;
            At<u64>((void*)r3, 0x20) = 0x0;
            __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
            u64 v9 = At<u64>((void*)v7, 0x0);
            At<u64>((void*)v7, 0x10) = r3;
            u64 v10 = At<u64>((void*)v9, 0x118);
            ((void (*)(u64))v10)(v7);
            u64 v11 = At<u64>((void*)v7, 0x10);
            Fn_71000A6308(v11);
            u64 v12 = At<u64>((void*)v7, 0x10);
            m21 = v12;
        } else {
            m21 = v8;
        }
        u32 v13 = (u32)At<u8>((void*)m21, 0x28);
        u64 m108;
        if (((v13 >> 0) & 1) == 0) {
            u64 r6 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            u64 v14 = self->mUnk00;
            u64 v15 = At<u64>(a1, 0x0);
            At<void*>((void*)r6, 0x0) = G_7101788160;
            At<u64>((void*)r6, 0x10) = 0x0;
            At<u32>((void*)r6, 0x8) = 0x2B0002;
            u32 v16 = At<u32>(G_710185161C, 0);
            u32 t16 = (u32)(v16 + 0x1u);
            At<u32>(G_710185161C, 0) = t16;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>((void*)r6, 0x18) = v14;
            At<u64>((void*)r6, 0x20) = v15;
            At<void*>((void*)r6, 0x0) = G_71017969A8;
            m108 = r6;
        } else {
            u64 v17 = At<u64>(a1, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x78);
            bool r7 = ((bool (*)(u64, void*))v19)(v17, (frame + 0x8));
            u64 m105;
            if (((0x0u >> 0) & 1) == 0) {
                u64 m53;
                if (((0x0u >> 0) & 1) != 0) {
                    u64 v20 = self->mUnk00;
                    if (!(v20 == 0)) {
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x8);
                        ((void (*)(u64))v22)(v20);
                    }
                    f32 v23 = At<f32>(frame, 0xC);
                    f32 t21 = v23 + -1.0f;
                    f32 v24 = At<f32>(G_71013BEEAC, 0);
                    f32 t22 = __builtin_fabsf(t21);
                    u64 m33;
                    if (t22 < v24) {
                        u64 v25 = At<u64>(a1, 0x0);
                        m33 = v25;
                    } else {
                        u64 r9 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        u64 v26 = At<u64>(a1, 0x0);
                        At<void*>((void*)r9, 0x0) = G_7101788160;
                        At<u64>((void*)r9, 0x10) = 0x0;
                        At<u32>((void*)r9, 0x8) = 0x2C0002;
                        u32 v27 = At<u32>(G_7101851624, 0);
                        f32 v28 = At<f32>(frame, 0xC);
                        u32 t23 = (u32)(v27 + 0x1u);
                        At<u32>(G_7101851624, 0) = t23;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<u64>((void*)r9, 0x18) = v26;
                        At<void*>((void*)r9, 0x0) = G_7101796820;
                        At<f32>((void*)r9, 0x20) = v28;
                        m33 = r9;
                    }
                    m53 = m33;
                } else {
                    u64 m50;
                    if (!r7) {
                        u64 r10 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        u64 v29 = self->mUnk00;
                        u64 v30 = At<u64>(a1, 0x0);
                        At<void*>((void*)r10, 0x0) = G_7101788160;
                        At<u64>((void*)r10, 0x10) = 0x0;
                        At<u32>((void*)r10, 0x8) = 0x2B0002;
                        u32 v31 = At<u32>(G_710185161C, 0);
                        u32 t28 = (u32)(v31 + 0x1u);
                        At<u32>(G_710185161C, 0) = t28;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<u64>((void*)r10, 0x18) = v29;
                        At<u64>((void*)r10, 0x20) = v30;
                        At<void*>((void*)r10, 0x0) = G_71017969A8;
                        m50 = r10;
                    } else {
                        u64 v32 = At<u64>(a1, 0x0);
                        if (!(v32 == 0)) {
                            u64 v33 = At<u64>((void*)v32, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x8);
                            ((void (*)(u64))v34)(v32);
                        }
                        f32 v35 = At<f32>(frame, 0x8);
                        f32 t33 = v35 + -1.0f;
                        f32 v36 = At<f32>(G_71013BEEAC, 0);
                        f32 t34 = __builtin_fabsf(t33);
                        u64 m47;
                        if (!(t34 < v36)) {
                            u64 r12 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            u64 v37 = self->mUnk00;
                            At<void*>((void*)r12, 0x0) = G_7101788160;
                            At<u64>((void*)r12, 0x10) = 0x0;
                            At<u32>((void*)r12, 0x8) = 0x2C0002;
                            u32 v38 = At<u32>(G_7101851624, 0);
                            f32 v39 = At<f32>(frame, 0x8);
                            u32 t35 = (u32)(v38 + 0x1u);
                            At<u32>(G_7101851624, 0) = t35;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r12, 0x18) = v37;
                            At<void*>((void*)r12, 0x0) = G_7101796820;
                            At<f32>((void*)r12, 0x20) = v39;
                            m47 = r12;
                        } else {
                            u64 v40 = self->mUnk00;
                            m47 = v40;
                        }
                        m50 = m47;
                    }
                    m53 = m50;
                }
                m105 = m53;
            } else {
                u64 m102;
                if (!r7) {
                    u64 m85;
                    if (((0x0u >> 0) & 1) != 0) {
                        u64 v41 = self->mUnk00;
                        if (!(v41 == 0)) {
                            u64 v42 = At<u64>((void*)v41, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x8);
                            ((void (*)(u64))v43)(v41);
                        }
                        f32 v44 = At<f32>(frame, 0xC);
                        f32 t40 = v44 + -1.0f;
                        f32 v45 = At<f32>(G_71013BEEAC, 0);
                        f32 t41 = __builtin_fabsf(t40);
                        u64 m65;
                        if (t41 < v45) {
                            u64 v46 = At<u64>(a1, 0x0);
                            m65 = v46;
                        } else {
                            u64 r14 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            u64 v47 = At<u64>(a1, 0x0);
                            At<void*>((void*)r14, 0x0) = G_7101788160;
                            At<u64>((void*)r14, 0x10) = 0x0;
                            At<u32>((void*)r14, 0x8) = 0x2C0002;
                            u32 v48 = At<u32>(G_7101851624, 0);
                            f32 v49 = At<f32>(frame, 0xC);
                            u32 t42 = (u32)(v48 + 0x1u);
                            At<u32>(G_7101851624, 0) = t42;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r14, 0x18) = v47;
                            At<void*>((void*)r14, 0x0) = G_7101796820;
                            At<f32>((void*)r14, 0x20) = v49;
                            m65 = r14;
                        }
                        m85 = m65;
                    } else {
                        u64 m82;
                        if (!r7) {
                            u64 r15 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            u64 v50 = self->mUnk00;
                            u64 v51 = At<u64>(a1, 0x0);
                            At<void*>((void*)r15, 0x0) = G_7101788160;
                            At<u64>((void*)r15, 0x10) = 0x0;
                            At<u32>((void*)r15, 0x8) = 0x2B0002;
                            u32 v52 = At<u32>(G_710185161C, 0);
                            u32 t47 = (u32)(v52 + 0x1u);
                            At<u32>(G_710185161C, 0) = t47;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r15, 0x18) = v50;
                            At<u64>((void*)r15, 0x20) = v51;
                            At<void*>((void*)r15, 0x0) = G_71017969A8;
                            m82 = r15;
                        } else {
                            u64 v53 = At<u64>(a1, 0x0);
                            if (!(v53 == 0)) {
                                u64 v54 = At<u64>((void*)v53, 0x0);
                                u64 v55 = At<u64>((void*)v54, 0x8);
                                ((void (*)(u64))v55)(v53);
                            }
                            f32 v56 = At<f32>(frame, 0x8);
                            f32 t52 = v56 + -1.0f;
                            f32 v57 = At<f32>(G_71013BEEAC, 0);
                            f32 t53 = __builtin_fabsf(t52);
                            u64 m79;
                            if (!(t53 < v57)) {
                                u64 r17 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                u64 v58 = self->mUnk00;
                                At<void*>((void*)r17, 0x0) = G_7101788160;
                                At<u64>((void*)r17, 0x10) = 0x0;
                                At<u32>((void*)r17, 0x8) = 0x2C0002;
                                u32 v59 = At<u32>(G_7101851624, 0);
                                f32 v60 = At<f32>(frame, 0x8);
                                u32 t54 = (u32)(v59 + 0x1u);
                                At<u32>(G_7101851624, 0) = t54;
                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                At<u64>((void*)r17, 0x18) = v58;
                                At<void*>((void*)r17, 0x0) = G_7101796820;
                                At<f32>((void*)r17, 0x20) = v60;
                                m79 = r17;
                            } else {
                                u64 v61 = self->mUnk00;
                                m79 = v61;
                            }
                            m82 = m79;
                        }
                        m85 = m82;
                    }
                    m102 = m85;
                } else {
                    u64 v62 = self->mUnk00;
                    if (!(v62 == 0)) {
                        u64 v63 = At<u64>((void*)v62, 0x0);
                        u64 v64 = At<u64>((void*)v63, 0x8);
                        ((void (*)(u64))v64)(v62);
                    }
                    u64 v65 = At<u64>(a1, 0x0);
                    if (!(v65 == 0)) {
                        u64 v66 = At<u64>((void*)v65, 0x0);
                        u64 v67 = At<u64>((void*)v66, 0x8);
                        ((void (*)(u64))v67)(v65);
                    }
                    u64 r20 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    f32 v68 = At<f32>(frame, 0xC);
                    f32 v69 = At<f32>(frame, 0x8);
                    At<void*>((void*)r20, 0x0) = G_7101788160;
                    At<u64>((void*)r20, 0x10) = 0x0;
                    At<u32>((void*)r20, 0x8) = 0x280002;
                    u32 v70 = At<u32>(G_7101851604, 0);
                    f32 t59 = v68 * v69;
                    u32 t60 = (u32)(v70 + 0x1u);
                    At<u32>(G_7101851604, 0) = t60;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<f32>((void*)r20, 0x18) = t59;
                    At<void*>((void*)r20, 0x0) = G_7101796510;
                    m102 = r20;
                }
                m105 = m102;
            }
            m108 = m105;
        }
        m227 = m108;
    } else {
        u64 v71 = self->mUnk00;
        u64 v72 = At<u64>((void*)v71, 0x0);
        u64 v73 = At<u64>((void*)v72, 0x78);
        bool r21 = ((bool (*)(u64, void*))v73)(v71, (frame + 0xC));
        u64 v74 = At<u64>(a1, 0x0);
        At<u32>(frame, 0x8) = 0x0;
        u64 v75 = At<u64>((void*)v74, 0x10);
        u64 m122;
        if (v75 == 0) {
            u64 r22 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
            u32 m113;
            u32 t66 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
            m113 = t66;
            At<u32>((void*)r22, 0x0) = m113;
            At<u32>((void*)r22, 0x2C) = 0x0;
            At<u8>((void*)r22, 0x28) = 0x18;
            At<u64>((void*)r22, 0x8) = v74;
            At<u64>((void*)r22, 0x10) = 0x0;
            At<u64>((void*)r22, 0x18) = 0x0;
            At<u64>((void*)r22, 0x20) = 0x0;
            __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
            u64 v76 = At<u64>((void*)v74, 0x0);
            At<u64>((void*)v74, 0x10) = r22;
            u64 v77 = At<u64>((void*)v76, 0x118);
            ((void (*)(u64))v77)(v74);
            u64 v78 = At<u64>((void*)v74, 0x10);
            Fn_71000A6308(v78);
            u64 v79 = At<u64>((void*)v74, 0x10);
            m122 = v79;
        } else {
            m122 = v75;
        }
        u32 v80 = (u32)At<u8>((void*)m122, 0x28);
        u64 m224;
        if (((v80 >> 0) & 1) == 0) {
            u64 m137;
            if (r21) {
                u64 v81 = self->mUnk00;
                if (!(v81 == 0)) {
                    u64 v82 = At<u64>((void*)v81, 0x0);
                    u64 v83 = At<u64>((void*)v82, 0x8);
                    ((void (*)(u64))v83)(v81);
                }
                f32 v84 = At<f32>(frame, 0xC);
                f32 t73 = v84 + -1.0f;
                f32 v85 = At<f32>(G_71013BEEAC, 0);
                f32 t74 = __builtin_fabsf(t73);
                u64 m132;
                if (t74 < v85) {
                    u64 v86 = At<u64>(a1, 0x0);
                    m132 = v86;
                } else {
                    u64 r26 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                    u64 v87 = At<u64>(a1, 0x0);
                    At<void*>((void*)r26, 0x0) = G_7101788160;
                    At<u64>((void*)r26, 0x10) = 0x0;
                    At<u32>((void*)r26, 0x8) = 0x2C0002;
                    u32 v88 = At<u32>(G_7101851624, 0);
                    f32 v89 = At<f32>(frame, 0xC);
                    u32 t75 = (u32)(v88 + 0x1u);
                    At<u32>(G_7101851624, 0) = t75;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r26, 0x18) = v87;
                    At<void*>((void*)r26, 0x0) = G_7101796820;
                    At<f32>((void*)r26, 0x20) = v89;
                    m132 = r26;
                }
                m137 = m132;
            } else {
                u64 r27 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                u64 v90 = self->mUnk00;
                u64 v91 = At<u64>(a1, 0x0);
                At<void*>((void*)r27, 0x0) = G_7101788160;
                At<u64>((void*)r27, 0x10) = 0x0;
                At<u32>((void*)r27, 0x8) = 0x2B0002;
                u32 v92 = At<u32>(G_710185161C, 0);
                u32 t80 = (u32)(v92 + 0x1u);
                At<u32>(G_710185161C, 0) = t80;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>((void*)r27, 0x18) = v90;
                At<u64>((void*)r27, 0x20) = v91;
                At<void*>((void*)r27, 0x0) = G_71017969A8;
                m137 = r27;
            }
            m224 = m137;
        } else {
            u64 v93 = At<u64>(a1, 0x0);
            u64 v94 = At<u64>((void*)v93, 0x0);
            u64 v95 = At<u64>((void*)v94, 0x78);
            bool r28 = ((bool (*)(u64, void*))v95)(v93, (frame + 0x8));
            u64 m221;
            if (!r21) {
                u64 m169;
                if (r21) {
                    u64 v96 = self->mUnk00;
                    if (!(v96 == 0)) {
                        u64 v97 = At<u64>((void*)v96, 0x0);
                        u64 v98 = At<u64>((void*)v97, 0x8);
                        ((void (*)(u64))v98)(v96);
                    }
                    f32 v99 = At<f32>(frame, 0xC);
                    f32 t85 = v99 + -1.0f;
                    f32 v100 = At<f32>(G_71013BEEAC, 0);
                    f32 t86 = __builtin_fabsf(t85);
                    u64 m149;
                    if (t86 < v100) {
                        u64 v101 = At<u64>(a1, 0x0);
                        m149 = v101;
                    } else {
                        u64 r30 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        u64 v102 = At<u64>(a1, 0x0);
                        At<void*>((void*)r30, 0x0) = G_7101788160;
                        At<u64>((void*)r30, 0x10) = 0x0;
                        At<u32>((void*)r30, 0x8) = 0x2C0002;
                        u32 v103 = At<u32>(G_7101851624, 0);
                        f32 v104 = At<f32>(frame, 0xC);
                        u32 t87 = (u32)(v103 + 0x1u);
                        At<u32>(G_7101851624, 0) = t87;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<u64>((void*)r30, 0x18) = v102;
                        At<void*>((void*)r30, 0x0) = G_7101796820;
                        At<f32>((void*)r30, 0x20) = v104;
                        m149 = r30;
                    }
                    m169 = m149;
                } else {
                    u64 m166;
                    if (!r28) {
                        u64 r31 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        u64 v105 = self->mUnk00;
                        u64 v106 = At<u64>(a1, 0x0);
                        At<void*>((void*)r31, 0x0) = G_7101788160;
                        At<u64>((void*)r31, 0x10) = 0x0;
                        At<u32>((void*)r31, 0x8) = 0x2B0002;
                        u32 v107 = At<u32>(G_710185161C, 0);
                        u32 t92 = (u32)(v107 + 0x1u);
                        At<u32>(G_710185161C, 0) = t92;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<u64>((void*)r31, 0x18) = v105;
                        At<u64>((void*)r31, 0x20) = v106;
                        At<void*>((void*)r31, 0x0) = G_71017969A8;
                        m166 = r31;
                    } else {
                        u64 v108 = At<u64>(a1, 0x0);
                        if (!(v108 == 0)) {
                            u64 v109 = At<u64>((void*)v108, 0x0);
                            u64 v110 = At<u64>((void*)v109, 0x8);
                            ((void (*)(u64))v110)(v108);
                        }
                        f32 v111 = At<f32>(frame, 0x8);
                        f32 t97 = v111 + -1.0f;
                        f32 v112 = At<f32>(G_71013BEEAC, 0);
                        f32 t98 = __builtin_fabsf(t97);
                        u64 m163;
                        if (!(t98 < v112)) {
                            u64 r33 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            u64 v113 = self->mUnk00;
                            At<void*>((void*)r33, 0x0) = G_7101788160;
                            At<u64>((void*)r33, 0x10) = 0x0;
                            At<u32>((void*)r33, 0x8) = 0x2C0002;
                            u32 v114 = At<u32>(G_7101851624, 0);
                            f32 v115 = At<f32>(frame, 0x8);
                            u32 t99 = (u32)(v114 + 0x1u);
                            At<u32>(G_7101851624, 0) = t99;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r33, 0x18) = v113;
                            At<void*>((void*)r33, 0x0) = G_7101796820;
                            At<f32>((void*)r33, 0x20) = v115;
                            m163 = r33;
                        } else {
                            u64 v116 = self->mUnk00;
                            m163 = v116;
                        }
                        m166 = m163;
                    }
                    m169 = m166;
                }
                m221 = m169;
            } else {
                u64 m218;
                if (!r28) {
                    u64 m201;
                    if (r21) {
                        u64 v117 = self->mUnk00;
                        if (!(v117 == 0)) {
                            u64 v118 = At<u64>((void*)v117, 0x0);
                            u64 v119 = At<u64>((void*)v118, 0x8);
                            ((void (*)(u64))v119)(v117);
                        }
                        f32 v120 = At<f32>(frame, 0xC);
                        f32 t104 = v120 + -1.0f;
                        f32 v121 = At<f32>(G_71013BEEAC, 0);
                        f32 t105 = __builtin_fabsf(t104);
                        u64 m181;
                        if (t105 < v121) {
                            u64 v122 = At<u64>(a1, 0x0);
                            m181 = v122;
                        } else {
                            u64 r35 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            u64 v123 = At<u64>(a1, 0x0);
                            At<void*>((void*)r35, 0x0) = G_7101788160;
                            At<u64>((void*)r35, 0x10) = 0x0;
                            At<u32>((void*)r35, 0x8) = 0x2C0002;
                            u32 v124 = At<u32>(G_7101851624, 0);
                            f32 v125 = At<f32>(frame, 0xC);
                            u32 t106 = (u32)(v124 + 0x1u);
                            At<u32>(G_7101851624, 0) = t106;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r35, 0x18) = v123;
                            At<void*>((void*)r35, 0x0) = G_7101796820;
                            At<f32>((void*)r35, 0x20) = v125;
                            m181 = r35;
                        }
                        m201 = m181;
                    } else {
                        u64 m198;
                        if (!r28) {
                            u64 r36 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            u64 v126 = self->mUnk00;
                            u64 v127 = At<u64>(a1, 0x0);
                            At<void*>((void*)r36, 0x0) = G_7101788160;
                            At<u64>((void*)r36, 0x10) = 0x0;
                            At<u32>((void*)r36, 0x8) = 0x2B0002;
                            u32 v128 = At<u32>(G_710185161C, 0);
                            u32 t111 = (u32)(v128 + 0x1u);
                            At<u32>(G_710185161C, 0) = t111;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r36, 0x18) = v126;
                            At<u64>((void*)r36, 0x20) = v127;
                            At<void*>((void*)r36, 0x0) = G_71017969A8;
                            m198 = r36;
                        } else {
                            u64 v129 = At<u64>(a1, 0x0);
                            if (!(v129 == 0)) {
                                u64 v130 = At<u64>((void*)v129, 0x0);
                                u64 v131 = At<u64>((void*)v130, 0x8);
                                ((void (*)(u64))v131)(v129);
                            }
                            f32 v132 = At<f32>(frame, 0x8);
                            f32 t116 = v132 + -1.0f;
                            f32 v133 = At<f32>(G_71013BEEAC, 0);
                            f32 t117 = __builtin_fabsf(t116);
                            u64 m195;
                            if (!(t117 < v133)) {
                                u64 r38 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                u64 v134 = self->mUnk00;
                                At<void*>((void*)r38, 0x0) = G_7101788160;
                                At<u64>((void*)r38, 0x10) = 0x0;
                                At<u32>((void*)r38, 0x8) = 0x2C0002;
                                u32 v135 = At<u32>(G_7101851624, 0);
                                f32 v136 = At<f32>(frame, 0x8);
                                u32 t118 = (u32)(v135 + 0x1u);
                                At<u32>(G_7101851624, 0) = t118;
                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                At<u64>((void*)r38, 0x18) = v134;
                                At<void*>((void*)r38, 0x0) = G_7101796820;
                                At<f32>((void*)r38, 0x20) = v136;
                                m195 = r38;
                            } else {
                                u64 v137 = self->mUnk00;
                                m195 = v137;
                            }
                            m198 = m195;
                        }
                        m201 = m198;
                    }
                    m218 = m201;
                } else {
                    u64 v138 = self->mUnk00;
                    if (!(v138 == 0)) {
                        u64 v139 = At<u64>((void*)v138, 0x0);
                        u64 v140 = At<u64>((void*)v139, 0x8);
                        ((void (*)(u64))v140)(v138);
                    }
                    u64 v141 = At<u64>(a1, 0x0);
                    if (!(v141 == 0)) {
                        u64 v142 = At<u64>((void*)v141, 0x0);
                        u64 v143 = At<u64>((void*)v142, 0x8);
                        ((void (*)(u64))v143)(v141);
                    }
                    u64 r41 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    f32 v144 = At<f32>(frame, 0xC);
                    f32 v145 = At<f32>(frame, 0x8);
                    At<void*>((void*)r41, 0x0) = G_7101788160;
                    At<u64>((void*)r41, 0x10) = 0x0;
                    At<u32>((void*)r41, 0x8) = 0x280002;
                    u32 v146 = At<u32>(G_7101851604, 0);
                    f32 t123 = v144 * v145;
                    u32 t124 = (u32)(v146 + 0x1u);
                    At<u32>(G_7101851604, 0) = t124;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<f32>((void*)r41, 0x18) = t123;
                    At<void*>((void*)r41, 0x0) = G_7101796510;
                    m218 = r41;
                }
                m221 = m218;
            }
            m224 = m221;
        }
        m227 = m224;
    }
    return m227;
}
