// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FCFC74[] __asm__("g_7100FCFC74");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE978[] __asm__("g_71017BE978");
u32 Fn_7100092874(u64, u64, u64) __asm__("Fn_7100092874");
u64 Fn_710017316C(void*, u64, u64) __asm__("Fn_710017316C");
u64 Fn_71003EEC0C(void*, void*) __asm__("Fn_71003EEC0C");
u64 Fn_710055B4D8(void*, void*, u64, u64, void*) __asm__("Fn_710055B4D8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC31468 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x40];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x30];
    u32 mUnk140;  // 0x140
};

u32 InitC31468(ObjC31468* self, u8* a1);

// 0x7100C31468
u32 InitC31468(ObjC31468* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 m0;
    if (t0 == 0xD8u) {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x22A);
        u32 t1 = (u32)((v2 != 0x0u) ? 1 : 0);
        m0 = t1;
    } else {
        m0 = 0x0;
    }
    u64 v3 = self->mUnk48;
    u64 m7;
    if (v3 == 0) {
        m7 = (u64)(u64)a1;
    } else {
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64, void*, u64))v5)(v3, (u8*)self + 0x40, (u64)m0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m7 = y0;
    }
    u64 v6 = self->mUnk88;
    u64 m13;
    if (v6 == 0) {
        m13 = m7;
    } else {
        u64 v7 = At<u64>((void*)v6, 0x0);
        u32 t2 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64, void*, u64))v8)(v6, (u8*)self + 0x80, (u64)t2);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m13 = y1;
    }
    u64 v9 = self->mUnk108;
    u64 m19;
    if (v9 != 0) {
        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
        u32 t3 = (u32)((t0 == 0xD8u) ? 1 : 0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x10);  // cold
        Pair2 p2 = ((Pair2 (*)(u64, void*, u64))v11)(v9, (u8*)self + 0x100, (u64)t3);  // cold
        u64 r2 = p2.x;  // cold
        u64 y2 = p2.y;  // cold
        m19 = y2;  // cold
    } else {
        m19 = m13;
    }
    u64 m67;
    if (t0 == 0xD8u) {
        u64 v12 = self->mUnk20;
        u64 r3 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r3, 0x0) = G_71017BE978;
        At<u64>((void*)r3, 0x8) = 0x0;
        At<u64>((void*)r3, 0x10) = 0x0;
        At<void*>((void*)r3, 0x18) = self;
        At<void*>((void*)r3, 0x20) = G_7100FCFC74;
        At<u64>((void*)r3, 0x28) = 0x0;
        At<u64>((void*)r3, 0x30) = 0x0;
        At<void*>((void*)r3, 0x38) = (u8*)v12 + 0x178;
        u64 v13 = At<u64>((void*)v12, 0x180);
        At<u64>((void*)r3, 0x8) = v13;
        At<u64>((void*)r3, 0x10) = 0x0;
        if (v13 != 0) {
            At<u64>((void*)v13, 0x10) = r3;  // cold
        }
        u64 v14 = At<u64>((void*)v12, 0x188);
        At<void*>((void*)v12, 0x188) = (u8*)v14 + 0x1;
        u64 v15 = At<u64>((void*)v12, 0x178);
        if (!(v15 != 0)) {
            At<u64>((void*)v12, 0x178) = r3;
        }
        u64 v16 = At<u64>((void*)v12, 0x180);
        if (!((u8*)v13 != (u8*)v16)) {
            At<u64>((void*)v12, 0x180) = r3;
        }
        u64 v17 = self->mUnkC0;
        u64 m22;
        if (v17 != r3) {
            self->mUnkC0 = r3;  // cold
            u64 m20;  // cold
            if (v17 == 0) {  // cold
                m20 = r3;  // cold
            } else {
                u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                u64 r4 = ((u64 (*)(u64))v19)(v17);  // cold
                m20 = r4;  // cold
            }
            m22 = m20;  // cold
        } else {
            m22 = r3;
        }
        u64 v20 = self->mUnk108;
        u64 m24;
        if (v20 != 0) {
            u64 r5 = Fn_71003EEC0C(self, a1);  // cold
            m24 = r5;  // cold
        } else {
            m24 = m22;
        }
        u32 v21 = self->mUnk140;
        u64 m29;
        if ((u32)(v21 + 0x1u) == 0) {
            u64 v22 = At<u64>(a1, 0x6F02B8);  // cold
            u64 m28;  // cold
            if (v22 == 0) {  // cold
                Fn_710017316C(a1, 0x0, 0x0);  // cold
                u64 v23 = At<u64>(a1, 0x6F02B8);  // cold
                m28 = v23;  // cold
            } else {
                m28 = v22;  // cold
            }
            u64 v24 = At<u64>(a1, 0x6F0288);  // cold
            u64 v25 = At<u64>(a1, 0x6F0290);  // cold
            At<u64>(frame, 0x8) = m28;  // cold
            u64 r7 = Fn_710055B4D8(self, (frame + 0x8), v24, v25, a1);  // cold
            m29 = r7;  // cold
        } else {
            m29 = m24;
        }
        m67 = m29;
    } else {
        u64 v26 = self->mUnkC0;
        u64 m36;
        u64 m35;
        if (v26 != 0) {
            self->mUnkC0 = 0x0;  // cold
            u64 v27 = At<u64>((void*)v26, 0x0);  // cold
            u64 v28 = At<u64>((void*)v27, 0x8);  // cold
            Pair2 p8 = ((Pair2 (*)(u64, u64, u64))v28)(v26, m19, 0x0);  // cold
            u64 r8 = p8.x;  // cold
            u64 y8 = p8.y;  // cold
            m36 = y8;  // cold
            m35 = r8;  // cold
        } else {
            m36 = m19;
            m35 = v26;
        }
        u64 v29 = self->mUnk20;
        u32 v30 = (u32)At<u8>((void*)v29, 0x1C);
        u32 t4 = (u32)(v30 & 0x7u);
        u64 m64;
        if (t4 != 0x5u) {
            m64 = m35;
        } else {
            u32 v31 = self->mUnk140;
            u64 m57;
            if ((u32)(v31 + 0x1u) == 0) {
                m57 = m35;
            } else {
                u64 v32 = At<u64>(a1, 0x6F02B8);
                u64 m50;
                if (v32 == 0) {
                    u64 r9 = Fn_710017316C(a1, m36, 0x0);  // cold
                    u32 v33 = self->mUnk140;  // cold
                    if (!((u32)(v33 + 0x1u) == 0)) {  // cold
                        u64 v34 = At<u64>(a1, 0x6F02B8);  // cold
                        u32 t5 = (u32)(v33 & 0x7FFu);  // cold
                        u64 t6 = (u64)&((u64*)(v34))[(u64)(u32)t5];  // cold
                        u64 v35 = At<u64>((void*)t6, 0x10);  // cold
                        if (!(v35 == 0)) {  // cold
                            u32 v36 = At<u32>((void*)v35, 0x0);  // cold
                            if (!(v36 != v33)) {  // cold
                                u32 v37 = At<u32>((void*)v35, 0x10);  // cold
                                if (!(v37 == 0x2u)) {  // cold
                                    At<u32>((void*)v35, 0x10) = 0x2;  // cold
                                    u64 v38 = At<u64>((void*)v35, 0x18);  // cold
                                    u64 t7 = (u64)(v38 | 0x4000000ull);  // cold
                                    At<u64>((void*)v35, 0x18) = t7;  // cold
                                }
                            }
                        }
                    }
                    m50 = r9;  // cold
                } else {
                    u32 t8 = (u32)(v31 & 0x7FFu);
                    u64 t9 = (u64)&((u64*)(v32))[(u64)(u32)t8];
                    u64 v39 = At<u64>((void*)t9, 0x10);
                    if (!(v39 == 0)) {
                        u32 v40 = At<u32>((void*)v39, 0x0);
                        if (!(v40 != v31)) {
                            u32 v41 = At<u32>((void*)v39, 0x10);
                            if (!(v41 == 0x2u)) {
                                At<u32>((void*)v39, 0x10) = 0x2;
                                u64 v42 = At<u64>((void*)v39, 0x18);
                                u64 t10 = (u64)(v42 | 0x4000000ull);
                                At<u64>((void*)v39, 0x18) = t10;
                            }
                        }
                    }
                    m50 = m35;
                }
                self->mUnk140 = 0xFFFFFFFF;
                m57 = m50;
            }
            m64 = m57;
        }
        m67 = m64;
    }
    u64 v43 = At<u64>(a1, 0x6F02B8);
    if (v43 == 0) {
        return m67;
    } else {
        u32 v44 = self->mUnk140;
        if ((u32)(v44 + 0x1u) == 0) {
            return m67;
        } else {
            u64 t11 = (u64)((u64)v44 & 0x7FFull);
            u64 t12 = (u64)&((u64*)(v43))[t11];
            u64 v45 = At<u64>((void*)t12, 0x10);
            if (v45 == 0) {
                return v45;
            } else {
                u32 v46 = At<u32>((void*)v45, 0x0);
                if (v46 != v44) {
                    return v45;
                } else {
                    u32 v47 = At<u32>((void*)v45, 0x10);
                    if (!(v47 == 0x2u)) {
                        u32 t13 = (u32)((t0 == 0xD8u) ? 1 : 0);
                        if (!(v47 == t13)) {
                            u64 v48 = At<u64>((void*)v45, 0x18);
                            At<u32>((void*)v45, 0x10) = t13;
                            u64 t14 = (u64)(v48 | 0x4000000ull);
                            At<u64>((void*)v45, 0x18) = t14;
                        }
                    }
                    if (t0 != 0xD8u) {
                        return v45;
                    } else {
                        u64 v49 = self->mUnk30;
                        u32 v50 = (u32)At<u8>((void*)v49, 0x22E);
                        if (v50 != 0) {
                            u64 v51 = self->mUnk20;  // cold
                            u64 v52 = At<u64>((void*)v51, 0x38);  // cold
                            return Fn_7100092874(v45, v52, 0x0);  // cold
                        } else {
                            return v45;
                        }
                    }
                }
            }
        }
    }
}
