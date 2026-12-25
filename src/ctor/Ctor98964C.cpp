// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_71001E2200(void*) __asm__("Fn_71001E2200");
Floats3f Fn_71006A9EB0(void*, u64, void*) __asm__("Fn_71006A9EB0");
void Fn_7100802FC0(void*, void*, void*) __asm__("Fn_7100802FC0");
void Fn_710098985C(void*, void*) __asm__("Fn_710098985C");
u64 Fn_7100AE8A70(void*, u64, void*) __asm__("Fn_7100AE8A70");

struct Obj98964C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_710098964C(Obj98964C* self, u64 a1, u8* a2) __asm__("Fn_710098964C");

// 0x710098964C
u32 Fn_710098964C(Obj98964C* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x68];
    Floats3f r0 = Fn_71006A9EB0(self, a1, a2);
    u64 v0 = self->mUnk20;
    At<f32>(loc8, 0x5C) = r0.f0;
    At<f32>(loc8, 0x60) = r0.f1;
    At<f32>(loc8, 0x64) = r0.f2;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x3C);
    f32 t0 = __builtin_fabsf(r0.f0 - v2);
    f32 v3 = At<f32>(G_71013BEE0C, 0);
    u32 m114;
    if (t0 < v3) {
        f32 v4 = At<f32>((void*)v1, 0x40);  // warm 1
        f32 t1 = __builtin_fabsf(r0.f1 - v4);  // warm 1
        u32 m75;  // warm 1
        if (!(t1 < v3)) {  // warm 1
            u64 v5 = At<u64>(a2, 0x0);  // warm 1
            u32 m34;  // warm 1
            if (v5 == 0) {  // warm 1
                u64 r1 = Fn_7100AE8A70(self, a1, (loc8 + 0x5C));  // warm 1
                u32 m6;  // warm 1
                if ((((u32)r1 >> 0) & 1) == 0) {  // warm 1
                    m6 = 0x0;  // warm 1
                } else {
                    At<u8>(loc8, 0x50) = 0x1;  // cold
                    u64 v6 = At<u64>(a2, 0x0);  // cold
                    u64 v7 = At<u64>(a2, 0x8);  // cold
                    At<u64>(loc8, 0x10) = v6;  // cold
                    At<u64>(loc8, 0x18) = v7;  // cold
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u64 v8 = At<u64>(a2, 0x10);  // cold
                    u64 v9 = At<u64>(a2, 0x18);  // cold
                    At<u64>(loc8, 0x20) = v8;  // cold
                    At<u64>(loc8, 0x28) = v9;  // cold
                    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u64 v10 = At<u64>(a2, 0x20);  // cold
                    u64 v11 = At<u64>(a2, 0x28);  // cold
                    __builtin_memcpy((u8*)loc8 + 0x40, (u8*)a2 + 0x30, 0xD);
                    At<u64>(loc8, 0x30) = v10;  // cold
                    At<u64>(loc8, 0x38) = v11;  // cold
                    u64 v13 = At<u64>(a2, 0x35);  // cold
                    At<u64>(loc8, 0x45) = v13;  // cold
                    Fn_710098985C((u8*)self + 0x1D8, (loc8 + 0x10));  // cold
                    u32 v14 = (u32)At<u8>(loc8, 0x50);  // cold
                    if (!(v14 == 0)) {  // cold
                        Fn_71001E2200((loc8 + 0x10));  // cold
                    }
                    m6 = 0x1;  // cold
                }
                m34 = m6;  // cold
            } else {
                u64 v15 = At<u64>((void*)v5, 0x0);  // cold
                u64 v16 = At<u64>((void*)v15, 0x20);  // cold
                u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32))v16)(v5, v3, t1, r0.f2, v4);  // cold
                u32 v17 = (u32)At<u8>((void*)r4, 0x134);  // cold
                u32 m32;  // cold
                if (v17 == 0) {  // cold
                    u64 r5 = Fn_7100AE8A70(self, a1, (loc8 + 0x5C));  // cold
                    u32 m14;  // cold
                    if ((((u32)r5 >> 0) & 1) == 0) {  // cold
                        m14 = 0x0;  // cold
                    } else {
                        At<u8>(loc8, 0x50) = 0x1;  // cold
                        u64 v18 = At<u64>(a2, 0x0);  // cold
                        u64 v19 = At<u64>(a2, 0x8);  // cold
                        At<u64>(loc8, 0x10) = v18;  // cold
                        At<u64>(loc8, 0x18) = v19;  // cold
                        __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u64 v20 = At<u64>(a2, 0x10);  // cold
                        u64 v21 = At<u64>(a2, 0x18);  // cold
                        At<u64>(loc8, 0x20) = v20;  // cold
                        At<u64>(loc8, 0x28) = v21;  // cold
                        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u64 v22 = At<u64>(a2, 0x20);  // cold
                        u64 v23 = At<u64>(a2, 0x28);  // cold
                        u64 v24 = At<u64>(a2, 0x30);  // cold
                        At<u64>(loc8, 0x40) = v24;  // cold
                        At<u64>(loc8, 0x30) = v22;  // cold
                        At<u64>(loc8, 0x38) = v23;  // cold
                        u64 v25 = At<u64>(a2, 0x35);  // cold
                        At<u64>(loc8, 0x45) = v25;  // cold
                        Fn_710098985C((u8*)self + 0x1D8, (loc8 + 0x10));  // cold
                        u32 v26 = (u32)At<u8>(loc8, 0x50);  // cold
                        if (!(v26 == 0)) {  // cold
                            Fn_71001E2200((loc8 + 0x10));  // cold
                        }
                        m14 = 0x1;  // cold
                    }
                    m32 = m14;  // cold
                } else {
                    At<u8>(loc8, 0x50) = 0x1;  // cold
                    u64 v27 = At<u64>(a2, 0x0);  // cold
                    u64 v28 = At<u64>(a2, 0x8);  // cold
                    At<u64>(loc8, 0x10) = v27;  // cold
                    At<u64>(loc8, 0x18) = v28;  // cold
                    __atomic_add_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u64 v29 = At<u64>(a2, 0x10);  // cold
                    u64 v30 = At<u64>(a2, 0x18);  // cold
                    At<u64>(loc8, 0x20) = v29;  // cold
                    At<u64>(loc8, 0x28) = v30;  // cold
                    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u64 v31 = At<u64>(a2, 0x20);  // cold
                    u64 v32 = At<u64>(a2, 0x28);  // cold
                    u64 v33 = At<u64>(a2, 0x30);  // cold
                    At<u64>(loc8, 0x40) = v33;  // cold
                    At<u64>(loc8, 0x30) = v31;  // cold
                    At<u64>(loc8, 0x38) = v32;  // cold
                    Fn_710098985C((u8*)self + 0x1D8, (loc8 + 0x10));  // cold
                    u32 v35 = (u32)At<u8>(loc8, 0x50);  // cold
                    if (v35 != 0) {  // cold
                        Fn_71001E2200((loc8 + 0x10));  // cold
                    }
                    u64 v36 = At<u64>(a2, 0x0);  // cold
                    u64 v37 = At<u64>(a2, 0x8);  // cold
                    At<u64>(loc8, 0x0) = v36;  // cold
                    At<u64>(loc8, 0x8) = v37;  // cold
                    __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    Fn_7100802FC0(self, (loc8 + 0x0), (loc8 + 0x5C));  // cold
                    u64 v38 = At<u64>(loc8, 0x8);  // cold
                    u32 m25;  // cold
                    u32 t31 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m25 = t31;  // cold
                    if ((s32)m25 <= (s32)0x0u) {  // cold
                        u64 v39 = At<u64>(loc8, 0x8);  // cold
                        u64 v40 = At<u64>((void*)v39, 0x0);  // cold
                        u64 v41 = At<u64>((void*)v40, 0x8);  // cold
                        ((void (*)(u64))v41)(v39);  // cold
                    }
                    m32 = 0x1;  // cold
                }
                m34 = m32;  // cold
            }
            m75 = m34;  // cold
        } else {
            f32 v42 = At<f32>((void*)v1, 0x44);  // cold
            f32 t34 = __builtin_fabsf(r0.f2 - v42);  // cold
            u32 m72;  // cold
            if (!(t34 < v3)) {  // cold
                u64 v43 = At<u64>(a2, 0x0);  // cold
                u32 m70;  // cold
                if (v43 == 0) {  // cold
                    u64 r12 = Fn_7100AE8A70(self, a1, (loc8 + 0x5C));  // cold
                    u32 m42;  // cold
                    if ((((u32)r12 >> 0) & 1) == 0) {  // cold
                        m42 = 0x0;  // cold
                    } else {
                        At<u8>(loc8, 0x50) = 0x1;  // cold
                        u64 v44 = At<u64>(a2, 0x0);  // cold
                        u64 v45 = At<u64>(a2, 0x8);  // cold
                        At<u64>(loc8, 0x10) = v44;  // cold
                        At<u64>(loc8, 0x18) = v45;  // cold
                        __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u64 v46 = At<u64>(a2, 0x10);  // cold
                        u64 v47 = At<u64>(a2, 0x18);  // cold
                        At<u64>(loc8, 0x20) = v46;  // cold
                        At<u64>(loc8, 0x28) = v47;  // cold
                        __atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u64 v48 = At<u64>(a2, 0x20);  // cold
                        u64 v49 = At<u64>(a2, 0x28);  // cold
                        u64 v50 = At<u64>(a2, 0x30);  // cold
                        At<u64>(loc8, 0x40) = v50;  // cold
                        At<u64>(loc8, 0x30) = v48;  // cold
                        At<u64>(loc8, 0x38) = v49;  // cold
                        u64 v51 = At<u64>(a2, 0x35);  // cold
                        At<u64>(loc8, 0x45) = v51;  // cold
                        Fn_710098985C((u8*)self + 0x1D8, (loc8 + 0x10));  // cold
                        u32 v52 = (u32)At<u8>(loc8, 0x50);  // cold
                        if (!(v52 == 0)) {  // cold
                            Fn_71001E2200((loc8 + 0x10));  // cold
                        }
                        m42 = 0x1;  // cold
                    }
                    m70 = m42;  // cold
                } else {
                    u64 v53 = At<u64>((void*)v43, 0x0);  // cold
                    u64 v54 = At<u64>((void*)v53, 0x20);  // cold
                    u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32))v54)(v43, v3, t34, r0.f2, v4);  // cold
                    u32 v55 = (u32)At<u8>((void*)r15, 0x134);  // cold
                    u32 m68;  // cold
                    if (v55 == 0) {  // cold
                        u64 r16 = Fn_7100AE8A70(self, a1, (loc8 + 0x5C));  // cold
                        u32 m50;  // cold
                        if ((((u32)r16 >> 0) & 1) == 0) {  // cold
                            m50 = 0x0;  // cold
                        } else {
                            At<u8>(loc8, 0x50) = 0x1;  // cold
                            u64 v56 = At<u64>(a2, 0x0);  // cold
                            u64 v57 = At<u64>(a2, 0x8);  // cold
                            At<u64>(loc8, 0x10) = v56;  // cold
                            At<u64>(loc8, 0x18) = v57;  // cold
                            __atomic_add_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            u64 v58 = At<u64>(a2, 0x10);  // cold
                            u64 v59 = At<u64>(a2, 0x18);  // cold
                            At<u64>(loc8, 0x20) = v58;  // cold
                            At<u64>(loc8, 0x28) = v59;  // cold
                            __atomic_add_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            u64 v60 = At<u64>(a2, 0x20);  // cold
                            u64 v61 = At<u64>(a2, 0x28);  // cold
                            u64 v62 = At<u64>(a2, 0x30);  // cold
                            At<u64>(loc8, 0x40) = v62;  // cold
                            At<u64>(loc8, 0x30) = v60;  // cold
                            At<u64>(loc8, 0x38) = v61;  // cold
                            u64 v63 = At<u64>(a2, 0x35);  // cold
                            At<u64>(loc8, 0x45) = v63;  // cold
                            Fn_710098985C((u8*)self + 0x1D8, (loc8 + 0x10));  // cold
                            u32 v64 = (u32)At<u8>(loc8, 0x50);  // cold
                            if (!(v64 == 0)) {  // cold
                                Fn_71001E2200((loc8 + 0x10));  // cold
                            }
                            m50 = 0x1;  // cold
                        }
                        m68 = m50;  // cold
                    } else {
                        At<u8>(loc8, 0x50) = 0x1;  // cold
                        u64 v65 = At<u64>(a2, 0x0);  // cold
                        u64 v66 = At<u64>(a2, 0x8);  // cold
                        At<u64>(loc8, 0x10) = v65;  // cold
                        At<u64>(loc8, 0x18) = v66;  // cold
                        __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u64 v67 = At<u64>(a2, 0x10);  // cold
                        u64 v68 = At<u64>(a2, 0x18);  // cold
                        At<u64>(loc8, 0x20) = v67;  // cold
                        At<u64>(loc8, 0x28) = v68;  // cold
                        __atomic_add_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u64 v69 = At<u64>(a2, 0x20);  // cold
                        u64 v70 = At<u64>(a2, 0x28);  // cold
                        u64 v71 = At<u64>(a2, 0x30);  // cold
                        At<u64>(loc8, 0x40) = v71;  // cold
                        At<u64>(loc8, 0x30) = v69;  // cold
                        At<u64>(loc8, 0x38) = v70;  // cold
                        u64 v72 = At<u64>(a2, 0x35);  // cold
                        At<u64>(loc8, 0x45) = v72;  // cold
                        Fn_710098985C((u8*)self + 0x1D8, (loc8 + 0x10));  // cold
                        u32 v73 = (u32)At<u8>(loc8, 0x50);  // cold
                        if (v73 != 0) {  // cold
                            Fn_71001E2200((loc8 + 0x10));  // cold
                        }
                        u64 v74 = At<u64>(a2, 0x0);  // cold
                        u64 v75 = At<u64>(a2, 0x8);  // cold
                        At<u64>(loc8, 0x0) = v74;  // cold
                        At<u64>(loc8, 0x8) = v75;  // cold
                        __atomic_add_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        Fn_7100802FC0(self, (loc8 + 0x0), (loc8 + 0x5C));  // cold
                        u64 v76 = At<u64>(loc8, 0x8);  // cold
                        u32 m61;  // cold
                        u32 t64 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m61 = t64;  // cold
                        if ((s32)m61 <= (s32)0x0u) {  // cold
                            u64 v77 = At<u64>(loc8, 0x8);  // cold
                            u64 v78 = At<u64>((void*)v77, 0x0);  // cold
                            u64 v79 = At<u64>((void*)v78, 0x8);  // cold
                            ((void (*)(u64))v79)(v77);  // cold
                        }
                        m68 = 0x1;  // cold
                    }
                    m70 = m68;  // cold
                }
                m72 = m70;  // cold
            } else {
                m72 = 0x0;  // cold
            }
            m75 = m72;  // cold
        }
        m114 = m75;  // cold
    } else {
        u64 v80 = At<u64>(a2, 0x0);
        u32 m112;
        if (v80 == 0) {
            u64 r23 = Fn_7100AE8A70(self, a1, (loc8 + 0x5C));  // cold
            u32 m84;  // cold
            if ((((u32)r23 >> 0) & 1) == 0) {  // cold
                m84 = 0x0;  // cold
            } else {
                At<u8>(loc8, 0x50) = 0x1;  // cold
                u64 v81 = At<u64>(a2, 0x0);  // cold
                u64 v82 = At<u64>(a2, 0x8);  // cold
                At<u64>(loc8, 0x10) = v81;  // cold
                At<u64>(loc8, 0x18) = v82;  // cold
                __atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u64 v83 = At<u64>(a2, 0x10);  // cold
                u64 v84 = At<u64>(a2, 0x18);  // cold
                At<u64>(loc8, 0x20) = v83;  // cold
                At<u64>(loc8, 0x28) = v84;  // cold
                __atomic_add_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u64 v85 = At<u64>(a2, 0x20);  // cold
                u64 v86 = At<u64>(a2, 0x28);  // cold
                u64 v87 = At<u64>(a2, 0x30);  // cold
                At<u64>(loc8, 0x40) = v87;  // cold
                At<u64>(loc8, 0x30) = v85;  // cold
                At<u64>(loc8, 0x38) = v86;  // cold
                u64 v88 = At<u64>(a2, 0x35);  // cold
                At<u64>(loc8, 0x45) = v88;  // cold
                Fn_710098985C((u8*)self + 0x1D8, (loc8 + 0x10));  // cold
                u32 v89 = (u32)At<u8>(loc8, 0x50);  // cold
                if (!(v89 == 0)) {  // cold
                    Fn_71001E2200((loc8 + 0x10));  // cold
                }
                m84 = 0x1;  // cold
            }
            m112 = m84;  // cold
        } else {
            u64 v90 = At<u64>((void*)v80, 0x0);
            u64 v91 = At<u64>((void*)v90, 0x20);
            u64 r26 = ((u64 (*)(u64, f32, f32, f32, f32))v91)(v80, v3, r0.f1, r0.f2, t0);
            u32 v92 = (u32)At<u8>((void*)r26, 0x134);
            u32 m110;
            if (v92 == 0) {
                u64 r27 = Fn_7100AE8A70(self, a1, (loc8 + 0x5C));  // cold
                u32 m92;  // cold
                if ((((u32)r27 >> 0) & 1) == 0) {  // cold
                    m92 = 0x0;  // cold
                } else {
                    At<u8>(loc8, 0x50) = 0x1;  // cold
                    u64 v93 = At<u64>(a2, 0x0);  // cold
                    u64 v94 = At<u64>(a2, 0x8);  // cold
                    At<u64>(loc8, 0x10) = v93;  // cold
                    At<u64>(loc8, 0x18) = v94;  // cold
                    __atomic_add_fetch((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u64 v95 = At<u64>(a2, 0x10);  // cold
                    u64 v96 = At<u64>(a2, 0x18);  // cold
                    At<u64>(loc8, 0x20) = v95;  // cold
                    At<u64>(loc8, 0x28) = v96;  // cold
                    __atomic_add_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u64 v97 = At<u64>(a2, 0x20);  // cold
                    u64 v98 = At<u64>(a2, 0x28);  // cold
                    u64 v99 = At<u64>(a2, 0x30);  // cold
                    At<u64>(loc8, 0x40) = v99;  // cold
                    At<u64>(loc8, 0x30) = v97;  // cold
                    At<u64>(loc8, 0x38) = v98;  // cold
                    u64 v100 = At<u64>(a2, 0x35);  // cold
                    At<u64>(loc8, 0x45) = v100;  // cold
                    Fn_710098985C((u8*)self + 0x1D8, (loc8 + 0x10));  // cold
                    u32 v101 = (u32)At<u8>(loc8, 0x50);  // cold
                    if (!(v101 == 0)) {  // cold
                        Fn_71001E2200((loc8 + 0x10));  // cold
                    }
                    m92 = 0x1;  // cold
                }
                m110 = m92;  // cold
            } else {
                At<u8>(loc8, 0x50) = 0x1;
                u64 v102 = At<u64>(a2, 0x0);
                u64 v103 = At<u64>(a2, 0x8);
                At<u64>(loc8, 0x10) = v102;
                At<u64>(loc8, 0x18) = v103;
                __atomic_add_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v104 = At<u64>(a2, 0x10);
                u64 v105 = At<u64>(a2, 0x18);
                At<u64>(loc8, 0x20) = v104;
                At<u64>(loc8, 0x28) = v105;
                __atomic_add_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v106 = At<u64>(a2, 0x20);
                u64 v107 = At<u64>(a2, 0x28);
                u64 v108 = At<u64>(a2, 0x30);
                At<u64>(loc8, 0x40) = v108;
                At<u64>(loc8, 0x30) = v106;
                At<u64>(loc8, 0x38) = v107;
                u64 v109 = At<u64>(a2, 0x35);
                At<u64>(loc8, 0x45) = v109;
                Fn_710098985C((u8*)self + 0x1D8, (loc8 + 0x10));
                u32 v110 = (u32)At<u8>(loc8, 0x50);
                if (v110 != 0) {
                    Fn_71001E2200((loc8 + 0x10));  // cold
                }
                u64 v111 = At<u64>(a2, 0x0);
                u64 v112 = At<u64>(a2, 0x8);
                At<u64>(loc8, 0x0) = v111;
                At<u64>(loc8, 0x8) = v112;
                __atomic_add_fetch((u32*)((u8*)v112 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                Fn_7100802FC0(self, (loc8 + 0x0), (loc8 + 0x5C));
                u64 v113 = At<u64>(loc8, 0x8);
                u32 m103;
                u32 t96 = __atomic_sub_fetch((u32*)((u8*)v113 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m103 = t96;
                if ((s32)m103 <= (s32)0x0u) {
                    u64 v114 = At<u64>(loc8, 0x8);  // cold
                    u64 v115 = At<u64>((void*)v114, 0x0);  // cold
                    u64 v116 = At<u64>((void*)v115, 0x8);  // cold
                    ((void (*)(u64))v116)(v114);  // cold
                }
                m110 = 0x1;
            }
            m112 = m110;
        }
        m114 = m112;
    }
    return m114;
}
