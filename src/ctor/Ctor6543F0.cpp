// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u64 G_7101874DF8 __asm__("g_7101874DF8");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_7100654B3C(void*) __asm__("Fn_7100654B3C");
u64 Fn_7100654BB4(u64, u64) __asm__("Fn_7100654BB4");
u64 Fn_CInputStream_Read(void*, u64, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_GuidFind(u64, u64, void*) __asm__("_Z8GuidFindPK4GuidS1_S1_");
u64 Fn_Init6549BC(void*, u64) __asm__("_Z10Init6549BCP9Obj6549BCPh");
u64 Fn_ReserveHeapPodElems654C1C(u64, u64) __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6543F0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
    u8 mPad31[0x43];
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x10];
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x18C];
    u64 mUnk248;  // 0x248
};

void Fn_71006543F0(Obj6543F0* self, u8* a1) __asm__("Fn_71006543F0");

// 0x71006543F0
void Fn_71006543F0(Obj6543F0* self, u8* a1) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x88];
    Fn_7100144F8C(self, a1);
    self->mUnk20 = 0x0;
    At<void*>(self, 0x10) = G_71013BF994;
    self->mUnk18 = 0x0;
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc18, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(loc18 + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(loc18, 0x0);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 m9;
    if (v6 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m6);
        m9 = t1;
    } else {
        m9 = m6;
    }
    if ((s32)m9 >= (s32)0x1u) {
        u32 t2 = (u32)(m9 + 0x1u);
        u64 t3 = (u64)((u64)t2 + 0x10ull);
        u64 r2 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
        At<void*>(self, 0x10) = (u8*)r2 + 0x10;
        self->mUnk18 = r2;
        At<u64>((void*)r2, 0x0) = (u64)t2;
        u64 v7 = self->mUnk18;
        At<u32>((void*)v7, 0x8) = 0x1;
        self->mUnk20 = (u64)m9;
        u64 v8 = At<u64>(self, 0x10);
        Fn_CInputStream_Read(a1, v8, (u64)m9, 0x0);
        u64 v9 = At<u64>(self, 0x10);
        u64 t4 = (u64)((u8*)v9) + (u64)(u32)m9;
        At<u8>((void*)t4, 0x0) = 0x0;
    }
    u32 v10 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc18, 0x0) = 0x0;
    u32 m25;
    if (v10 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(loc18 + 0x0), 0x4, 0x0);
        u32 v11 = At<u32>(loc18, 0x0);
        m25 = v11;
    } else {
        u64 v12 = At<u64>(a1, 0x20);
        u64 v13 = At<u64>(a1, 0x8);
        u64 t5 = (u64)((u8*)v12) + v13;
        u32 v14 = At<u32>((void*)t5, 0x0);
        At<void*>(a1, 0x8) = (u8*)v13 + 0x4;
        u64 v15 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v15 + 0x4;
        m25 = v14;
    }
    u32 v16 = At<u32>(a1, 0x38);
    u32 m27;
    if (v16 == 0) {
        u32 t6 = (u32)__builtin_bswap32(m25);
        m27 = t6;
    } else {
        m27 = m25;
    }
    self->mUnk28 = m27;
    u32 v17 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc18, 0x0) = 0x0;
    u32 m34;
    if (v17 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(loc18 + 0x0), 0x4, 0x0);
        u32 v18 = At<u32>(loc18, 0x0);
        m34 = v18;
    } else {
        u64 v19 = At<u64>(a1, 0x20);
        u64 v20 = At<u64>(a1, 0x8);
        u64 t7 = (u64)((u8*)v19) + v20;
        u32 v21 = At<u32>((void*)t7, 0x0);
        At<void*>(a1, 0x8) = (u8*)v20 + 0x4;
        u64 v22 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v22 + 0x4;
        m34 = v21;
    }
    u32 v23 = At<u32>(a1, 0x38);
    u32 m36;
    if (v23 == 0) {
        u32 t8 = (u32)__builtin_bswap32(m34);
        m36 = t8;
    } else {
        m36 = m34;
    }
    self->mUnk2C = m36;
    self->mUnk30 = 0x0;
    Fn_7100144F8C((u8*)self + 0x34, a1);
    Fn_memcpy((u8*)self + 0x44, (u64)(u64)G_71013C0168, 0x30);
    self->mUnk74 = 0x0;
    u64 v24 = At<u64>(G_71013C2E70, 0);
    u64 v25 = At<u64>(G_71013C2E70, 0x8);
    u64 v26 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk98 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk78 = v24;
    self->mUnk80 = v25;
    self->mUnk88 = v26;
    Fn_7100144F8C((u8*)self + 0xA0, a1);
    At<u32>(loc18, 0x0) = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB4 = 0x0;
    self->mUnkB8 = 0x0;
    At<void*>(self, 0x250) = (u8*)self + 0xBC;
    At<u64>(self, 0x240) = 0x0;
    self->mUnk248 = 0x0;
    u32 v27 = (u32)At<u8>(a1, 0x29);
    u32 m43;
    if (v27 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(loc18 + 0x0), 0x4, 0x0);
        u32 v28 = At<u32>(loc18, 0x0);
        m43 = v28;
    } else {
        u64 v29 = At<u64>(a1, 0x20);
        u64 v30 = At<u64>(a1, 0x8);
        u64 t9 = (u64)((u8*)v29) + v30;
        u32 v31 = At<u32>((void*)t9, 0x0);
        At<void*>(a1, 0x8) = (u8*)v30 + 0x4;
        u64 v32 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v32 + 0x4;
        m43 = v31;
    }
    u32 v33 = At<u32>(a1, 0x38);
    u32 m45;
    if (v33 == 0) {
        u32 t10 = (u32)__builtin_bswap32(m43);
        m45 = t10;
    } else {
        m45 = m43;
    }
    u64 t11 = (u64)(s32)m45;
    At<void*>(loc8, 0x8) = (u8*)self + 0x240;
    u32 v34 = (u32)self->mUnkB4;
    u32 m81;
    if (m45 < 0x19u) {
        m81 = v34;
    } else {
        u32 m71;
        if (v34 == 0) {
            u64 v35 = At<u64>(loc8, 0x8);
            self->mUnkB4 = 0x1;
            Fn_ReserveHeapPodElems654C1C(v35, t11);
            u64 v36 = (u64)(s32)self->mUnkB8;
            if (!((u32)v36 == 0)) {
                u64 t12 = (u64)(v36 << 4);
                u8* l1 = (u8*)self + 0xBC;
                u8* e0 = (u8*)((u64)(l1 + (t12)));
                for (;;) {
                    u64 v37 = At<u64>(loc8, 0x8);
                    Fn_7100654BB4(v37, (u64)l1);
                    u8* nl1 = l1 + 0x10;
                    if (nl1 != e0) {
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v38 = self->mUnk248;
            At<u64>(self, 0x250) = v38;
            u32 v39 = (u32)self->mUnkB4;
            m71 = v39;
        } else {
            m71 = v34;
        }
        m81 = m71;
    }
    if (m81 != 0) {
        u64 v40 = At<u64>(loc8, 0x8);
        Fn_ReserveHeapPodElems654C1C(v40, t11);
        u64 v41 = self->mUnk248;
        At<u64>(self, 0x250) = v41;
    }
    if ((s32)(u32)t11 >= (s32)0x1u) {
        u64 l3 = 0x0;
        u64 l4 = (u64)((u64)self + 0xBC);
        for (;;) {
            Fn_7100144F8C((loc18 + 0x0), a1);
            u32 v42 = (u32)self->mUnkB4;
            u64 m157;
            if (v42 == 0) {
                u32 v43 = self->mUnkB0;
                if (!(v43 != 0x18u)) {
                    Fn_7100654B3C((u8*)self + 0xB0);
                }
                m157 = l4;
            } else {
                u32 v44 = At<u32>(self, 0x240);
                u64 t14 = (u64)(s32)v44;
                u64 v45 = (u64)(s32)At<u32>(self, 0x244);
                u64 t15 = (u64)(t14 + 0x1ull);
                u64 m146;
                u64 m145;
                if (t15 > v45) {
                    u32 t16 = (u32)((u32)v45 << 1);
                    At<u64>(loc8, 0x0) = l4;
                    u32 t17 = (u32)((t16 > 0x1u) ? t16 : 0x0u + 1);
                    u64 t18 = (u64)(s32)t17;
                    u64 l5 = t18;
                    for (;;) {
                        u64 t19 = (u64)(l5 << 1);
                        if (l5 < t15) {
                            l5 = t19;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t20 = (u64)(l5 << 4);
                    u32 m108;
                    u64 m107;
                    u64 m106;
                    if (t20 == 0) {
                        m108 = v44;
                        m107 = t14;
                        m106 = 0x0;
                    } else {
                        u64 r15 = Fn__ZnamPKcPv(t20, G_71013B3A56, 0x0);
                        u64 v46 = At<u64>(loc8, 0x8);
                        u32 v47 = At<u32>((void*)v46, 0x0);
                        u64 t21 = (u64)(s32)v47;
                        m108 = v47;
                        m107 = t21;
                        m106 = r15;
                    }
                    u64 v48 = self->mUnk248;
                    u64 m112;
                    if (m108 == 0) {
                        m112 = v48;
                    } else {
                        u64 t22 = (u64)(m107 << 4);
                        u64 l6 = v48;
                        u8* l8 = (u8*)(m106);
                        u8* e7 = (u8*)((u64)(l8 + (t22)));
                        for (;;) {
                            u64 v49 = At<u64>((void*)l6, 0x0);
                            u64 v50 = At<u64>((void*)l6, 0x8);
                            At<u64>(l8, 0x0) = v49;
                            At<u64>(l8, 0x8) = v50;
                            u8* nl8 = l8 + 0x10;
                            if (nl8 != e7) {
                                u64 nl6 = (u64)((u64)l6 + 0x10);
                                l6 = nl6;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v51 = self->mUnk248;
                        m112 = v51;
                    }
                    if (m112 != 0) {
                        HeapFreeSel((void*)m112);  // inline HeapFreeSel
                    }
                    At<u32>(self, 0x244) = (u32)l5;
                    u64 v58 = At<u64>(loc8, 0x0);
                    self->mUnk248 = m106;
                    m146 = m106;
                    m145 = v58;
                } else {
                    u64 v59 = self->mUnk248;
                    m146 = v59;
                    m145 = l4;
                }
                At<u64>(self, 0x250) = m146;
                m157 = m145;
            }
            u64 v60 = (u64)(s32)self->mUnkB0;
            u32 v61 = (u32)self->mUnkB4;
            u32 m199;
            u64 m197;
            if ((u32)(u64)((u64)v60 + 0x1) < 0x19u) {
                m199 = v61;
                m197 = m157;
            } else {
                u32 m187;
                u64 m185;
                if (v61 == 0) {
                    u64 v62 = At<u64>(loc8, 0x8);
                    At<u64>(loc8, 0x0) = m157;
                    self->mUnkB4 = 0x1;
                    Fn_ReserveHeapPodElems654C1C(v62, (u64)((u64)v60 + 0x1));
                    u64 v63 = (u64)(s32)self->mUnkB8;
                    u64 v64 = At<u64>(loc8, 0x0);
                    u64 t29 = (u64)(v63 << 4);
                    u8* e9 = (u8*)((u64)((u8*)v64 + (t29)));
                    if (!((u8*)v64 == e9)) {
                        u8* l10 = (u8*)(v64);
                        for (;;) {
                            u64 v65 = At<u64>(loc8, 0x8);
                            Fn_7100654BB4(v65, (u64)l10);
                            u8* nl10 = l10 + 0x10;
                            if (nl10 != e9) {
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v66 = self->mUnk248;
                    At<u64>(self, 0x250) = v66;
                    u32 v67 = (u32)self->mUnkB4;
                    u64 v68 = At<u64>(loc8, 0x0);
                    m187 = v67;
                    m185 = v68;
                } else {
                    m187 = v61;
                    m185 = m157;
                }
                m199 = m187;
                m197 = m185;
            }
            if (m199 == 0) {
                u64 v69 = (u64)(s32)self->mUnkB8;
                u64 t31 = (u64)(m197 + (v69 << 4));
                u64 v70 = At<u64>(loc18, 0x0);
                u64 v71 = At<u64>(loc18, 0x8);
                At<u64>((void*)t31, 0x0) = v70;
                At<u64>((void*)t31, 0x8) = v71;
                u32 v72 = self->mUnkB8;
                u32 t32 = (u32)(v72 + 0x1u);
                self->mUnkB8 = t32;
            } else {
                u32 v73 = At<u32>(self, 0x240);
                u32 v74 = At<u32>(self, 0x244);
                u32 m210;
                if ((s32)v73 >= (s32)v74) {
                    u64 v75 = At<u64>(loc8, 0x8);
                    u32 t33 = (u32)(v74 << 1);
                    u32 t34 = (u32)((v74 == 0x0u) ? 0x4u : t33);
                    u64 t35 = (u64)(s32)t34;
                    Fn_ReserveHeapPodElems654C1C(v75, t35);
                    u32 v76 = At<u32>((void*)v75, 0x0);
                    m210 = v76;
                } else {
                    m210 = v73;
                }
                u64 v77 = self->mUnk248;
                u32 t36 = (u32)(m210 + 0x1u);
                At<u32>(self, 0x240) = t36;
                u64 t37 = (u64)(v77 + ((u64)(s32)m210 << 4));
                u64 v78 = At<u64>(loc18, 0x0);
                u64 v79 = At<u64>(loc18, 0x8);
                At<u64>((void*)t37, 0x0) = v78;
                At<u64>((void*)t37, 0x8) = v79;
                u64 v80 = self->mUnk248;
                At<u64>(self, 0x250) = v80;
            }
            u32 v81 = self->mUnkB0;
            u32 t38 = (u32)((u32)l3 + 0x1u);
            u32 t39 = (u32)(v81 + 0x1u);
            self->mUnkB0 = t39;
            if (t38 == (u32)t11) {
                break;
            } else {
                u64 nl3 = (u64)t38;
                u64 nl4 = m197;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
    u64 v82 = G_7101874DF8;
    u64 v83 = At<u64>((void*)v82, 0x40);
    u64 v84 = (u64)(s32)At<u32>((void*)v82, 0x38);
    u64 t40 = (u64)(v83 + (v84 << 4));
    u64 r20 = Fn_GuidFind(v83, t40, self);
    u64 v85 = At<u64>((void*)v82, 0x40);
    u64 v86 = (u64)(s32)At<u32>((void*)v82, 0x38);
    u64 t41 = (u64)(v85 + (v86 << 4));
    u64 v87 = At<u64>((void*)v82, 0x50);
    if (!((t41 != r20) ? v87 == 0x0ull : 1)) {
        u64 t42 = (u64)(r20 - v85);
        u64 t43 = (u64)(v87 + (t42 << 4));
        u64 t44 = (u64)(t43 + 0x2Cull);
        Fn_memcpy((u8*)self + 0x44, t44, 0x30);
        u32 v88 = At<u32>((void*)t43, 0x60);
        u64 t45 = (u64)(t43 + 0xF0ull);
        u64 v89 = At<u64>((void*)t43, 0x74);
        u64 v90 = At<u64>((void*)t43, 0x6C);
        u64 v91 = At<u64>((void*)t43, 0x64);
        self->mUnk74 = v88;
        self->mUnk78 = v91;
        self->mUnk80 = v90;
        self->mUnk88 = v89;
        Fn_Init6549BC((u8*)self + 0x90, t45);
        u32 v92 = (u32)At<u8>((void*)t43, 0x7C);
        self->mUnk30 = (u8)v92;
    }
}
