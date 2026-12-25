// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017FED38[] __asm__("g_71017FED38");

struct Obj1180B68 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Init1180B68(Obj1180B68* self, u64 a1, u8* a2, u64 a3);

// 0x7101180B68
u32 Init1180B68(Obj1180B68* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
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
    At<u8>(frame, 0x29) = 0x0;
    At<u8>(frame, 0x28) = (u8)t0;
    u32 v4 = At<u32>(a2, 0x0);
    u32 v5 = At<u32>(G_71013CB294, 0);
    u64 m28;
    u32 m30;
    u32 m29;
    if (v4 == v5) {
        m28 = (u64)(u64)self;  // cold
        m30 = 0x0;  // cold
        m29 = 0x0;  // cold
    } else {
        u64 v6 = self->mUnk08;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x58);
        Pair2 p2 = ((Pair2 (*)(u64))v8)(v6);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        u64 v9 = (u64)(s32)At<u32>((void*)r2, 0x0);
        u64 m22;
        u32 m24;
        u32 m23;
        if ((u32)v9 == 0) {
            m22 = (u64)(u64)self;  // warm 1
            m24 = 0x0;  // warm 1
            m23 = 0x0;  // warm 1
        } else {
            u64 v10 = At<u64>((void*)r2, 0x8);
            u64 t1 = (u64)(v9 << 4);
            u32 m16;
            u32 m15;
            u64 l0 = y2;
            u64 l1 = t1;
            u64 l2 = 0x0;
            u64 l3 = 0x0;
            u64 l4 = (u64)((u64)v10 + 0x8);
            for (;;) {
                u64 v11 = At<u64>((void*)l4, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x20);
                u64 r3 = ((u64 (*)(u64))v13)(v11);
                u64 v14 = At<u64>((void*)r3, 0x8);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x38);
                u64 r4 = ((u64 (*)(u64))v16)(v14);
                u32 v17 = At<u32>((void*)r4, 0x0);
                u64 v18 = At<u64>((void*)l4, 0x0);
                u32 v19 = At<u32>(a2, 0x0);
                u64 v20 = At<u64>((void*)v18, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x18);
                u64 r5 = ((u64 (*)(u64))v21)(v18);
                u64 v22 = At<u64>((void*)r5, 0x0);
                u32 m7;
                u64 m5;
                u32 m6;
                if (v17 == v19) {
                    u64 v23 = At<u64>((void*)v22, 0x48);
                    Pair2 p6 = ((Pair2 (*)(u64, void*, u64))v23)(r5, (frame + 0x8), a3);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u32 t2 = (u32)(((u32)((u32)l3 & 0xFFu) != 0) ? 1 : 0);
                    u32 t3 = (u32)((u32)r6 | t2);
                    m7 = t3;
                    m5 = y6;
                    m6 = 0x1;
                } else {
                    u64 v24 = At<u64>((void*)v22, 0x78);
                    Pair2 p7 = ((Pair2 (*)(u64, void*, void*, u64))v24)(r5, (frame + 0x8), a2, a3);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u32 t4 = (u32)((u32)r7 | (u32)l3);
                    u32 t5 = (u32)((u32)r7 & 0xFFFFu);
                    u32 t6 = (u32)(((u32)(t4 & 0xFFu) != 0) ? 1 : 0);
                    u32 t7 = (u32)((((u32)((u32)l2 & 0xFFu) == 0) ? t5 > 0xFFu : 1) ? 1 : 0);
                    m7 = t6;
                    m5 = y7;
                    m6 = t7;
                }
                u32 t8 = (u32)(m7 & 0x1u);
                u64 t9 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = m5;
                    u64 nl1 = t9;
                    u64 nl2 = (u64)m6;
                    u64 nl3 = (u64)t8;
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m16 = t8;
                    m15 = m6;
                    break;
                }
            }
            u64 v25 = At<u64>(frame, 0x10);
            m22 = v25;
            m24 = m16;
            m23 = m15;
        }
        m28 = m22;
        m30 = m24;
        m29 = m23;
    }
    u64 v26 = At<u64>((void*)m28, 0x8);
    u64 v27 = At<u64>((void*)v26, 0x0);
    u64 v28 = At<u64>((void*)v27, 0x38);
    u64 r8 = ((u64 (*)(u64))v28)(v26);
    u64 v29 = At<u64>(frame, 0x10);
    u64 v30 = At<u64>((void*)v29, 0x0);
    u64 v31 = At<u64>((void*)v30, 0xB8);
    u64 r9 = ((u64 (*)(u64))v31)(v29);
    u32 v32 = (u32)At<u8>(frame, 0x28);
    if ((((u32)r9 >> 0) & 1) == 0) {
        u32 t10 = (u32)((v32 == 0x0u) ? 1 : 0);
        u32 t11 = (u32)((u32)r9 | t10);
        if (((t11 >> 0) & 1) == 0) {
            u64 v33 = At<u64>(frame, 0x18);  // warm 2
            u64 v34 = At<u64>((void*)v33, 0x0);  // warm 2
            u64 t12 = (u64)&((u64*)(v34))[0xCull];  // warm 2
            u64 v35 = At<u64>((void*)t12, 0x0);  // warm 2
            ((void (*)(u64, u64))v35)(v33, r8);  // warm 2
        }
    } else {
        if (v32 == 0) {
            u64 v36 = At<u64>(frame, 0x18);  // warm 3
            u64 v37 = At<u64>((void*)v36, 0x0);  // warm 3
            u64 t13 = (u64)&((u64*)(v37))[0xBull];  // warm 3
            u64 v38 = At<u64>((void*)t13, 0x0);  // warm 3
            ((void (*)(u64, u64))v38)(v36, r8);  // warm 3
        } else {
            u32 t14 = (u32)((v32 == 0x0u) ? 1 : 0);
            u32 t15 = (u32)((u32)r9 | t14);
            if (((t15 >> 0) & 1) == 0) {
                u64 v39 = At<u64>(frame, 0x18);  // warm 4
                u64 v40 = At<u64>((void*)v39, 0x0);  // warm 4
                u64 t16 = (u64)&((u64*)(v40))[0xCull];  // warm 4
                u64 v41 = At<u64>((void*)t16, 0x0);  // warm 4
                ((void (*)(u64, u64))v41)(v39, r8);  // warm 4
            }
        }
    }
    u32 v42 = (u32)At<u8>(frame, 0x29);
    if (v42 != 0) {
        u64 v43 = At<u64>(frame, 0x10);  // warm 5
        u64 v44 = At<u64>((void*)v43, 0x0);  // warm 5
        u64 v45 = At<u64>((void*)v44, 0xD8);  // warm 5
        u64 r13 = ((u64 (*)(u64))v45)(v43);  // warm 5
        if (!((u64)(r13 & 0xFF00000000ull) == 0)) {  // warm 5
            u64 v46 = At<u64>(frame, 0x18);  // warm 5
            u32 v47 = (u32)At<u8>(frame, 0x24);  // warm 5
            if (v47 == 0) {  // warm 5
                if ((u32)r13 != 0) {  // warm 5
                    if ((u32)r13 != 0x1u) {  // warm 5
                        if (!((u32)((u32)r13 + 0x1u) != 0)) {  // warm 5
                            u64 v48 = At<u64>((void*)v46, 0x0);  // warm 5
                            u64 t17 = (u64)&((u64*)(v48))[0xFull];  // warm 5
                            u64 v49 = At<u64>((void*)t17, 0x0);  // warm 5
                            ((void (*)(u64, u64))v49)(v46, r8);  // warm 5
                        }
                    } else {
                        u64 v50 = At<u64>((void*)v46, 0x0);  // warm 6
                        u64 v51 = At<u64>((void*)v50, 0x70);  // warm 6
                        ((void (*)(u64, u64))v51)(v46, r8);  // warm 6
                        u32 v52 = (u32)At<u8>(frame, 0x24);  // warm 6
                        if (!(v52 == 0)) {  // warm 6
                            u32 v53 = At<u32>(frame, 0x20);  // warm 6
                            if (!(v53 != 0)) {  // warm 6
                                u64 v54 = At<u64>((void*)v46, 0x0);  // warm 6
                                u64 t18 = (u64)&((u64*)(v54))[0x10ull];  // warm 6
                                u64 v55 = At<u64>((void*)t18, 0x0);  // warm 6
                                ((void (*)(u64, u64))v55)(v46, r8);  // warm 6
                            }
                        }
                    }
                } else {
                    u64 v56 = At<u64>((void*)v46, 0x0);  // warm 7
                    u64 v57 = At<u64>((void*)v56, 0x68);  // warm 7
                    ((void (*)(u64, u64))v57)(v46, r8);  // warm 7
                    u32 v58 = (u32)At<u8>(frame, 0x24);  // warm 7
                    if (!(v58 == 0)) {  // warm 7
                        u32 v59 = At<u32>(frame, 0x20);  // warm 7
                        if (!(v59 != 0x1u)) {  // warm 7
                            u64 v60 = At<u64>((void*)v46, 0x0);  // warm 7
                            u64 t19 = (u64)&((u64*)(v60))[0x10ull];  // warm 7
                            u64 v61 = At<u64>((void*)t19, 0x0);  // warm 7
                            ((void (*)(u64, u64))v61)(v46, r8);  // warm 7
                        }
                    }
                }
            } else {
                u32 v62 = At<u32>(frame, 0x20);  // warm 8
                if (!(v62 == (u32)r13)) {  // warm 8
                    if ((u32)r13 != 0) {  // warm 8
                        if ((u32)r13 != 0x1u) {  // warm 8
                            if (!((u32)((u32)r13 + 0x1u) != 0)) {  // warm 8
                                u64 v63 = At<u64>((void*)v46, 0x0);  // warm 8
                                u64 t20 = (u64)&((u64*)(v63))[0xFull];  // warm 8
                                u64 v64 = At<u64>((void*)t20, 0x0);  // warm 8
                                ((void (*)(u64, u64))v64)(v46, r8);  // warm 8
                            }
                        } else {
                            u64 v65 = At<u64>((void*)v46, 0x0);  // warm 9
                            u64 v66 = At<u64>((void*)v65, 0x70);  // warm 9
                            ((void (*)(u64, u64))v66)(v46, r8);  // warm 9
                            u32 v67 = (u32)At<u8>(frame, 0x24);  // warm 9
                            if (!(v67 == 0)) {  // warm 9
                                u32 v68 = At<u32>(frame, 0x20);  // warm 9
                                if (!(v68 != 0)) {  // warm 9
                                    u64 v69 = At<u64>((void*)v46, 0x0);  // warm 9
                                    u64 t21 = (u64)&((u64*)(v69))[0x10ull];  // warm 9
                                    u64 v70 = At<u64>((void*)t21, 0x0);  // warm 9
                                    ((void (*)(u64, u64))v70)(v46, r8);  // warm 9
                                }
                            }
                        }
                    } else {
                        u64 v71 = At<u64>((void*)v46, 0x0);  // warm 10
                        u64 v72 = At<u64>((void*)v71, 0x68);  // warm 10
                        ((void (*)(u64, u64))v72)(v46, r8);  // warm 10
                        u32 v73 = (u32)At<u8>(frame, 0x24);  // warm 10
                        if (!(v73 == 0)) {  // warm 10
                            u32 v74 = At<u32>(frame, 0x20);  // warm 10
                            if (!(v74 != 0x1u)) {  // warm 10
                                u64 v75 = At<u64>((void*)v46, 0x0);  // warm 10
                                u64 t22 = (u64)&((u64*)(v75))[0x10ull];  // warm 10
                                u64 v76 = At<u64>((void*)t22, 0x0);  // warm 10
                                ((void (*)(u64, u64))v76)(v46, r8);  // warm 10
                            }
                        }
                    }
                }
            }
        }
    }
    u32 t23 = (u32)(m30 | (m29 << 8));
    return t23;
}
