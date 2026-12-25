// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern const u32 G_71013CFA08 __asm__("g_71013CFA08");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5D466C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x14];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x10];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x3];
    u32 mUnkC4;  // 0xC4
};

void Fn_71005D466C(Obj5D466C* self, u64 a1) __asm__("Fn_71005D466C");

// 0x71005D466C
void Fn_71005D466C(Obj5D466C* self, u64 a1) {
    alignas(8) u8 loc8[0xB8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        self->mUnkC4 = 0x2;  // cold
    } else {
        u32 v1 = self->mUnk80;
        if (!((u32)(v1 + 0x1u) == 0)) {
            u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v2 = At<u64>((void*)t3, 0x0);
            if (!(v2 == 0)) {
                u32 v3 = At<u32>((void*)v2, 0x18);
                if (!(v3 != v1)) {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t4 = (u32)(v4 & 0x6u);
                    if (!(t4 != 0x2u)) {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        if (!((u32)r0 != 0x38ACAAF1u)) {
                            u64 v7 = self->mUnk30;
                            u32 v8 = (u32)At<u8>((void*)v7, 0xD);
                            if (!(v8 == 0)) {
                                u64 v9 = (u64)Got_7101822E08;
                                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v10 = At<u64>((void*)v2, 0x20);
                                u32 v11 = At<u32>((void*)v2, 0x18);
                                At<u32>(loc8, 0x0) = v11;
                                u32 v12 = At<u32>((void*)v10, 0x18);
                                u64 v13 = At<u64>((void*)v10, 0x90);
                                At<u8>(loc8, 0x3C) = 0x0;
                                At<u64>(loc8, 0x48) = 0x0;
                                At<u64>(loc8, 0x50) = v9;
                                At<u32>(loc8, 0x4) = v12;
                                At<u32>(loc8, 0x8) = v11;
                                u32 v14 = G_71013CFA08;
                                At<u32>(loc8, 0x40) = 0x49435456;
                                At<u32>(loc8, 0x44) = v14;
                                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v15 = At<u64>((void*)v13, 0x3FF0);
                                u64 v16 = At<u64>((void*)v13, 0x3FF8);
                                u64 v17 = At<u64>((void*)v13, 0x4000);
                                u64 t13 = (u64)(v15 + (u64)((s64)v17 >> 1));
                                u64 m4;
                                if ((((u32)v17 >> 0) & 1) == 0) {
                                    m4 = v16;
                                } else {
                                    u64 v18 = At<u64>((void*)t13, 0x0);
                                    u64 t14 = (u64)((u8*)v18) + v16;
                                    u64 v19 = At<u64>((void*)t14, 0x0);
                                    m4 = v19;
                                }
                                ((void (*)(u64, void*))m4)(t13, (loc8 + 0x0));
                                ReleaseRefAtCold((u8*)loc8 + 0x50);
                                ReleaseRefCold((void*)v9);
                            }
                        }
                    }
                }
            }
        }
        u32 v26 = self->mUnkA0;
        if ((u32)(v26 + 0x1u) != 0) {
            u64 t23 = (u64)((u64)v26 & 0x7Full);  // cold
            u64 t24 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t23 * (u64)(u64)(u32)0x3B8u);  // cold
            u32 v27 = At<u32>((void*)t24, 0x8);  // cold
            if (!(v27 != v26)) {  // cold
                u64 t25 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t23 * (u64)(u64)(u32)0x3B8u);  // warm 3
                u32 v28 = (u32)At<u16>((void*)t25, 0x62);  // warm 3
                if (((v28 >> 4) & 1) == 0) {  // warm 3
                    Fn_FinishAudioSlot((u8*)self + 0xA0);  // warm 3
                }
            }
            self->mUnkA0 = 0xFFFFFFFF;  // cold
            u32 v29 = (u32)self->mUnk98;  // cold
            if (!(v29 == 0)) {  // cold
                Fn_7100019F00((u8*)self + 0x88);  // warm 4
            }
            self->mUnk98 = 0x0;  // cold
        }
        u32 v30 = (u32)self->mUnkC0;
        if (v30 != 0) {
            u64 v31 = self->mUnk20;  // warm 6
            u32 v32 = self->mUnk18;  // warm 6
            At<u32>(loc8, 0x0) = v32;  // warm 6
            u64 v33 = At<u64>((void*)v31, 0x38);  // warm 6
            At<u8>(loc8, 0x34) = 0x1;  // warm 6
            Floats4f r6 = Fn_memcpy((loc8 + 0x4), v33, 0x30);  // warm 6
            u64 v34 = (u64)Got_7101822E08;  // warm 6
            At<u64>(loc8, 0x58) = 0x0;  // warm 6
            At<u64>(loc8, 0x60) = v34;  // warm 6
            __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 6
            u64 v35 = self->mUnk10;  // warm 6
            u64 v36 = (u64)(s32)At<u32>((void*)v35, 0x30);  // warm 6
            if (!((u32)v36 == 0)) {  // warm 6
                u64 v37 = At<u64>((void*)v35, 0x38);  // warm 6
                u64 t30 = (u64)(v36 << 6);  // warm 6
                u64 l5 = v37;  // warm 6
                u64 l6 = t30;  // warm 6
                for (;;) {  // warm 6
                    u64 nl5 = (u64)((u64)l5 + 0x40);
                    u32 v38 = At<u32>((void*)l5, 0x0);  // warm 6
                    if (v38 == 0xF863ACF0u) {  // warm 6
                        Pair2 p7 = Fn_FireConnection(self, a1, l5, (loc8 + 0x58), (loc8 + 0x0));  // warm 6
                        u64 y7 = p7.y;  // warm 6
                    }
                    u64 t31 = (u64)(l6 - 0x40ull);  // warm 8
                    if (l6 != 0x40ull) {  // warm 8
                        u64 nl6 = t31;  // warm 8
                        l5 = nl5;  // warm 8
                        l6 = nl6;  // warm 8
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v39 = At<u64>(loc8, 0x60);  // warm 9
            u32 m101;  // warm 9
            u32 t33 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 9
            m101 = t33;  // warm 9
            if ((s32)m101 <= (s32)0x0u) {  // warm 9
                u64 v40 = At<u64>(loc8, 0x60);  // warm 9
                u64 v41 = At<u64>((void*)v40, 0x0);  // warm 9
                u64 v42 = At<u64>((void*)v41, 0x8);  // warm 9
                ((void (*)(u64))v42)(v40);  // warm 9
            }
        }
        u32 v43 = (u32)self->mUnk1C;
        self->mUnkC0 = 0x0;
        self->mUnkB8 = 0x0;
        u32 t36 = (u32)(v43 & 0xF8u);
        u32 m114;
        if (t36 != 0xD8u) {
            m114 = 0x0;  // warm 10
        } else {
            u32 v44 = (u32)self->mUnk98;
            u32 m112;
            if (v44 != 0) {
                m112 = 0x1;  // warm 11
            } else {
                u32 v45 = self->mUnkA0;
                u32 t37 = (u32)(((u32)(v45 + 0x1u) != 0) ? 1 : 0);
                m112 = t37;
            }
            m114 = m112;
        }
        u64 v46 = self->mUnk48;
        if (!(v46 == 0)) {
            u64 v47 = At<u64>((void*)v46, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x10);
            ((void (*)(u64, void*, u64))v48)(v46, (u8*)self + 0x40, (u64)m114);
        }
        u64 v49 = self->mUnk20;
        u32 v50 = self->mUnk18;
        At<u32>(loc8, 0x0) = v50;
        u64 v51 = At<u64>((void*)v49, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v51, 0x30);
        u64 v52 = self->mUnk10;
        u64 v53 = At<u64>((void*)v52, 0x38);
        u32 v54 = At<u32>((void*)v52, 0x30);
        u64 t38 = (u64)(s32)v54;
        if (v54 == 0) {
            u64 t39 = (u64)(v53 + (t38 << 6));
            if (!(v53 == t39)) {
                u64 v55 = (u64)Got_7101822E08;
                u64 l7 = v53;
                u64 l8 = v53;
                u64 l9 = (u64)v54;
                for (;;) {
                    u64 v56 = At<u64>((void*)l7, 0x20);
                    u32 v57 = G_71013CB294;
                    u32 v58 = At<u32>((void*)v56, 0x8);
                    u64 m145;
                    u64 m144;
                    if (v58 != v57) {
                        u32 v59 = self->mUnkA4;  // warm 12
                        u64 m133;  // warm 12
                        u64 m132;  // warm 12
                        if (v58 == v59) {  // warm 12
                            At<u64>(loc8, 0x58) = 0x0;  // warm 12
                            At<u64>(loc8, 0x60) = v55;  // warm 12
                            __atomic_add_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 12
                            Fn_FireConnection(self, a1, l7, (loc8 + 0x58), (loc8 + 0x0));  // warm 12
                            u64 v60 = At<u64>(loc8, 0x60);  // warm 12
                            u32 m125;  // warm 12
                            u32 t45 = __atomic_sub_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 12
                            m125 = t45;  // warm 12
                            if ((s32)m125 <= (s32)0x0u) {  // warm 12
                                u64 v61 = At<u64>(loc8, 0x60);  // warm 12
                                u64 v62 = At<u64>((void*)v61, 0x0);  // warm 12
                                u64 v63 = At<u64>((void*)v62, 0x8);  // warm 12
                                ((void (*)(u64))v63)(v61);  // warm 12
                            }
                            u64 v64 = At<u64>((void*)v52, 0x38);  // warm 13
                            u32 v65 = At<u32>((void*)v52, 0x30);  // warm 13
                            m133 = (u64)v65;  // warm 13
                            m132 = v64;  // warm 13
                        } else {
                            m133 = l9;  // warm 14
                            m132 = l8;  // warm 14
                        }
                        m145 = m133;  // warm 15
                        m144 = m132;  // warm 15
                    } else {
                        At<u64>(loc8, 0x58) = 0x0;
                        At<u64>(loc8, 0x60) = v55;
                        __atomic_add_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        Fn_FireConnection(self, a1, l7, (loc8 + 0x58), (loc8 + 0x0));
                        ReleaseRefAtCold((u8*)loc8 + 0x60);
                        u64 v70 = At<u64>((void*)v52, 0x38);
                        u32 v71 = At<u32>((void*)v52, 0x30);
                        m145 = (u64)v71;
                        m144 = v70;
                    }
                    u64 t56 = (u64)(s32)(u32)m145;
                    u64 t57 = (u64)(m144 + (t56 << 6));
                    u64 m148;
                    if ((u64)((u64)l7 + 0x40) == t57) {
                        m148 = (u64)((u64)l7 + 0x40);
                    } else {
                        u64 m147;
                        u64 l10 = (u64)((u64)l7 + 0x40);
                        for (;;) {
                            u32 v72 = At<u32>((void*)l10, 0x0);
                            if (v72 == 0x88111A67u) {
                                m147 = l10;
                                break;
                            } else {
                                if ((u64)((u64)l10 + 0x40) != t57) {
                                    l10 = (u64)((u64)l10 + 0x40);
                                    continue;
                                } else {
                                    m147 = t57;
                                    break;
                                }
                            }
                        }
                        m148 = m147;
                    }
                    if (m148 != t39) {
                        u64 nl7 = m148;
                        u64 nl8 = m144;
                        u64 nl9 = m145;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            u64 t58 = (u64)(t38 << 6);
            u64 l11 = t58;
            u64 l12 = v53;
            for (;;) {
                u64 nl12 = (u64)((u64)l12 + 0x40);
                u32 v73 = At<u32>((void*)l12, 0x0);
                if (v73 == 0x88111A67u) {
                    u64 t59 = (u64)(v53 + (t38 << 6));
                    if (l12 == t59) {
                        break;
                    } else {
                        u64 v74 = (u64)Got_7101822E08;
                        u64 l13 = l12;
                        u64 l14 = v53;
                        u64 l15 = (u64)v54;
                        for (;;) {
                            u64 v75 = At<u64>((void*)l13, 0x20);
                            u32 v76 = G_71013CB294;
                            u32 v77 = At<u32>((void*)v75, 0x8);
                            u64 m180;
                            u64 m179;
                            if (v77 != v76) {
                                u32 v78 = self->mUnkA4;  // warm 17
                                u64 m168;  // warm 17
                                u64 m167;  // warm 17
                                if (v77 == v78) {  // warm 17
                                    At<u64>(loc8, 0x58) = 0x0;  // warm 17
                                    At<u64>(loc8, 0x60) = v74;  // warm 17
                                    __atomic_add_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 17
                                    Fn_FireConnection(self, a1, l13, (loc8 + 0x58), (loc8 + 0x0));  // warm 17
                                    u64 v79 = At<u64>(loc8, 0x60);  // warm 17
                                    u32 m160;  // warm 17
                                    u32 t65 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 17
                                    m160 = t65;  // warm 17
                                    if ((s32)m160 <= (s32)0x0u) {  // warm 17
                                        u64 v80 = At<u64>(loc8, 0x60);  // warm 17
                                        u64 v81 = At<u64>((void*)v80, 0x0);  // warm 17
                                        u64 v82 = At<u64>((void*)v81, 0x8);  // warm 17
                                        ((void (*)(u64))v82)(v80);  // warm 17
                                    }
                                    u64 v83 = At<u64>((void*)v52, 0x38);  // warm 18
                                    u32 v84 = At<u32>((void*)v52, 0x30);  // warm 18
                                    m168 = (u64)v84;  // warm 18
                                    m167 = v83;  // warm 18
                                } else {
                                    m168 = l15;  // warm 19
                                    m167 = l14;  // warm 19
                                }
                                m180 = m168;  // warm 20
                                m179 = m167;  // warm 20
                            } else {
                                At<u64>(loc8, 0x58) = 0x0;
                                At<u64>(loc8, 0x60) = v74;
                                __atomic_add_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, l13, (loc8 + 0x58), (loc8 + 0x0));
                                ReleaseRefAtCold((u8*)loc8 + 0x60);
                                u64 v89 = At<u64>((void*)v52, 0x38);
                                u32 v90 = At<u32>((void*)v52, 0x30);
                                m180 = (u64)v90;
                                m179 = v89;
                            }
                            u64 t76 = (u64)(s32)(u32)m180;
                            u64 t77 = (u64)(m179 + (t76 << 6));
                            u64 m183;
                            if ((u64)((u64)l13 + 0x40) == t77) {
                                m183 = (u64)((u64)l13 + 0x40);
                            } else {
                                u64 m182;
                                u64 l16 = (u64)((u64)l13 + 0x40);
                                for (;;) {
                                    u32 v91 = At<u32>((void*)l16, 0x0);
                                    if (v91 == 0x88111A67u) {
                                        m182 = l16;
                                        break;
                                    } else {
                                        if ((u64)((u64)l16 + 0x40) != t77) {
                                            l16 = (u64)((u64)l16 + 0x40);
                                            continue;
                                        } else {
                                            m182 = t77;
                                            break;
                                        }
                                    }
                                }
                                m183 = m182;
                            }
                            if (m183 != t59) {
                                u64 nl13 = m183;
                                u64 nl14 = m179;
                                u64 nl15 = m180;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                break;
                            }
                        }
                        break;
                    }
                } else {
                    u64 t78 = (u64)(l11 - 0x40ull);
                    if (l11 != 0x40ull) {
                        u64 nl11 = t78;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
