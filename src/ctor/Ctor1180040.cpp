// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017FED38[] __asm__("g_71017FED38");

struct Obj1180040 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Init1180040(Obj1180040* self, u64 a1, u64 a2);

// 0x7101180040
u32 Init1180040(Obj1180040* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x68];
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
    u64 v6 = At<u64>((void*)v5, 0x68);
    u64 r2 = ((u64 (*)(u64))v6)(v4);
    u32 v7 = (u32)At<u8>((void*)r2, 0x33);
    u32 m2;
    if (v7 == 0) {
        m2 = (u32)a2;
    } else {
        u64 v8 = self->mUnk08;
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x68);
        u64 r3 = ((u64 (*)(u64))v10)(v8);
        u32 v11 = (u32)At<u8>((void*)r3, 0x34);
        u32 t1 = (u32)((v11 != 0x0u) ? 1 : 0);
        m2 = t1;
    }
    u64 v12 = self->mUnk08;
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x58);
    Pair2 p4 = ((Pair2 (*)(u64))v14)(v12);
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    u64 v15 = (u64)(s32)At<u32>((void*)r4, 0x0);
    u64 m10;
    u32 m11;
    if ((u32)v15 == 0) {
        m10 = (u64)(u64)self;
        m11 = 0x0;
    } else {
        u64 t2 = (u64)(v15 << 4);
        u64 v16 = At<u64>((void*)r4, 0x8);
        u32 t3 = (u32)(m2 & 0x1u);
        u32 m6;
        u64 l0 = y4;
        u64 l1 = 0x0;
        u64 l2 = t2;
        u64 l3 = (u64)(u64)(u8*)v16 + 0x8;
        for (;;) {
            u64 v17 = At<u64>((void*)l3, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x18);
            u64 r5 = ((u64 (*)(u64))v19)(v17);
            u64 v20 = At<u64>((void*)r5, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x38);
            Pair2 p6 = ((Pair2 (*)(u64, void*, u32))v21)(r5, (loc8 + 0x0), (u64)t3);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            u32 t4 = (u32)((u32)r6 | (u32)l1);
            u64 t5 = (u64)(l2 - 0x10ull);
            if (l2 != 0x10ull) {
                u64 nl0 = y6;
                u64 nl1 = (u64)t4;
                u64 nl2 = t5;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m6 = t4;
                break;
            }
        }
        u64 v22 = At<u64>(loc8, 0x8);
        m10 = v22;
        m11 = m6;
    }
    u64 v23 = At<u64>((void*)m10, 0x8);
    u64 v24 = At<u64>((void*)v23, 0x0);
    u64 v25 = At<u64>((void*)v24, 0x38);
    u64 r7 = ((u64 (*)(u64))v25)(v23);
    u64 v26 = At<u64>(loc8, 0x8);
    u64 v27 = At<u64>((void*)v26, 0x0);
    u64 v28 = At<u64>((void*)v27, 0xB8);
    u64 r8 = ((u64 (*)(u64))v28)(v26);
    u32 v29 = (u32)At<u8>(loc8, 0x20);
    if ((((u32)r8 >> 0) & 1) == 0) {
        u32 t6 = (u32)((v29 == 0x0u) ? 1 : 0);
        u32 t7 = (u32)((u32)r8 | t6);
        if (((t7 >> 0) & 1) == 0) {
            u64 v30 = At<u64>(loc8, 0x10);
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 t8 = (u64)&((u64*)(v31))[0xCull];
            u64 v32 = At<u64>((void*)t8, 0x0);
            ((void (*)(u64, u64))v32)(v30, r7);
        }
    } else {
        if (v29 == 0) {
            u64 v33 = At<u64>(loc8, 0x10);
            u64 v34 = At<u64>((void*)v33, 0x0);
            u64 t9 = (u64)&((u64*)(v34))[0xBull];
            u64 v35 = At<u64>((void*)t9, 0x0);
            ((void (*)(u64, u64))v35)(v33, r7);
        } else {
            u32 t10 = (u32)((v29 == 0x0u) ? 1 : 0);
            u32 t11 = (u32)((u32)r8 | t10);
            if (((t11 >> 0) & 1) == 0) {
                u64 v36 = At<u64>(loc8, 0x10);
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 t12 = (u64)&((u64*)(v37))[0xCull];
                u64 v38 = At<u64>((void*)t12, 0x0);
                ((void (*)(u64, u64))v38)(v36, r7);
            }
        }
    }
    u32 v39 = (u32)At<u8>(loc8, 0x21);
    if (v39 != 0) {
        u64 v40 = At<u64>(loc8, 0x8);
        u64 v41 = At<u64>((void*)v40, 0x0);
        u64 v42 = At<u64>((void*)v41, 0xD8);
        u64 r12 = ((u64 (*)(u64))v42)(v40);
        if (!((u64)(r12 & 0xFF00000000ull) == 0)) {
            u64 v43 = At<u64>(loc8, 0x10);
            u32 v44 = (u32)At<u8>(loc8, 0x1C);
            if (v44 == 0) {
                if ((u32)r12 != 0) {
                    if ((u32)r12 != 0x1u) {
                        if (!((u32)((u32)r12 + 0x1u) != 0)) {
                            u64 v45 = At<u64>((void*)v43, 0x0);
                            u64 t13 = (u64)&((u64*)(v45))[0xFull];
                            u64 v46 = At<u64>((void*)t13, 0x0);
                            ((void (*)(u64, u64))v46)(v43, r7);
                        }
                    } else {
                        u64 v47 = At<u64>((void*)v43, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x70);
                        ((void (*)(u64, u64))v48)(v43, r7);
                        u32 v49 = (u32)At<u8>(loc8, 0x1C);
                        if (!(v49 == 0)) {
                            u32 v50 = At<u32>(loc8, 0x18);
                            if (!(v50 != 0)) {
                                u64 v51 = At<u64>((void*)v43, 0x0);
                                u64 t14 = (u64)&((u64*)(v51))[0x10ull];
                                u64 v52 = At<u64>((void*)t14, 0x0);
                                ((void (*)(u64, u64))v52)(v43, r7);
                            }
                        }
                    }
                } else {
                    u64 v53 = At<u64>((void*)v43, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x68);
                    ((void (*)(u64, u64))v54)(v43, r7);
                    u32 v55 = (u32)At<u8>(loc8, 0x1C);
                    if (!(v55 == 0)) {
                        u32 v56 = At<u32>(loc8, 0x18);
                        if (!(v56 != 0x1u)) {
                            u64 v57 = At<u64>((void*)v43, 0x0);
                            u64 t15 = (u64)&((u64*)(v57))[0x10ull];
                            u64 v58 = At<u64>((void*)t15, 0x0);
                            ((void (*)(u64, u64))v58)(v43, r7);
                        }
                    }
                }
            } else {
                u32 v59 = At<u32>(loc8, 0x18);
                if (!(v59 == (u32)r12)) {
                    if ((u32)r12 != 0) {
                        if ((u32)r12 != 0x1u) {
                            if (!((u32)((u32)r12 + 0x1u) != 0)) {
                                u64 v60 = At<u64>((void*)v43, 0x0);
                                u64 t16 = (u64)&((u64*)(v60))[0xFull];
                                u64 v61 = At<u64>((void*)t16, 0x0);
                                ((void (*)(u64, u64))v61)(v43, r7);
                            }
                        } else {
                            u64 v62 = At<u64>((void*)v43, 0x0);
                            u64 v63 = At<u64>((void*)v62, 0x70);
                            ((void (*)(u64, u64))v63)(v43, r7);
                            u32 v64 = (u32)At<u8>(loc8, 0x1C);
                            if (!(v64 == 0)) {
                                u32 v65 = At<u32>(loc8, 0x18);
                                if (!(v65 != 0)) {
                                    u64 v66 = At<u64>((void*)v43, 0x0);
                                    u64 t17 = (u64)&((u64*)(v66))[0x10ull];
                                    u64 v67 = At<u64>((void*)t17, 0x0);
                                    ((void (*)(u64, u64))v67)(v43, r7);
                                }
                            }
                        }
                    } else {
                        u64 v68 = At<u64>((void*)v43, 0x0);
                        u64 v69 = At<u64>((void*)v68, 0x68);
                        ((void (*)(u64, u64))v69)(v43, r7);
                        u32 v70 = (u32)At<u8>(loc8, 0x1C);
                        if (!(v70 == 0)) {
                            u32 v71 = At<u32>(loc8, 0x18);
                            if (!(v71 != 0x1u)) {
                                u64 v72 = At<u64>((void*)v43, 0x0);
                                u64 t18 = (u64)&((u64*)(v72))[0x10ull];
                                u64 v73 = At<u64>((void*)t18, 0x0);
                                ((void (*)(u64, u64))v73)(v43, r7);
                            }
                        }
                    }
                }
            }
        }
    }
    u32 t19 = (u32)(m11 & 0x1u);
    return t19;
}
