// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D4A80[] __asm__("g_71013D4A80");
extern u8 G_71017FED38[] __asm__("g_71017FED38");

struct Obj117FD24 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x3];
    f32 mUnk14;  // 0x14
};

u32 Init117FD24(Obj117FD24* self, u8* a1, u32 a2);

// 0x710117FD24
u32 Init117FD24(Obj117FD24* self, u8* a1, u32 a2) {
    alignas(8) u8 loc8[0x78];
    At<u64>(loc8, 0x10) = (u64)(u64)a1;
    At<void*>(loc8, 0x0) = G_71017FED38;
    At<void*>(loc8, 0x8) = self;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xD8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 v2 = self->mUnk00;
    At<u64>(loc8, 0x18) = r0;
    u64 v3 = At<u64>((void*)v2, 0xB8);
    bool r1 = ((bool (*)(void*))v3)(self);
    u32 t0 = r1;
    At<u8>(loc8, 0x21) = 0x0;
    At<u8>(loc8, 0x20) = (u8)t0;
    u64 v4 = self->mUnk00;
    u64 v5 = At<u64>((void*)v4, 0xC0);
    f32 r2 = ((f32 (*)(void*))v5)(self);
    u64 v6 = self->mUnk00;
    u64 v7 = At<u64>((void*)v6, 0xA8);
    bool r3 = ((bool (*)(void*))v7)(self);
    if (!(!r3)) {
        u64 v8 = self->mUnk00;
        u64 v9 = At<u64>((void*)v8, 0xB0);
        bool r4 = ((bool (*)(void*))v9)(self);
        if (!(r4)) {
            u64 v10 = self->mUnk08;
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x38);
            u64 r5 = ((u64 (*)(u64))v12)(v10);
            u64 v13 = self->mUnk00;
            f32 v14 = self->mUnk14;
            u64 v15 = At<u64>((void*)v13, 0xD0);
            f32 r6 = ((f32 (*)(void*))v15)(self);
            u64 v16 = self->mUnk00;
            u64 v17 = At<u64>((void*)v16, 0xD8);
            u64 r7 = ((u64 (*)(void*))v17)(self);
            u64 v18 = At<u64>(a1, 0x0);
            At<u64>(loc8, 0x30) = r7;
            u64 v19 = At<u64>((void*)v18, 0x90);
            ((void (*)(void*, u64, void*, f32, f32, f32))v19)(a1, r5, (loc8 + 0x30), v14, r2, r6);
        }
    }
    u64 v20 = self->mUnk08;
    u64 v21 = At<u64>((void*)v20, 0x0);
    u64 v22 = At<u64>((void*)v21, 0x40);
    u64 r9 = ((u64 (*)(u64))v22)(v20);
    u32 m21;
    if (r9 != 0) {
        u32 v23 = At<u32>((void*)r9, 0x0);  // cold
        u32 m16;  // cold
        if (v23 == 0x2u) {  // cold
            m16 = v23;  // cold
        } else {
            u32 m15;  // cold
            if (v23 == 0) {  // cold
                m15 = v23;  // cold
            } else {
                u32 m14;  // cold
                if (v23 != 0x1u) {  // cold
                    m14 = (u32)a2;  // cold
                } else {
                    u32 t1 = (u32)(((u32)a2 == 0x3u) ? 0x1u + 1 : 0x1u);  // cold
                    m14 = t1;  // cold
                }
                m15 = m14;  // cold
            }
            m16 = m15;  // cold
        }
        m21 = m16;  // cold
    } else {
        u32 v24 = (u32)self->mUnk10;
        u32 m19;
        if (v24 != 0) {
            m19 = (u32)a2;
        } else {
            u32 m17;
            if ((u32)a2 <= 0x4u) {
                u64 t2 = (u64)&((f32*)(G_71013D4A80))[(u64)(s32)(u32)a2];  // cold
                u32 v25 = At<u32>((void*)t2, 0x0);  // cold
                m17 = v25;  // cold
            } else {
                m17 = (u32)a2;
            }
            m19 = m17;
        }
        m21 = m19;
    }
    u64 v26 = self->mUnk08;
    u64 v27 = At<u64>((void*)v26, 0x0);
    u64 v28 = At<u64>((void*)v27, 0x58);
    u64 r10 = ((u64 (*)(u64))v28)(v26);
    u64 v29 = (u64)(s32)At<u32>((void*)r10, 0x0);
    u64 m36;
    bool m38;
    if ((u32)v29 == 0) {
        m36 = (u64)(u64)self;  // cold
        m38 = 0x0;  // cold
    } else {
        u64 v30 = At<u64>((void*)r10, 0x8);
        u64 t3 = (u64)(v29 << 4);
        bool m29;
        u64 l0 = t3;
        u64 l1 = (u64)((u64)v30 + 0x8);
        bool l2 = 0x0;
        for (;;) {
            u64 v31 = At<u64>((void*)l1, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x18);
            u64 r11 = ((u64 (*)(u64))v33)(v31);
            u64 v34 = At<u64>((void*)r11, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x30);
            bool r12 = ((bool (*)(u64, void*, u32))v35)(r11, (loc8 + 0x0), (u64)m21);
            bool t4 = l2 | r12;
            u64 t5 = (u64)(l0 - 0x10ull);
            if (l0 != 0x10ull) {
                u64 nl0 = t5;
                u64 nl1 = (u64)((u64)l1 + 0x10);
                bool nl2 = t4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m29 = t4;
                break;
            }
        }
        u64 v36 = At<u64>(loc8, 0x8);
        m36 = v36;
        m38 = m29;
    }
    u64 v37 = At<u64>((void*)m36, 0x8);
    u64 v38 = At<u64>((void*)v37, 0x0);
    u64 v39 = At<u64>((void*)v38, 0x38);
    u64 r13 = ((u64 (*)(u64))v39)(v37);
    u64 v40 = At<u64>(loc8, 0x8);
    u64 v41 = At<u64>((void*)v40, 0x0);
    u64 v42 = At<u64>((void*)v41, 0xB8);
    bool r14 = ((bool (*)(u64))v42)(v40);
    u32 v43 = (u32)At<u8>(loc8, 0x20);
    if (!r14) {
        bool t6 = (v43 == 0x0u);
        bool t7 = r14 | t6;
        if (!t7) {
            u64 v44 = At<u64>(loc8, 0x10);  // cold
            u64 v45 = At<u64>((void*)v44, 0x0);  // cold
            u64 t8 = (u64)&((u64*)(v45))[0xCull];  // cold
            u64 v46 = At<u64>((void*)t8, 0x0);  // cold
            ((void (*)(u64, u64))v46)(v44, r13);  // cold
        }
    } else {
        if (v43 == 0) {
            u64 v47 = At<u64>(loc8, 0x10);  // cold
            u64 v48 = At<u64>((void*)v47, 0x0);  // cold
            u64 t9 = (u64)&((u64*)(v48))[0xBull];  // cold
            u64 v49 = At<u64>((void*)t9, 0x0);  // cold
            ((void (*)(u64, u64))v49)(v47, r13);  // cold
        } else {
            bool t10 = (v43 == 0x0u);
            bool t11 = r14 | t10;
            if (!t11) {
                u64 v50 = At<u64>(loc8, 0x10);  // cold
                u64 v51 = At<u64>((void*)v50, 0x0);  // cold
                u64 t12 = (u64)&((u64*)(v51))[0xCull];  // cold
                u64 v52 = At<u64>((void*)t12, 0x0);  // cold
                ((void (*)(u64, u64))v52)(v50, r13);  // cold
            }
        }
    }
    u32 v53 = (u32)At<u8>(loc8, 0x21);
    if (v53 != 0) {
        u64 v54 = At<u64>(loc8, 0x8);  // cold
        u64 v55 = At<u64>((void*)v54, 0x0);  // cold
        u64 v56 = At<u64>((void*)v55, 0xD8);  // cold
        u64 r18 = ((u64 (*)(u64))v56)(v54);  // cold
        if (!((u64)(r18 & 0xFF00000000ull) == 0)) {  // cold
            u64 v57 = At<u64>(loc8, 0x10);  // cold
            u32 v58 = (u32)At<u8>(loc8, 0x1C);  // cold
            if (v58 == 0) {  // cold
                if ((u32)r18 != 0) {  // cold
                    if ((u32)r18 != 0x1u) {  // cold
                        if (!((u32)((u32)r18 + 0x1u) != 0)) {  // cold
                            u64 v59 = At<u64>((void*)v57, 0x0);  // cold
                            u64 t13 = (u64)&((u64*)(v59))[0xFull];  // cold
                            u64 v60 = At<u64>((void*)t13, 0x0);  // cold
                            ((void (*)(u64, u64))v60)(v57, r13);  // cold
                        }
                    } else {
                        u64 v61 = At<u64>((void*)v57, 0x0);  // cold
                        u64 v62 = At<u64>((void*)v61, 0x70);  // cold
                        ((void (*)(u64, u64))v62)(v57, r13);  // cold
                        u32 v63 = (u32)At<u8>(loc8, 0x1C);  // cold
                        if (!(v63 == 0)) {  // cold
                            u32 v64 = At<u32>(loc8, 0x18);  // cold
                            if (!(v64 != 0)) {  // cold
                                u64 v65 = At<u64>((void*)v57, 0x0);  // cold
                                u64 t14 = (u64)&((u64*)(v65))[0x10ull];  // cold
                                u64 v66 = At<u64>((void*)t14, 0x0);  // cold
                                ((void (*)(u64, u64))v66)(v57, r13);  // cold
                            }
                        }
                    }
                } else {
                    u64 v67 = At<u64>((void*)v57, 0x0);  // cold
                    u64 v68 = At<u64>((void*)v67, 0x68);  // cold
                    ((void (*)(u64, u64))v68)(v57, r13);  // cold
                    u32 v69 = (u32)At<u8>(loc8, 0x1C);  // cold
                    if (!(v69 == 0)) {  // cold
                        u32 v70 = At<u32>(loc8, 0x18);  // cold
                        if (!(v70 != 0x1u)) {  // cold
                            u64 v71 = At<u64>((void*)v57, 0x0);  // cold
                            u64 t15 = (u64)&((u64*)(v71))[0x10ull];  // cold
                            u64 v72 = At<u64>((void*)t15, 0x0);  // cold
                            ((void (*)(u64, u64))v72)(v57, r13);  // cold
                        }
                    }
                }
            } else {
                u32 v73 = At<u32>(loc8, 0x18);  // cold
                if (!(v73 == (u32)r18)) {  // cold
                    if ((u32)r18 != 0) {  // cold
                        if ((u32)r18 != 0x1u) {  // cold
                            if (!((u32)((u32)r18 + 0x1u) != 0)) {  // cold
                                u64 v74 = At<u64>((void*)v57, 0x0);  // cold
                                u64 t16 = (u64)&((u64*)(v74))[0xFull];  // cold
                                u64 v75 = At<u64>((void*)t16, 0x0);  // cold
                                ((void (*)(u64, u64))v75)(v57, r13);  // cold
                            }
                        } else {
                            u64 v76 = At<u64>((void*)v57, 0x0);  // cold
                            u64 v77 = At<u64>((void*)v76, 0x70);  // cold
                            ((void (*)(u64, u64))v77)(v57, r13);  // cold
                            u32 v78 = (u32)At<u8>(loc8, 0x1C);  // cold
                            if (!(v78 == 0)) {  // cold
                                u32 v79 = At<u32>(loc8, 0x18);  // cold
                                if (!(v79 != 0)) {  // cold
                                    u64 v80 = At<u64>((void*)v57, 0x0);  // cold
                                    u64 t17 = (u64)&((u64*)(v80))[0x10ull];  // cold
                                    u64 v81 = At<u64>((void*)t17, 0x0);  // cold
                                    ((void (*)(u64, u64))v81)(v57, r13);  // cold
                                }
                            }
                        }
                    } else {
                        u64 v82 = At<u64>((void*)v57, 0x0);  // cold
                        u64 v83 = At<u64>((void*)v82, 0x68);  // cold
                        ((void (*)(u64, u64))v83)(v57, r13);  // cold
                        u32 v84 = (u32)At<u8>(loc8, 0x1C);  // cold
                        if (!(v84 == 0)) {  // cold
                            u32 v85 = At<u32>(loc8, 0x18);  // cold
                            if (!(v85 != 0x1u)) {  // cold
                                u64 v86 = At<u64>((void*)v57, 0x0);  // cold
                                u64 t18 = (u64)&((u64*)(v86))[0x10ull];  // cold
                                u64 v87 = At<u64>((void*)t18, 0x0);  // cold
                                ((void (*)(u64, u64))v87)(v57, r13);  // cold
                            }
                        }
                    }
                }
            }
        }
    }
    u32 t19 = m38;
    return t19;
}
