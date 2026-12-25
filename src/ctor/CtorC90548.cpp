// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71017FED38[] __asm__("g_71017FED38");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct ObjC90548 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 InitC90548(ObjC90548* self, u8* a1, u8* a2, u8* a3);

// 0x7100C90548
u32 InitC90548(ObjC90548* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x28];
    At<u64>(loc8, 0x10) = (u64)(u64)a1;
    At<void*>(loc8, 0x0) = G_71017FED38;
    At<void*>(loc8, 0x8) = self;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xD8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 v2 = self->mUnk00;
    At<u64>(loc8, 0x18) = r0;
    u64 v3 = At<u64>((void*)v2, 0xB8);
    u64 r1 = ((u64 (*)(void*))v3)(self);
    u32 t0 = (u32)((u32)r1 & 0x1u);
    At<u8>(loc8, 0x21) = 0x0;
    At<u8>(loc8, 0x20) = (u8)t0;
    u32 v4 = At<u32>(a2, 0x0);
    u32 v5 = G_71013CB294;
    u64 m65;
    u32 m66;
    u32 m67;
    if (v4 == v5) {
        m65 = (u64)(u64)self;  // cold
        m66 = 0x0;  // cold
        m67 = 0x0;  // cold
    } else {
        u64 v6 = self->mUnk08;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x58);
        u64 r2 = ((u64 (*)(u64))v8)(v6);
        u64 v9 = (u64)(s32)At<u32>((void*)r2, 0x0);
        u64 m54;
        u32 m55;
        u32 m56;
        if ((u32)v9 == 0) {
            m54 = (u64)(u64)self;  // cold
            m55 = 0x0;  // cold
            m56 = 0x0;  // cold
        } else {
            u64 v10 = At<u64>((void*)r2, 0x8);
            u64 t1 = (u64)(v9 << 4);
            u32 m44;
            u32 m45;
            u64 l0 = t1;
            u64 l1 = 0x0;
            u64 l2 = 0x0;
            u64 l3 = (u64)((u64)v10 + 0x8);
            for (;;) {
                u64 v11 = At<u64>((void*)l3, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x20);
                u64 r3 = ((u64 (*)(u64))v13)(v11);
                u64 v14 = At<u64>((void*)r3, 0x8);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x38);
                u64 r4 = ((u64 (*)(u64))v16)(v14);
                u32 v17 = At<u32>((void*)r4, 0x0);
                u64 v18 = At<u64>((void*)l3, 0x0);
                u32 v19 = At<u32>(a2, 0x0);
                u64 v20 = At<u64>((void*)v18, 0x0);
                u32 m33;
                u32 m34;
                if (v17 == v19) {
                    u64 v21 = At<u64>((void*)v20, 0x20);
                    u64 r5 = ((u64 (*)(u64))v21)(v18);
                    u64 v22 = At<u64>((void*)r5, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0xC8);
                    f32 r6 = ((f32 (*)(u64))v23)(r5);
                    u64 v24 = At<u64>(a3, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x10);
                    u64 r7 = ((u64 (*)(void*))v25)(a3);
                    f32 m20;
                    if ((u32)r7 != 0x3CCA7BB9u) {
                        f32 m12;  // cold
                        if ((u32)r7 != 0x53CA6E7Du) {  // cold
                            f32 m4;  // cold
                            if ((u32)r7 != 0xC826EB23u) {  // cold
                                m4 = 0.0f;  // cold
                            } else {
                                u64 v26 = At<u64>(a1, 0x0);  // cold
                                u64 v27 = At<u64>((void*)v26, 0x28);  // cold
                                u64 r8 = ((u64 (*)(void*))v27)(a1);  // cold
                                f32 v28 = At<f32>(a3, 0x8);  // cold
                                f32 v29 = At<f32>(a3, 0xC);  // cold
                                f32 r9 = Fn_RandomRangeF(r8, v28, v29);  // cold
                                f32 t2 = r6 * r9;  // cold
                                m4 = t2;  // cold
                            }
                            m12 = m4;  // cold
                        } else {
                            f32 v30 = At<f32>(a3, 0x8);  // cold
                            f32 t3 = r6 - v30;  // cold
                            f32 t4 = (t3 >= 0.0f) ? v30 : r6;  // cold
                            m12 = t4;  // cold
                        }
                        m20 = m12;  // cold
                    } else {
                        f32 v31 = At<f32>(a3, 0x8);
                        f32 t5 = r6 * v31;
                        m20 = t5;
                    }
                    u64 v32 = At<u64>((void*)l3, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x18);
                    u64 r10 = ((u64 (*)(u64, f32, f32))v34)(v32, JUNK_S(0), JUNK_S(1));
                    u64 v35 = At<u64>((void*)r10, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x68);
                    u64 r11 = ((u64 (*)(u64, void*, f32))v36)(r10, (loc8 + 0x0), m20);
                    u32 m24;
                    if ((((u32)r11 >> 0) & 1) == 0) {
                        u32 t6 = (u32)(((u32)((u32)l1 & 0xFFu) != 0) ? 1 : 0);  // cold
                        m24 = t6;  // cold
                    } else {
                        m24 = 0x1;
                    }
                    m33 = m24;
                    m34 = 0x1;
                } else {
                    u64 v37 = At<u64>((void*)v20, 0x18);
                    u64 r12 = ((u64 (*)(u64))v37)(v18);
                    u64 v38 = At<u64>((void*)r12, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x98);
                    u64 r13 = ((u64 (*)(u64, void*, void*, void*))v39)(r12, (loc8 + 0x0), a2, a3);
                    u32 t7 = (u32)((u32)r13 | (u32)l1);
                    u32 t8 = (u32)((u32)r13 & 0xFFFFu);
                    u32 t9 = (u32)(((u32)(t7 & 0xFFu) != 0) ? 1 : 0);
                    u32 t10 = (u32)((((u32)((u32)l2 & 0xFFu) == 0) ? t8 > 0xFFu : 1) ? 1 : 0);
                    m33 = t9;
                    m34 = t10;
                }
                u64 t11 = (u64)(l0 - 0x10ull);
                if (l0 != 0x10ull) {
                    u64 nl0 = t11;
                    u64 nl1 = (u64)m33;
                    u64 nl2 = (u64)m34;
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m44 = m33;
                    m45 = m34;
                    break;
                }
            }
            u64 v40 = At<u64>(loc8, 0x8);
            m54 = v40;
            m55 = m44;
            m56 = m45;
        }
        m65 = m54;
        m66 = m55;
        m67 = m56;
    }
    u64 v41 = At<u64>((void*)m65, 0x8);
    u64 v42 = At<u64>((void*)v41, 0x0);
    u64 v43 = At<u64>((void*)v42, 0x38);
    u64 r14 = ((u64 (*)(u64))v43)(v41);
    u64 v44 = At<u64>(loc8, 0x8);
    u64 v45 = At<u64>((void*)v44, 0x0);
    u64 v46 = At<u64>((void*)v45, 0xB8);
    u64 r15 = ((u64 (*)(u64))v46)(v44);
    u32 v47 = (u32)At<u8>(loc8, 0x20);
    if ((((u32)r15 >> 0) & 1) == 0) {
        u32 t12 = (u32)((v47 == 0x0u) ? 1 : 0);
        u32 t13 = (u32)((u32)r15 | t12);
        if (((t13 >> 0) & 1) == 0) {
            u64 v48 = At<u64>(loc8, 0x10);  // cold
            u64 v49 = At<u64>((void*)v48, 0x0);  // cold
            u64 t14 = (u64)&((u64*)((u8*)v49))[0xCull];  // cold
            u64 v50 = At<u64>((void*)t14, 0x0);  // cold
            ((void (*)(u64, u64))v50)(v48, r14);  // cold
        }
    } else {
        if (v47 == 0) {
            u64 v51 = At<u64>(loc8, 0x10);  // cold
            u64 v52 = At<u64>((void*)v51, 0x0);  // cold
            u64 t15 = (u64)&((u64*)((u8*)v52))[0xBull];  // cold
            u64 v53 = At<u64>((void*)t15, 0x0);  // cold
            ((void (*)(u64, u64))v53)(v51, r14);  // cold
        } else {
            u32 t16 = (u32)((v47 == 0x0u) ? 1 : 0);
            u32 t17 = (u32)((u32)r15 | t16);
            if (((t17 >> 0) & 1) == 0) {
                u64 v54 = At<u64>(loc8, 0x10);  // cold
                u64 v55 = At<u64>((void*)v54, 0x0);  // cold
                u64 t18 = (u64)&((u64*)((u8*)v55))[0xCull];  // cold
                u64 v56 = At<u64>((void*)t18, 0x0);  // cold
                ((void (*)(u64, u64))v56)(v54, r14);  // cold
            }
        }
    }
    u32 v57 = (u32)At<u8>(loc8, 0x21);
    if (v57 != 0) {
        u64 v58 = At<u64>(loc8, 0x8);  // cold
        u64 v59 = At<u64>((void*)v58, 0x0);  // cold
        u64 v60 = At<u64>((void*)v59, 0xD8);  // cold
        u64 r19 = ((u64 (*)(u64))v60)(v58);  // cold
        if (!((u64)(r19 & 0xFF00000000ull) == 0)) {  // cold
            u64 v61 = At<u64>(loc8, 0x10);  // cold
            u32 v62 = (u32)At<u8>(loc8, 0x1C);  // cold
            if (v62 == 0) {  // cold
                if ((u32)r19 != 0) {  // cold
                    if ((u32)r19 != 0x1u) {  // cold
                        if (!((u32)((u32)r19 + 0x1u) != 0)) {  // cold
                            u64 v63 = At<u64>((void*)v61, 0x0);  // cold
                            u64 t19 = (u64)&((u64*)((u8*)v63))[0xFull];  // cold
                            u64 v64 = At<u64>((void*)t19, 0x0);  // cold
                            ((void (*)(u64, u64))v64)(v61, r14);  // cold
                        }
                    } else {
                        u64 v65 = At<u64>((void*)v61, 0x0);  // cold
                        u64 v66 = At<u64>((void*)v65, 0x70);  // cold
                        ((void (*)(u64, u64))v66)(v61, r14);  // cold
                        u32 v67 = (u32)At<u8>(loc8, 0x1C);  // cold
                        if (!(v67 == 0)) {  // cold
                            u32 v68 = At<u32>(loc8, 0x18);  // cold
                            if (!(v68 != 0)) {  // cold
                                u64 v69 = At<u64>((void*)v61, 0x0);  // cold
                                u64 t20 = (u64)&((u64*)((u8*)v69))[0x10ull];  // cold
                                u64 v70 = At<u64>((void*)t20, 0x0);  // cold
                                ((void (*)(u64, u64))v70)(v61, r14);  // cold
                            }
                        }
                    }
                } else {
                    u64 v71 = At<u64>((void*)v61, 0x0);  // cold
                    u64 v72 = At<u64>((void*)v71, 0x68);  // cold
                    ((void (*)(u64, u64))v72)(v61, r14);  // cold
                    u32 v73 = (u32)At<u8>(loc8, 0x1C);  // cold
                    if (!(v73 == 0)) {  // cold
                        u32 v74 = At<u32>(loc8, 0x18);  // cold
                        if (!(v74 != 0x1u)) {  // cold
                            u64 v75 = At<u64>((void*)v61, 0x0);  // cold
                            u64 t21 = (u64)&((u64*)((u8*)v75))[0x10ull];  // cold
                            u64 v76 = At<u64>((void*)t21, 0x0);  // cold
                            ((void (*)(u64, u64))v76)(v61, r14);  // cold
                        }
                    }
                }
            } else {
                u32 v77 = At<u32>(loc8, 0x18);  // cold
                if (!(v77 == (u32)r19)) {  // cold
                    if ((u32)r19 != 0) {  // cold
                        if ((u32)r19 != 0x1u) {  // cold
                            if (!((u32)((u32)r19 + 0x1u) != 0)) {  // cold
                                u64 v78 = At<u64>((void*)v61, 0x0);  // cold
                                u64 t22 = (u64)&((u64*)((u8*)v78))[0xFull];  // cold
                                u64 v79 = At<u64>((void*)t22, 0x0);  // cold
                                ((void (*)(u64, u64))v79)(v61, r14);  // cold
                            }
                        } else {
                            u64 v80 = At<u64>((void*)v61, 0x0);  // cold
                            u64 v81 = At<u64>((void*)v80, 0x70);  // cold
                            ((void (*)(u64, u64))v81)(v61, r14);  // cold
                            u32 v82 = (u32)At<u8>(loc8, 0x1C);  // cold
                            if (!(v82 == 0)) {  // cold
                                u32 v83 = At<u32>(loc8, 0x18);  // cold
                                if (!(v83 != 0)) {  // cold
                                    u64 v84 = At<u64>((void*)v61, 0x0);  // cold
                                    u64 t23 = (u64)&((u64*)((u8*)v84))[0x10ull];  // cold
                                    u64 v85 = At<u64>((void*)t23, 0x0);  // cold
                                    ((void (*)(u64, u64))v85)(v61, r14);  // cold
                                }
                            }
                        }
                    } else {
                        u64 v86 = At<u64>((void*)v61, 0x0);  // cold
                        u64 v87 = At<u64>((void*)v86, 0x68);  // cold
                        ((void (*)(u64, u64))v87)(v61, r14);  // cold
                        u32 v88 = (u32)At<u8>(loc8, 0x1C);  // cold
                        if (!(v88 == 0)) {  // cold
                            u32 v89 = At<u32>(loc8, 0x18);  // cold
                            if (!(v89 != 0x1u)) {  // cold
                                u64 v90 = At<u64>((void*)v61, 0x0);  // cold
                                u64 t24 = (u64)&((u64*)((u8*)v90))[0x10ull];  // cold
                                u64 v91 = At<u64>((void*)t24, 0x0);  // cold
                                ((void (*)(u64, u64))v91)(v61, r14);  // cold
                            }
                        }
                    }
                }
            }
        }
    }
    u32 t25 = (u32)(m66 | (m67 << 8));
    return t25;
}
