// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 Fn_710064ED3C(void*, u64) __asm__("Fn_710064ED3C");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReservePodElems64ECA4(void*, u64) __asm__("_Z21ReservePodElems64ECA4P12PodElemArrayILm12EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj64E7B8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init64E7B8(Obj64E7B8* self, u8* a1);

// 0x710064E7B8
void Init64E7B8(Obj64E7B8* self, u8* a1) {
    alignas(8) u8 loc18[0x78];
    alignas(8) u8 loc10[0x8];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = At<u32>(loc10, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
        m5 = y0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24)));  // cold
    }
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = (u64)(t3 + (u64)(s32)t2);
    At<u32>(locC, 0x0) = t2;
    u64 m23;
    u64 m24;
    if (v8 >= (u32)t4) {
        m23 = m4;
        m24 = m5;
    } else {
        u64 t5 = (u64)(t4 + (t4 << 1));
        u64 t6 = (u64)(t5 << 3);
        u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m18;
        u64 m17;
        if ((u32)v10 != 0) {
            u64 t7 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x18u);  // cold
            u64 l0 = v9;  // cold
            u64 l1 = r1;  // cold
            for (;;) {  // cold
                u32 v11 = (u32)At<u16>((void*)l0, 0x0);  // cold
                At<u16>((void*)l1, 0x0) = (u16)v11;  // cold
                u32 v12 = At<u32>((void*)l0, 0x8);  // cold
                At<u32>((void*)l1, 0x8) = v12;  // cold
                u32 v13 = At<u32>((void*)l0, 0xC);  // cold
                At<u32>((void*)l1, 0xC) = v13;  // cold
                u64 v14 = At<u64>((void*)l0, 0x10);  // cold
                At<u64>((void*)l1, 0x10) = v14;  // cold
                At<u64>((void*)l0, 0x8) = 0x0;  // cold
                At<u64>((void*)l0, 0x10) = 0x0;  // cold
                if ((u8*)((u64)l0 + 0x18) != (u8*)t7) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x18);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x18);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v15 = self->mUnk08;  // cold
            u64 v16 = (u64)(s32)self->mUnk00;  // cold
            u64 m16;  // cold
            u64 m15;  // cold
            if ((u32)v16 == 0) {  // cold
                m16 = v15;  // cold
                m15 = r1;  // cold
            } else {
                u64 t8 = (u64)(v16 + (v16 << 1));  // cold
                u64 t9 = (u64)(t8 << 3);  // cold
                u64 m12;  // cold
                u8* l3 = (u8*)v15 + 0x10;  // cold
                u8* e2 = (u8*)((u64)(l3 + (t9)));
                for (;;) {  // cold
                    u64 v17 = At<u64>(l3, 0x0);  // cold
                    u64 r2 = Fn_Free(v17);  // cold
                    u8* nl3 = l3 + 0x18;
                    if ((u8*)nl3 != (u8*)e2) {  // cold
                        l3 = nl3;  // cold
                        continue;
                    } else {
                        m12 = r2;  // cold
                        break;
                    }
                }
                u64 v18 = self->mUnk08;  // cold
                m16 = v18;  // cold
                m15 = m12;  // cold
            }
            m18 = m16;  // cold
            m17 = m15;  // cold
        } else {
            m18 = v9;
            m17 = r1;
        }
        u64 m21;
        u64 m22;
        if (m18 != 0) {
            u64 v19 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v20 = At<u64>(G_710182C348, 0);  // cold
            u64 t11 = (u64)(m18 - v20);  // cold
            u64 t12 = (u64)(t11 >> 17);  // cold
            u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t14 = (u64)((u8*)v19) + t13;  // cold
            u64 v21 = At<u64>((void*)t14, 0x0);  // cold
            u64 v22 = At<u64>(G_710182C348, 0x20);  // cold
            u64 t15 = (u64)((v21 == 0x0ull) ? v22 : v21);  // cold
            u64 m19;  // cold
            u64 m20;  // cold
            if (t15 == 0) {  // cold
                m19 = t15;  // cold
                m20 = m18;  // cold
            } else {
                u64 v23 = At<u64>((void*)t15, 0x0);  // cold
                u64 v24 = At<u64>((void*)v23, 0x30);  // cold
                Pair2 p3 = ((Pair2 (*)(u64, u64))v24)(t15, m18);  // cold
                u64 r3 = p3.x;  // cold
                u64 y3 = p3.y;  // cold
                m19 = r3;  // cold
                m20 = y3;  // cold
            }
            m21 = m19;  // cold
            m22 = m20;  // cold
        } else {
            m21 = m17;
            m22 = m18;
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
        m23 = m21;
        m24 = m22;
    }
    u32 v25 = At<u32>(locC, 0x0);
    if (!((s32)v25 < (s32)0x1u)) {
        u64 l4 = m23;
        u64 l5 = m24;
        u64 l6 = 0xC;
        u64 l7 = 0x0;
        for (;;) {
            u32 v26 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc18, 0x14) = 0x0;
            u32 m28;
            u64 m27;
            u64 m26;
            if (v26 == 0) {
                Pair2 p4 = Fn_CInputStream_Read(a1, (loc18 + 0x14), 0x2, 0x0);  // cold
                u64 r4 = p4.x;  // cold
                u64 y4 = p4.y;  // cold
                u32 v27 = (u32)At<u16>(loc18, 0x14);  // cold
                m28 = v27;  // cold
                m27 = 0xC;  // cold
                m26 = y4;  // cold
            } else {
                u64 v28 = At<u64>(a1, 0x20);
                u64 v29 = At<u64>(a1, 0x8);
                u64 t16 = (u64)((u8*)v28) + v29;
                u32 v30 = (u32)At<u16>((void*)t16, 0x0);
                At<void*>(a1, 0x8) = (u8*)v29 + 0x2;
                u64 v31 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v31 + 0x2;
                m28 = v30;
                m27 = l6;
                m26 = l5;
            }
            u32 v32 = At<u32>(a1, 0x38);
            u32 m29;
            if (v32 == 0) {
                u32 t17 = (u32)(u32)(((m28 >> 8) & 0x00FF00FF) | ((m28 & 0x00FF00FF) << 8));  // cold
                m29 = t17;  // cold
            } else {
                m29 = m28;
            }
            At<u16>(loc10, 0x0) = (u16)m29;
            u32 v33 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc18, 0x14) = 0x0;
            At<u64>(loc18, 0x0) = 0x0;
            At<u64>(loc18, 0x8) = 0x0;
            u32 m34;
            u32 m33;
            u64 m32;
            u64 m31;
            if (v33 == 0) {
                Pair2 p5 = Fn_CInputStream_Read(a1, (loc18 + 0x14), 0x4, 0x0);  // cold
                u64 r5 = p5.x;  // cold
                u64 y5 = p5.y;  // cold
                u32 v34 = At<u32>(loc18, 0x14);  // cold
                u32 v35 = At<u32>(a1, 0x38);  // cold
                m34 = v35;  // cold
                m33 = v34;  // cold
                m32 = 0xC;  // cold
                m31 = y5;  // cold
            } else {
                u64 v36 = At<u64>(a1, 0x20);
                u64 v37 = At<u64>(a1, 0x8);
                u64 t18 = (u64)((u8*)v36) + v37;
                u32 v38 = At<u32>((void*)t18, 0x0);
                At<void*>(a1, 0x8) = (u8*)v37 + 0x4;
                u64 v39 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v39 + 0x4;
                m34 = v32;
                m33 = v38;
                m32 = m27;
                m31 = m26;
            }
            u32 m35;
            if (m34 == 0) {
                u32 t19 = (u32)((u32)(m33) >> 24 | ((u32)(m33) >> 8 & 0xFF00) | ((u32)(m33) << 8 & 0xFF0000) | (u32)(m33) << 24);  // cold
                m35 = t19;  // cold
            } else {
                m35 = m33;
            }
            u32 m72;
            u64 m70;
            u64 m71;
            if (m35 == 0) {
                m72 = 0x0;  // cold
                m70 = m31;  // cold
                m71 = m32;  // cold
            } else {
                u64 t20 = (u64)((u64)(s64)(s32)m35 * (u64)(s64)(s32)(u32)m32);
                Pair2 p6 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t20, G_71013B3A56, 0x0);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                At<u64>(loc18, 0x8) = r6;
                At<u32>(loc18, 0x4) = m35;
                u32 m68;
                u64 m66;
                u64 m67;
                if ((s32)m35 < (s32)0x1u) {
                    m68 = 0x0;  // cold
                    m66 = y6;  // cold
                    m67 = 0xC;  // cold
                } else {
                    u32 m58;
                    u64 m56;
                    u64 m57;
                    u64 l8 = y6;
                    u64 l9 = 0xC;
                    u64 l10 = r6;
                    u64 l11 = 0x0;
                    u64 l12 = (u64)m35;
                    for (;;) {
                        u32 v40 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc18, 0x14) = 0x0;
                        u32 m38;
                        u64 m37;
                        u64 m36;
                        if (v40 == 0) {
                            Pair2 p7 = Fn_CInputStream_Read(a1, (loc18 + 0x14), 0x4, 0x0);  // cold
                            u64 r7 = p7.x;  // cold
                            u64 y7 = p7.y;  // cold
                            u32 v41 = At<u32>(loc18, 0x14);  // cold
                            m38 = v41;  // cold
                            m37 = 0xC;  // cold
                            m36 = y7;  // cold
                        } else {
                            u64 v42 = At<u64>(a1, 0x20);
                            u64 v43 = At<u64>(a1, 0x8);
                            u64 t21 = (u64)((u8*)v42) + v43;
                            u32 v44 = At<u32>((void*)t21, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
                            u64 v45 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
                            m38 = v44;
                            m37 = l9;
                            m36 = l8;
                        }
                        u32 v46 = At<u32>(a1, 0x38);
                        u32 m39;
                        if (v46 == 0) {
                            u32 t22 = (u32)((u32)(m38) >> 24 | ((u32)(m38) >> 8 & 0xFF00) | ((u32)(m38) << 8 & 0xFF0000) | (u32)(m38) << 24);  // cold
                            m39 = t22;  // cold
                        } else {
                            m39 = m38;
                        }
                        u32 v47 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc18, 0x14) = 0x0;
                        u32 m43;
                        u32 m42;
                        u64 m41;
                        u64 m40;
                        if (v47 == 0) {
                            Pair2 p8 = Fn_CInputStream_Read(a1, (loc18 + 0x14), 0x4, 0x0);  // cold
                            u64 r8 = p8.x;  // cold
                            u64 y8 = p8.y;  // cold
                            u32 v48 = At<u32>(loc18, 0x14);  // cold
                            u32 v49 = At<u32>(a1, 0x38);  // cold
                            m43 = v49;  // cold
                            m42 = v48;  // cold
                            m41 = 0xC;  // cold
                            m40 = y8;  // cold
                        } else {
                            u64 v50 = At<u64>(a1, 0x20);
                            u64 v51 = At<u64>(a1, 0x8);
                            u64 t23 = (u64)((u8*)v50) + v51;
                            u32 v52 = At<u32>((void*)t23, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v51 + 0x4;
                            u64 v53 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v53 + 0x4;
                            m43 = v46;
                            m42 = v52;
                            m41 = m37;
                            m40 = m36;
                        }
                        u32 m44;
                        if (m43 == 0) {
                            u32 t24 = (u32)((u32)(m42) >> 24 | ((u32)(m42) >> 8 & 0xFF00) | ((u32)(m42) << 8 & 0xFF0000) | (u32)(m42) << 24);  // cold
                            m44 = t24;  // cold
                        } else {
                            m44 = m42;
                        }
                        u32 v54 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc18, 0x14) = 0x0;
                        u32 m48;
                        u32 m47;
                        u64 m46;
                        u64 m45;
                        if (v54 == 0) {
                            Pair2 p9 = Fn_CInputStream_Read(a1, (loc18 + 0x14), 0x4, 0x0);  // cold
                            u64 r9 = p9.x;  // cold
                            u64 y9 = p9.y;  // cold
                            u32 v55 = At<u32>(loc18, 0x14);  // cold
                            u32 v56 = At<u32>(a1, 0x38);  // cold
                            m48 = v56;  // cold
                            m47 = v55;  // cold
                            m46 = 0xC;  // cold
                            m45 = y9;  // cold
                        } else {
                            u64 v57 = At<u64>(a1, 0x20);
                            u64 v58 = At<u64>(a1, 0x8);
                            u64 t25 = (u64)((u8*)v57) + v58;
                            u32 v59 = At<u32>((void*)t25, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v58 + 0x4;
                            u64 v60 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v60 + 0x4;
                            m48 = m43;
                            m47 = v59;
                            m46 = m41;
                            m45 = m40;
                        }
                        u32 m49;
                        if (m48 == 0) {
                            u32 t26 = (u32)((u32)(m47) >> 24 | ((u32)(m47) >> 8 & 0xFF00) | ((u32)(m47) << 8 & 0xFF0000) | (u32)(m47) << 24);  // cold
                            m49 = t26;  // cold
                        } else {
                            m49 = m47;
                        }
                        u32 v61 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc18, 0x14) = 0x0;
                        u64 m51;
                        u64 m50;
                        if (v61 == 0) {
                            Pair2 p10 = Fn_CInputStream_Read(a1, (loc18 + 0x14), 0x4, 0x0);  // cold
                            u64 r10 = p10.x;  // cold
                            u64 y10 = p10.y;  // cold
                            m51 = 0xC;  // cold
                            m50 = y10;  // cold
                        } else {
                            u64 v62 = At<u64>(a1, 0x8);
                            At<void*>(a1, 0x8) = (u8*)v62 + 0x4;
                            u64 v63 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v63 + 0x4;
                            m51 = m46;
                            m50 = m45;
                        }
                        u32 v64 = At<u32>(loc18, 0x4);
                        u64 m55;
                        u64 m53;
                        u64 m54;
                        u64 m52;
                        if ((s32)(u32)l11 >= (s32)v64) {
                            u32 t27 = (u32)(v64 << 1);  // cold
                            u32 t28 = (u32)((v64 == 0x0u) ? 0x4u : t27);  // cold
                            u64 t29 = (u64)(s32)t28;  // cold
                            Pair2 p11 = Fn_ReservePodElems64ECA4((loc18 + 0x0), t29);  // cold
                            u64 r11 = p11.x;  // cold
                            u64 y11 = p11.y;  // cold
                            u32 v65 = At<u32>(loc18, 0x0);  // cold
                            u64 v66 = At<u64>(loc18, 0x8);  // cold
                            m55 = (u64)v65;  // cold
                            m53 = 0xC;  // cold
                            m54 = v66;  // cold
                            m52 = y11;  // cold
                        } else {
                            m55 = l11;
                            m53 = m51;
                            m54 = l10;
                            m52 = m50;
                        }
                        u64 t30 = (u64)(m54 + (u64)(s64)(s32)(u32)m55 * (u64)(s64)(s32)(u32)m53);
                        u32 t31 = (u32)((u32)m55 + 0x1u);
                        u64 t32 = (u64)((u64)m39 | ((u64)m44 << 32));
                        u32 t33 = (u32)((u32)l12 - 0x1u);
                        At<u32>(loc18, 0x0) = t31;
                        At<u64>((void*)t30, 0x0) = t32;
                        At<u32>((void*)t30, 0x8) = m49;
                        if ((u32)l12 != 0x1u) {
                            u64 nl8 = m52;
                            u64 nl9 = m53;
                            u64 nl10 = m54;
                            u64 nl11 = (u64)t31;
                            u64 nl12 = (u64)t33;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m58 = t31;
                            m56 = m52;
                            m57 = m53;
                            break;
                        }
                    }
                    m68 = m58;
                    m66 = m56;
                    m67 = m57;
                }
                m72 = m68;
                m70 = m66;
                m71 = m67;
            }
            u32 v67 = self->mUnk00;
            u32 v68 = self->mUnk04;
            u32 m76;
            u64 m74;
            u64 m75;
            if ((s32)v67 >= (s32)v68) {
                u32 t34 = (u32)(v68 << 1);  // cold
                u32 t35 = (u32)((v68 == 0x0u) ? 0x4u : t34);  // cold
                u64 t36 = (u64)(s32)t35;  // cold
                Pair2 p12 = Fn_710064ED3C(self, t36);  // cold
                u64 r12 = p12.x;  // cold
                u64 y12 = p12.y;  // cold
                u32 v69 = self->mUnk00;  // cold
                m76 = v69;  // cold
                m74 = y12;  // cold
                m75 = 0xC;  // cold
            } else {
                m76 = v67;
                m74 = m70;
                m75 = m71;
            }
            u64 v70 = self->mUnk08;
            u32 t37 = (u32)(m76 + 0x1u);
            u32 t38 = (u32)((u32)l7 + 0x1u);
            self->mUnk00 = t37;
            u64 t39 = (u64)(v70 + (u64)(s64)(s32)m76 * (u64)(s64)(s32)0x18u);
            u32 v71 = (u32)At<u16>(loc10, 0x0);
            At<u32>((void*)t39, 0x8) = m72;
            At<u16>((void*)t39, 0x0) = (u16)v71;
            u32 v72 = At<u32>(loc18, 0x4);
            At<u32>((void*)t39, 0xC) = v72;
            u64 v73 = At<u64>(loc18, 0x8);
            At<u64>((void*)t39, 0x10) = v73;
            u32 v74 = At<u32>(locC, 0x0);
            if (t38 != v74) {
                u64 nl5 = m74;
                u64 nl6 = m75;
                u64 nl7 = (u64)t38;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
}
