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
f32 Fn_ApplyModifier964E50(u64, u64, f32) __asm__("_Z19ApplyModifier964E50P21ModifierContext964E50fP19ValueModifier964E50");

struct Obj964B9C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Init964B9C(Obj964B9C* self, u64 a1, u8* a2);

// 0x7100964B9C
u32 Init964B9C(Obj964B9C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    At<u64>(frame, 0x18) = a1;
    At<void*>(frame, 0x8) = G_71017FED38;
    At<void*>(frame, 0x10) = self;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xD8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 v2 = self->mUnk00;
    At<u64>(frame, 0x20) = r0;
    u64 v3 = At<u64>((void*)v2, 0xB8);
    u64 r1 = ((u64 (*)(void*))v3)(self);
    u32 t0 = (u32)((u32)r1 & 0x1u);
    u64 v4 = self->mUnk08;
    At<u8>(frame, 0x29) = 0x0;
    At<u8>(frame, 0x28) = (u8)t0;
    f32 v5 = At<f32>(a2, 0x0);
    u32 v6 = (u32)At<u8>(a2, 0x4);
    u32 v7 = (u32)At<u8>(a2, 0x5);
    u32 v8 = (u32)At<u8>(a2, 0x6);
    u32 v9 = (u32)At<u8>(a2, 0x7);
    u64 v10 = At<u64>((void*)v4, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x68);
    u64 r2 = ((u64 (*)(u64))v11)(v4);
    u32 v12 = (u32)At<u8>((void*)r2, 0x35);
    f32 m3;
    if (v12 != 0) {
        u64 v13 = At<u64>((void*)r2, 0x18);
        f32 m0;
        if (v13 == 0) {
            m0 = v5;
        } else {
            u64 v14 = self->mUnk00;
            u64 v15 = At<u64>((void*)v14, 0xC8);
            f32 r3 = ((f32 (*)(void*))v15)(self);
            u64 v16 = At<u64>((void*)r2, 0x18);
            f32 r4 = Fn_ApplyModifier964E50(a1, v16, r3);
            m0 = r4;
        }
        m3 = m0;
    } else {
        m3 = v5;
    }
    u32 v17 = (u32)At<u8>((void*)r2, 0x36);
    u32 m6;
    u32 m8;
    u32 m7;
    if (v17 != 0) {
        u32 v18 = (u32)At<u8>((void*)r2, 0x28);
        u32 t1 = (u32)(v18 ^ 0x1u);
        u32 v19 = (u32)At<u8>((void*)r2, 0x29);
        u32 v20 = (u32)At<u8>((void*)r2, 0x2A);
        m6 = t1;
        m8 = v20;
        m7 = v19;
    } else {
        m6 = v6;
        m8 = v8;
        m7 = v7;
    }
    u64 t2 = (u64)((u64)v9 << 56);
    u32 t3 = __builtin_bit_cast(u32, m3);
    u32 t4 = (u32)(m6 & 0xFFu);
    u64 t5 = (u64)(t2 | ((u64)m8 << 48));
    u64 v21 = self->mUnk08;
    u64 t6 = (u64)(t5 | ((u64)m7 << 40));
    u64 t7 = (u64)(t6 | ((u64)t4 << 32));
    u64 t8 = (u64)(t7 | (u64)t3);
    At<u64>(frame, 0x0) = t8;
    u64 v22 = At<u64>((void*)v21, 0x0);
    u64 v23 = At<u64>((void*)v22, 0x58);
    Pair2 p5 = ((Pair2 (*)(u64))v23)(v21);
    u64 r5 = p5.x;
    u64 y5 = p5.y;
    u64 v24 = (u64)(s32)At<u32>((void*)r5, 0x0);
    u64 m17;
    u64 m19;
    if ((u32)v24 == 0) {
        m17 = (u64)(u64)self;
        m19 = 0x0;
    } else {
        u64 v25 = At<u64>((void*)r5, 0x8);
        u64 t9 = (u64)(v24 << 4);
        u64 m14;
        u64 l0 = y5;
        u64 l1 = t9;
        u64 l2 = (u64)(u64)(u8*)v25 + 0x8;
        u64 l3 = 0x0;
        for (;;) {
            u64 v26 = At<u64>((void*)l2, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x18);
            u64 r6 = ((u64 (*)(u64))v28)(v26);
            u64 v29 = At<u64>((void*)r6, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x50);
            Pair2 p7 = ((Pair2 (*)(u64, void*, void*))v30)(r6, (frame + 0x8), (frame + 0x0));
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            u64 m10;
            if ((((u32)r7 >> 0) & 1) == 0) {
                m10 = l3;
            } else {
                m10 = 0x1;
            }
            u64 t10 = (u64)(l1 - 0x10ull);
            if (l1 != 0x10ull) {
                u64 nl0 = y7;
                u64 nl1 = t10;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                u64 nl3 = m10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m14 = m10;
                break;
            }
        }
        u64 v31 = At<u64>(frame, 0x10);
        m17 = v31;
        m19 = m14;
    }
    u64 v32 = At<u64>((void*)m17, 0x8);
    u64 v33 = At<u64>((void*)v32, 0x0);
    u64 v34 = At<u64>((void*)v33, 0x38);
    u64 r8 = ((u64 (*)(u64))v34)(v32);
    u64 v35 = At<u64>(frame, 0x10);
    u64 v36 = At<u64>((void*)v35, 0x0);
    u64 v37 = At<u64>((void*)v36, 0xB8);
    u64 r9 = ((u64 (*)(u64))v37)(v35);
    u32 v38 = (u32)At<u8>(frame, 0x28);
    if ((((u32)r9 >> 0) & 1) == 0) {
        u32 t11 = (u32)((v38 == 0x0u) ? 1 : 0);
        u32 t12 = (u32)((u32)r9 | t11);
        if (((t12 >> 0) & 1) == 0) {
            u64 v39 = At<u64>(frame, 0x18);
            u64 v40 = At<u64>((void*)v39, 0x0);
            u64 t13 = (u64)&((u64*)((u8*)v40))[0xCull];
            u64 v41 = At<u64>((void*)t13, 0x0);
            ((void (*)(u64, u64))v41)(v39, r8);
        }
    } else {
        if (v38 == 0) {
            u64 v42 = At<u64>(frame, 0x18);
            u64 v43 = At<u64>((void*)v42, 0x0);
            u64 t14 = (u64)&((u64*)((u8*)v43))[0xBull];
            u64 v44 = At<u64>((void*)t14, 0x0);
            ((void (*)(u64, u64))v44)(v42, r8);
        } else {
            u32 t15 = (u32)((v38 == 0x0u) ? 1 : 0);
            u32 t16 = (u32)((u32)r9 | t15);
            if (((t16 >> 0) & 1) == 0) {
                u64 v45 = At<u64>(frame, 0x18);
                u64 v46 = At<u64>((void*)v45, 0x0);
                u64 t17 = (u64)&((u64*)((u8*)v46))[0xCull];
                u64 v47 = At<u64>((void*)t17, 0x0);
                ((void (*)(u64, u64))v47)(v45, r8);
            }
        }
    }
    u32 v48 = (u32)At<u8>(frame, 0x29);
    if (v48 != 0) {
        u64 v49 = At<u64>(frame, 0x10);
        u64 v50 = At<u64>((void*)v49, 0x0);
        u64 v51 = At<u64>((void*)v50, 0xD8);
        u64 r13 = ((u64 (*)(u64))v51)(v49);
        if (!((u64)(r13 & 0xFF00000000ull) == 0)) {
            u64 v52 = At<u64>(frame, 0x18);
            u32 v53 = (u32)At<u8>(frame, 0x24);
            if (v53 == 0) {
                if ((u32)r13 != 0) {
                    if ((u32)r13 != 0x1u) {
                        if (!((u32)((u32)r13 + 0x1u) != 0)) {
                            u64 v54 = At<u64>((void*)v52, 0x0);
                            u64 t18 = (u64)&((u64*)((u8*)v54))[0xFull];
                            u64 v55 = At<u64>((void*)t18, 0x0);
                            ((void (*)(u64, u64))v55)(v52, r8);
                        }
                    } else {
                        u64 v56 = At<u64>((void*)v52, 0x0);
                        u64 v57 = At<u64>((void*)v56, 0x70);
                        ((void (*)(u64, u64))v57)(v52, r8);
                        u32 v58 = (u32)At<u8>(frame, 0x24);
                        if (!(v58 == 0)) {
                            u32 v59 = At<u32>(frame, 0x20);
                            if (!(v59 != 0)) {
                                u64 v60 = At<u64>((void*)v52, 0x0);
                                u64 t19 = (u64)&((u64*)((u8*)v60))[0x10ull];
                                u64 v61 = At<u64>((void*)t19, 0x0);
                                ((void (*)(u64, u64))v61)(v52, r8);
                            }
                        }
                    }
                } else {
                    u64 v62 = At<u64>((void*)v52, 0x0);
                    u64 v63 = At<u64>((void*)v62, 0x68);
                    ((void (*)(u64, u64))v63)(v52, r8);
                    u32 v64 = (u32)At<u8>(frame, 0x24);
                    if (!(v64 == 0)) {
                        u32 v65 = At<u32>(frame, 0x20);
                        if (!(v65 != 0x1u)) {
                            u64 v66 = At<u64>((void*)v52, 0x0);
                            u64 t20 = (u64)&((u64*)((u8*)v66))[0x10ull];
                            u64 v67 = At<u64>((void*)t20, 0x0);
                            ((void (*)(u64, u64))v67)(v52, r8);
                        }
                    }
                }
            } else {
                u32 v68 = At<u32>(frame, 0x20);
                if (!(v68 == (u32)r13)) {
                    if ((u32)r13 != 0) {
                        if ((u32)r13 != 0x1u) {
                            if (!((u32)((u32)r13 + 0x1u) != 0)) {
                                u64 v69 = At<u64>((void*)v52, 0x0);
                                u64 t21 = (u64)&((u64*)((u8*)v69))[0xFull];
                                u64 v70 = At<u64>((void*)t21, 0x0);
                                ((void (*)(u64, u64))v70)(v52, r8);
                            }
                        } else {
                            u64 v71 = At<u64>((void*)v52, 0x0);
                            u64 v72 = At<u64>((void*)v71, 0x70);
                            ((void (*)(u64, u64))v72)(v52, r8);
                            u32 v73 = (u32)At<u8>(frame, 0x24);
                            if (!(v73 == 0)) {
                                u32 v74 = At<u32>(frame, 0x20);
                                if (!(v74 != 0)) {
                                    u64 v75 = At<u64>((void*)v52, 0x0);
                                    u64 t22 = (u64)&((u64*)((u8*)v75))[0x10ull];
                                    u64 v76 = At<u64>((void*)t22, 0x0);
                                    ((void (*)(u64, u64))v76)(v52, r8);
                                }
                            }
                        }
                    } else {
                        u64 v77 = At<u64>((void*)v52, 0x0);
                        u64 v78 = At<u64>((void*)v77, 0x68);
                        ((void (*)(u64, u64))v78)(v52, r8);
                        u32 v79 = (u32)At<u8>(frame, 0x24);
                        if (!(v79 == 0)) {
                            u32 v80 = At<u32>(frame, 0x20);
                            if (!(v80 != 0x1u)) {
                                u64 v81 = At<u64>((void*)v52, 0x0);
                                u64 t23 = (u64)&((u64*)((u8*)v81))[0x10ull];
                                u64 v82 = At<u64>((void*)t23, 0x0);
                                ((void (*)(u64, u64))v82)(v52, r8);
                            }
                        }
                    }
                }
            }
        }
    }
    u32 t24 = (u32)((u32)m19 & 0x1u);
    return t24;
}
