// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_71000AD748(void*, void*, u64) __asm__("Fn_71000AD748");
Pair2 Fn_7100B5CB30(void*, u64) __asm__("Fn_7100B5CB30");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjCCA7F4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u16 mUnk30;  // 0x30
    u16 mUnk32;  // 0x32
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0xA];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x1];
    u16 mUnk42;  // 0x42
    u8 mPad44[0x18];
    f32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

void InitCCA7F4(ObjCCA7F4* self, u8* a1);

// 0x7100CCA7F4
void InitCCA7F4(ObjCCA7F4* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)self->mUnk35;
    u32 t0 = (u32)(v1 & 0x1u);
    u32 v2 = (u32)At<u8>((void*)v0, 0x3F);
    void* m21;
    if (v2 != t0) {
        u32 t1 = (u32)(v1 & 0xFEu);
        u32 t2 = (u32)(t1 | v2);
        self->mUnk35 = (u8)t2;
        u32 v3 = (u32)At<u8>((void*)v0, 0x3F);
        u32 m12;
        void* m11;
        if (v3 == 0) {
            u64 v4 = (u64)(s16)self->mUnk32;
            void* m6;
            if ((u64)(v4 + 0x1ull) == 0) {
                m6 = a1;
            } else {
                u64 v5 = At<u64>(a1, 0x38);
                u64 t3 = (u64)(v5 + (v4 << 4));
                u64 v6 = At<u64>((void*)t3, 0x8);
                u64 v7 = At<u64>((void*)v6, 0x0);
                if (!(v7 != (u64)(u64)self)) {
                    u64 v8 = self->mUnk10;
                    At<u64>((void*)v6, 0x0) = v8;
                }
                u64 v9 = At<u64>((void*)v6, 0x8);
                if (v9 == (u64)(u64)self) {
                    u64 v10 = self->mUnk08;
                    At<u64>((void*)v6, 0x8) = v10;
                }
                u64 v11 = At<u64>((void*)v6, 0x10);
                At<void*>((void*)v6, 0x10) = (u8*)v11 - 0x1;
                u64 v12 = self->mUnk08;
                if (!(v12 == 0)) {
                    u64 v13 = self->mUnk10;
                    At<u64>((void*)v12, 0x10) = v13;
                }
                u64 v14 = self->mUnk10;
                if (!(v14 == 0)) {
                    u64 v15 = self->mUnk08;
                    At<u64>((void*)v14, 0x8) = v15;
                }
                self->mUnk08 = 0x0;
                self->mUnk10 = 0x0;
                self->mUnk32 = 0xFFFF;
                m6 = a1;
            }
            m12 = 0xFFFF;
            m11 = m6;
        } else {
            u32 v16 = (u32)At<u16>((void*)v0, 0x3C);
            Pair2 p0 = Fn_71000AD748(a1, self, (u64)v16);
            u64 y0 = p0.y;
            u32 v17 = (u32)self->mUnk35;
            u32 t4 = (u32)(v17 & 0xFFFFFFF9u);
            self->mUnk35 = (u8)t4;
            u32 v18 = (u32)At<u16>((void*)v0, 0x3C);
            m12 = v18;
            m11 = a1;
        }
        self->mUnk30 = (u16)m12;
        m21 = m11;
    } else {
        if (!(t0 == 0)) {
            u32 v19 = (u32)self->mUnk30;
            u32 v20 = (u32)At<u16>((void*)v0, 0x3C);
            if (v19 != v20) {
                Pair2 p1 = Fn_71000AD748(a1, self, (u64)v20);
                u64 y1 = p1.y;
                u32 v21 = (u32)At<u16>((void*)v0, 0x3C);
                self->mUnk30 = (u16)v21;
            }
        }
        m21 = a1;
    }
    u32 v22 = (u32)At<u8>((void*)v0, 0x40);
    self->mUnk34 = (u8)v22;
    u32 v23 = (u32)self->mUnk35;
    u32 t5 = (u32)(v23 & 0xFFFFFFF7u);
    u32 v24 = At<u32>((void*)v0, 0x38);
    self->mUnk2C = v24;
    u32 v25 = (u32)At<u8>((void*)v0, 0x41);
    u32 t6 = (u32)(t5 | (v25 << 3));
    self->mUnk35 = (u8)t6;
    if (!(((v23 >> 0) & 1) == 0)) {
        u64 v26 = self->mUnk18;
        u64 v27 = At<u64>((void*)v26, 0x68);
        u64 v28 = At<u64>((void*)v26, 0x70);
        u64 v29 = At<u64>((void*)v26, 0x60);
        At<u64>(self, 0x44) = v29;
        At<u64>(self, 0x4C) = v27;
        At<u64>(self, 0x54) = v28;
        u32 v30 = (u32)self->mUnk40;
        f32 v31 = At<f32>((void*)v26, 0x78);
        self->mUnk5C = v31;
        u32 v32 = (u32)At<u8>((void*)v26, 0x7C);
        u32 t7 = (u32)((v30 & ~((u32)0x1FFFFFF << 7)) | ((v32 & 0x1FFFFFF) << 7));
        self->mUnk40 = (u8)t7;
        u32 v33 = self->mUnk70;
        u32 v34 = At<u32>((void*)v26, 0x48);
        if (v34 != v33) {
            self->mUnk70 = v34;
            self->mUnk42 = 0x0;
            u32 v35 = At<u32>((void*)v26, 0x50);
            self->mUnk60 = 0x0;
            u32 v36 = self->mUnk64;
            if (v36 < v35) {
                u64 t8 = (u64)(s32)v35;
                u64 t9 = (u64)(t8 << 2);
                u64 r2 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
                u64 v37 = (u64)(s32)self->mUnk60;
                u64 v38 = self->mUnk68;
                u64 m25;
                if ((u32)v37 != 0) {
                    u64 t10 = (u64)(v37 << 2);
                    u64 l0 = v38;
                    u64 l1 = t10;
                    u64 l2 = r2;
                    for (;;) {
                        u32 v39 = At<u32>((void*)l0, 0x0);
                        u64 t11 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v39;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t11;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v40 = self->mUnk68;
                    m25 = v40;
                } else {
                    m25 = v38;
                }
                if (m25 != 0) {
                    HeapFreeSel((void*)m25);  // inline HeapFreeSel
                }
                self->mUnk68 = r2;
                self->mUnk64 = v35;
            }
            u64 v47 = (u64)(s32)At<u32>((void*)v26, 0x50);
            if (!((u32)v47 == 0)) {
                u64 v48 = At<u64>((void*)v26, 0x58);
                u64 t17 = (u64)(v47 << 4);
                u64 l5 = v48;
                u64 l6 = t17;
                for (;;) {
                    u64 v49 = At<u64>((void*)l5, 0x0);
                    if (!(v49 == 0)) {
                        u32 v50 = At<u32>((void*)v49, 0x8);
                        if (!(v50 != 0)) {
                            u32 v51 = At<u32>((void*)v49, 0xC);
                            u32 v52 = At<u32>((void*)m21, 0x10);
                            if (!(v51 >= v52)) {
                                u64 v53 = At<u64>((void*)m21, 0x18);
                                u64 t18 = (u64)((u64)v51 << 4);
                                u64 t19 = (u64)((u8*)v53) + t18;
                                u64 v54 = At<u64>((void*)t19, 0x0);
                                if (!(v54 == 0)) {
                                    u32 v55 = self->mUnk60;
                                    u32 v56 = self->mUnk64;
                                    u32 v57 = At<u32>((void*)v54, 0x28);
                                    u32 m36;
                                    u32 m35;
                                    if ((s32)v55 >= (s32)v56) {
                                        u32 t20 = (u32)(v56 << 1);
                                        At<u32>(frame, 0xC) = v57;
                                        u32 t21 = (u32)((v56 == 0x0u) ? 0x4u : t20);
                                        u64 t22 = (u64)(s32)t21;
                                        Pair2 p4 = Fn_7100B5CB30((u8*)self + 0x60, t22);
                                        u64 y4 = p4.y;
                                        u32 v58 = At<u32>(frame, 0xC);
                                        u32 v59 = self->mUnk60;
                                        m36 = v59;
                                        m35 = v58;
                                    } else {
                                        m36 = v55;
                                        m35 = v57;
                                    }
                                    u64 v60 = self->mUnk68;
                                    u32 t23 = (u32)(m36 + 0x1u);
                                    self->mUnk60 = t23;
                                    u64 t24 = (u64)((u8*)v60) + ((u64)(s32)m36 << 2);
                                    At<u32>((void*)t24, 0x0) = m35;
                                    u64 v61 = At<u64>((void*)v54, 0x38);
                                    u32 v62 = (u32)self->mUnk42;
                                    u64 v63 = At<u64>((void*)v61, 0xF0);
                                    u32 v64 = (u32)At<u16>((void*)v63, 0x0);
                                    u32 t25 = (u32)(v62 | v64);
                                    self->mUnk42 = (u16)t25;
                                }
                            }
                        }
                    }
                    u64 t26 = (u64)(l6 - 0x10ull);
                    if (l6 != 0x10ull) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                        u64 nl6 = t26;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u64 v65 = self->mUnk18;
    u32 v66 = (u32)At<u8>((void*)v65, 0x7D);
    if (v66 != 0) {
        if (!(((v66 >> 0) & 1) == 0)) {
            u64 v67 = (u64)(s32)self->mUnk60;
            if (!((u32)v67 == 0)) {
                u64 v68 = self->mUnk68;
                u64 t27 = (u64)(v67 << 2);
                u64 l8 = v68;
                u64 l9 = t27;
                for (;;) {
                    u32 v69 = At<u32>((void*)l8, 0x0);
                    u64 t28 = (u64)((u64)v69 & 0xFFFFFFull);
                    u32 v70 = At<u32>((void*)m21, 0x10);
                    if (!((u32)t28 >= v70)) {
                        u64 v71 = At<u64>((void*)m21, 0x18);
                        u64 t29 = (u64)(t28 << 4);
                        u64 t30 = (u64)((u8*)v71) + t29;
                        u64 v72 = At<u64>((void*)t30, 0x0);
                        if (!(v72 == 0)) {
                            u32 v73 = At<u32>((void*)v72, 0x28);
                            if (!(v73 != v69)) {
                                Fn_memcpy((u8*)v72 + 0x2B0, (u8*)v65 + 0x80, 0x38);
                            }
                        }
                    }
                    u64 t31 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                        u64 nl9 = t31;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        At<u8>((void*)v65, 0x7D) = 0x0;
    }
}
