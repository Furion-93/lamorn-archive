// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D4A80[] __asm__("g_71013D4A80");
extern u8 G_71017FED38[] __asm__("g_71017FED38");

struct Obj117FA50 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
};

u32 Init117FA50(Obj117FA50* self, u64 a1, u32 a2, u64 a3);

// 0x710117FA50
u32 Init117FA50(Obj117FA50* self, u64 a1, u32 a2, u64 a3) {
    alignas(8) u8 loc8[0x28];
    At<u64>(loc8, 0x10) = a1;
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
    u64 v4 = self->mUnk08;
    At<u8>(loc8, 0x21) = 0x0;
    At<u8>(loc8, 0x20) = (u8)t0;
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x40);
    u64 r2 = ((u64 (*)(u64))v6)(v4);
    u32 m26;
    if (r2 != 0) {
        u32 v7 = At<u32>((void*)r2, 0x0);
        u32 m12;
        if (v7 != 0x2u) {
            u32 m8;
            if (v7 != 0) {
                u32 m4;
                if (v7 != 0x1u) {
                    u64 v8 = self->mUnk00;
                    u64 v9 = At<u64>((void*)v8, 0xB8);
                    u64 r3 = ((u64 (*)(void*))v9)(self);
                    u32 m1;
                    if ((u32)a2 != 0) {
                        u32 m0;
                        if ((u32)a2 != 0x3u) {
                            m0 = (u32)a2;
                        } else {
                            u32 t1 = (u32)(((u32)((u32)r3 & 0x1u) != 0) ? 0x2u : 0x4u);
                            m0 = t1;
                        }
                        m1 = m0;
                    } else {
                        u32 t2 = (u32)(((u32)((u32)r3 & 0x1u) != 0) ? 0x4u : 0x0u);
                        m1 = t2;
                    }
                    m4 = m1;
                } else {
                    u32 t3 = (u32)(((u32)a2 == 0x3u) ? 0x1u + 1 : 0x1u);
                    u64 v10 = self->mUnk00;
                    u64 v11 = At<u64>((void*)v10, 0xB8);
                    ((void (*)(void*))v11)(self);
                    m4 = t3;
                }
                m8 = m4;
            } else {
                u64 v12 = self->mUnk00;
                u64 v13 = At<u64>((void*)v12, 0xB8);
                u64 r5 = ((u64 (*)(void*))v13)(self);
                u32 t4 = (u32)(((u32)((u32)r5 & 0x1u) != 0) ? 0x4u : 0x0u);
                m8 = t4;
            }
            m12 = m8;
        } else {
            u64 v14 = self->mUnk00;
            u64 v15 = At<u64>((void*)v14, 0xB8);
            ((void (*)(void*))v15)(self);
            m12 = v7;
        }
        m26 = m12;
    } else {
        u32 v16 = (u32)self->mUnk10;
        u32 m23;
        if (v16 != 0) {
            u64 v17 = self->mUnk00;
            u64 v18 = At<u64>((void*)v17, 0xB8);
            u64 r7 = ((u64 (*)(void*))v18)(self);
            u32 m15;
            if ((u32)a2 != 0) {
                u32 m14;
                if ((u32)a2 != 0x3u) {
                    m14 = (u32)a2;
                } else {
                    u32 t5 = (u32)(((u32)((u32)r7 & 0x1u) != 0) ? 0x2u : 0x4u);
                    m14 = t5;
                }
                m15 = m14;
            } else {
                u32 t6 = (u32)(((u32)((u32)r7 & 0x1u) != 0) ? 0x4u : 0x0u);
                m15 = t6;
            }
            m23 = m15;
        } else {
            u32 m20;
            if ((u32)a2 <= 0x4u) {
                u64 t7 = (u64)&((f32*)(G_71013D4A80))[(u64)(s32)(u32)a2];
                u32 v19 = At<u32>((void*)t7, 0x0);
                u64 v20 = self->mUnk00;
                u64 v21 = At<u64>((void*)v20, 0xB8);
                ((void (*)(void*))v21)(self);
                m20 = v19;
            } else {
                u64 v22 = self->mUnk00;
                u64 v23 = At<u64>((void*)v22, 0xB8);
                u64 r9 = ((u64 (*)(void*))v23)(self);
                u32 m17;
                if ((u32)a2 != 0) {
                    u32 m16;
                    if ((u32)a2 != 0x3u) {
                        m16 = (u32)a2;
                    } else {
                        u32 t8 = (u32)(((u32)((u32)r9 & 0x1u) != 0) ? 0x2u : 0x4u);
                        m16 = t8;
                    }
                    m17 = m16;
                } else {
                    u32 t9 = (u32)(((u32)((u32)r9 & 0x1u) != 0) ? 0x4u : 0x0u);
                    m17 = t9;
                }
                m20 = m17;
            }
            m23 = m20;
        }
        m26 = m23;
    }
    u64 v24 = self->mUnk08;
    u64 v25 = At<u64>((void*)v24, 0x0);
    u64 v26 = At<u64>((void*)v25, 0x58);
    Pair2 p10 = ((Pair2 (*)(u64))v26)(v24);
    u64 r10 = p10.x;
    u64 y10 = p10.y;
    u64 v27 = (u64)(s32)At<u32>((void*)r10, 0x0);
    u64 m33;
    u32 m34;
    if ((u32)v27 == 0) {
        m33 = (u64)(u64)self;
        m34 = 0x0;
    } else {
        u64 v28 = At<u64>((void*)r10, 0x8);
        u64 t10 = (u64)(v27 << 4);
        u32 m30;
        u64 l0 = y10;
        u64 l1 = t10;
        u64 l2 = 0x0;
        u64 l3 = (u64)(u64)(u8*)v28 + 0x8;
        for (;;) {
            u64 v29 = At<u64>((void*)l3, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x18);
            u64 r11 = ((u64 (*)(u64))v31)(v29);
            u64 v32 = At<u64>((void*)r11, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x28);
            Pair2 p12 = ((Pair2 (*)(u64, void*, u64, u64))v33)(r11, (loc8 + 0x0), (u64)m26, a3);
            u64 r12 = p12.x;
            u64 y12 = p12.y;
            u32 t11 = (u32)((u32)l2 | (u32)r12);
            u64 t12 = (u64)(l1 - 0x10ull);
            if (l1 != 0x10ull) {
                u64 nl0 = y12;
                u64 nl1 = t12;
                u64 nl2 = (u64)t11;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m30 = t11;
                break;
            }
        }
        u64 v34 = At<u64>(loc8, 0x8);
        m33 = v34;
        m34 = m30;
    }
    u64 v35 = At<u64>((void*)m33, 0x8);
    u64 v36 = At<u64>((void*)v35, 0x0);
    u64 v37 = At<u64>((void*)v36, 0x38);
    u64 r13 = ((u64 (*)(u64))v37)(v35);
    u64 v38 = At<u64>(loc8, 0x8);
    u64 v39 = At<u64>((void*)v38, 0x0);
    u64 v40 = At<u64>((void*)v39, 0xB8);
    u64 r14 = ((u64 (*)(u64))v40)(v38);
    u32 v41 = (u32)At<u8>(loc8, 0x20);
    if ((((u32)r14 >> 0) & 1) == 0) {
        u32 t13 = (u32)((v41 == 0x0u) ? 1 : 0);
        u32 t14 = (u32)((u32)r14 | t13);
        if (((t14 >> 0) & 1) == 0) {
            u64 v42 = At<u64>(loc8, 0x10);
            u64 v43 = At<u64>((void*)v42, 0x0);
            u64 t15 = (u64)&((u64*)(v43))[0xCull];
            u64 v44 = At<u64>((void*)t15, 0x0);
            ((void (*)(u64, u64))v44)(v42, r13);
        }
    } else {
        if (v41 == 0) {
            u64 v45 = At<u64>(loc8, 0x10);
            u64 v46 = At<u64>((void*)v45, 0x0);
            u64 t16 = (u64)&((u64*)(v46))[0xBull];
            u64 v47 = At<u64>((void*)t16, 0x0);
            ((void (*)(u64, u64))v47)(v45, r13);
        } else {
            u32 t17 = (u32)((v41 == 0x0u) ? 1 : 0);
            u32 t18 = (u32)((u32)r14 | t17);
            if (((t18 >> 0) & 1) == 0) {
                u64 v48 = At<u64>(loc8, 0x10);
                u64 v49 = At<u64>((void*)v48, 0x0);
                u64 t19 = (u64)&((u64*)(v49))[0xCull];
                u64 v50 = At<u64>((void*)t19, 0x0);
                ((void (*)(u64, u64))v50)(v48, r13);
            }
        }
    }
    u32 v51 = (u32)At<u8>(loc8, 0x21);
    if (v51 != 0) {
        u64 v52 = At<u64>(loc8, 0x8);
        u64 v53 = At<u64>((void*)v52, 0x0);
        u64 v54 = At<u64>((void*)v53, 0xD8);
        u64 r18 = ((u64 (*)(u64))v54)(v52);
        if (!((u64)(r18 & 0xFF00000000ull) == 0)) {
            u64 v55 = At<u64>(loc8, 0x10);
            u32 v56 = (u32)At<u8>(loc8, 0x1C);
            if (v56 == 0) {
                if ((u32)r18 != 0) {
                    if ((u32)r18 != 0x1u) {
                        if (!((u32)((u32)r18 + 0x1u) != 0)) {
                            u64 v57 = At<u64>((void*)v55, 0x0);
                            u64 t20 = (u64)&((u64*)(v57))[0xFull];
                            u64 v58 = At<u64>((void*)t20, 0x0);
                            ((void (*)(u64, u64))v58)(v55, r13);
                        }
                    } else {
                        u64 v59 = At<u64>((void*)v55, 0x0);
                        u64 v60 = At<u64>((void*)v59, 0x70);
                        ((void (*)(u64, u64))v60)(v55, r13);
                        u32 v61 = (u32)At<u8>(loc8, 0x1C);
                        if (!(v61 == 0)) {
                            u32 v62 = At<u32>(loc8, 0x18);
                            if (!(v62 != 0)) {
                                u64 v63 = At<u64>((void*)v55, 0x0);
                                u64 t21 = (u64)&((u64*)(v63))[0x10ull];
                                u64 v64 = At<u64>((void*)t21, 0x0);
                                ((void (*)(u64, u64))v64)(v55, r13);
                            }
                        }
                    }
                } else {
                    u64 v65 = At<u64>((void*)v55, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x68);
                    ((void (*)(u64, u64))v66)(v55, r13);
                    u32 v67 = (u32)At<u8>(loc8, 0x1C);
                    if (!(v67 == 0)) {
                        u32 v68 = At<u32>(loc8, 0x18);
                        if (!(v68 != 0x1u)) {
                            u64 v69 = At<u64>((void*)v55, 0x0);
                            u64 t22 = (u64)&((u64*)(v69))[0x10ull];
                            u64 v70 = At<u64>((void*)t22, 0x0);
                            ((void (*)(u64, u64))v70)(v55, r13);
                        }
                    }
                }
            } else {
                u32 v71 = At<u32>(loc8, 0x18);
                if (!(v71 == (u32)r18)) {
                    if ((u32)r18 != 0) {
                        if ((u32)r18 != 0x1u) {
                            if (!((u32)((u32)r18 + 0x1u) != 0)) {
                                u64 v72 = At<u64>((void*)v55, 0x0);
                                u64 t23 = (u64)&((u64*)(v72))[0xFull];
                                u64 v73 = At<u64>((void*)t23, 0x0);
                                ((void (*)(u64, u64))v73)(v55, r13);
                            }
                        } else {
                            u64 v74 = At<u64>((void*)v55, 0x0);
                            u64 v75 = At<u64>((void*)v74, 0x70);
                            ((void (*)(u64, u64))v75)(v55, r13);
                            u32 v76 = (u32)At<u8>(loc8, 0x1C);
                            if (!(v76 == 0)) {
                                u32 v77 = At<u32>(loc8, 0x18);
                                if (!(v77 != 0)) {
                                    u64 v78 = At<u64>((void*)v55, 0x0);
                                    u64 t24 = (u64)&((u64*)(v78))[0x10ull];
                                    u64 v79 = At<u64>((void*)t24, 0x0);
                                    ((void (*)(u64, u64))v79)(v55, r13);
                                }
                            }
                        }
                    } else {
                        u64 v80 = At<u64>((void*)v55, 0x0);
                        u64 v81 = At<u64>((void*)v80, 0x68);
                        ((void (*)(u64, u64))v81)(v55, r13);
                        u32 v82 = (u32)At<u8>(loc8, 0x1C);
                        if (!(v82 == 0)) {
                            u32 v83 = At<u32>(loc8, 0x18);
                            if (!(v83 != 0x1u)) {
                                u64 v84 = At<u64>((void*)v55, 0x0);
                                u64 t25 = (u64)&((u64*)(v84))[0x10ull];
                                u64 v85 = At<u64>((void*)t25, 0x0);
                                ((void (*)(u64, u64))v85)(v55, r13);
                            }
                        }
                    }
                }
            }
        }
    }
    u32 t26 = (u32)(m34 & 0x1u);
    return t26;
}
