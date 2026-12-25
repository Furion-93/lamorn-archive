// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100022E40(void*, u64) __asm__("Fn_7100022E40");
u64 Fn_MaskedChildSet_AddLow(void*, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj1306E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u16 mUnk3C;  // 0x3C
    u16 mUnk3E;  // 0x3E
};

void Fn_71001306E0(Obj1306E0* self, u8* a1, u64 a2, u64 a3, u32 a4) __asm__("Fn_71001306E0");

// 0x71001306E0
void Fn_71001306E0(Obj1306E0* self, u8* a1, u64 a2, u64 a3, u32 a4) {
    self->mUnk00 = (u64)(u64)a1;
    u64 v0 = At<u64>(a1, 0x18);
    self->mUnk20 = 0xFFFFFFFE;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk08 = v0;
    u64 r0 = Fn_memset((u8*)self + 0x28, 0x0, 0x1F8);
    u64 m152;
    if ((u32)a4 != 0x1u) {
        u64 m42;
        if ((u32)a4 == 0x2u) {
            u64 m13;
            u64 m11;
            if ((u64)a3 == 0) {
                m13 = (u64)(u64)a1;
                m11 = r0;
            } else {
                u64 t0 = (u64)((u64)a3 << 3);
                u64 m4;
                u64 l0 = t0;
                u64 l1 = a2;
                for (;;) {
                    u64 v1 = At<u64>((void*)l1, 0x0);
                    u64 r1 = Fn_MaskedChildSet_AddLow((u8*)self + 0x20, v1);
                    u64 t1 = (u64)(l0 - 0x8ull);
                    if (l0 != 0x8ull) {
                        u64 nl0 = t1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = r1;
                        break;
                    }
                }
                u64 v2 = self->mUnk00;
                m13 = v2;
                m11 = m4;
            }
            At<void*>((void*)m13, 0x18) = (u8*)self + 0x20;
            m42 = m11;
        } else {
            u64 m34;
            if ((u32)a4 != 0) {
                m34 = r0;
            } else {
                u64 r2 = Fn_7100022E40((u8*)self + 0x20, v0);
                u64 m26;
                if ((u64)a3 == 0) {
                    m26 = r2;
                } else {
                    u64 t2 = (u64)((u64)a3 << 3);
                    u64 m19;
                    u64 l2 = t2;
                    u64 l3 = a2;
                    for (;;) {
                        u64 v3 = At<u64>((void*)l3, 0x0);
                        u64 r3 = Fn_MaskedChildSet_AddLow((u8*)self + 0x20, v3);
                        u64 t3 = (u64)(l2 - 0x8ull);
                        if (l2 != 0x8ull) {
                            u64 nl2 = t3;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m19 = r3;
                            break;
                        }
                    }
                    m26 = m19;
                }
                u64 v4 = self->mUnk00;
                At<void*>((void*)v4, 0x18) = (u8*)self + 0x20;
                m34 = m26;
            }
            m42 = m34;
        }
        m152 = m42;
    } else {
        u64 m68;
        u64 m67;
        u64 m66;
        u64 m77;
        u64 m76;
        u64 m65;
        if ((u64)a3 == 0) {
            m68 = 0xFFFFFFFE;
            m67 = 0x0;
            m66 = 0x0;
            m77 = 0x0;
            m76 = 0x0;
            m65 = r0;
        } else {
            u64 t4 = (u64)((u64)a3 << 3);
            u64 m58;
            u64 m57;
            u64 m56;
            u64 m64;
            u64 m63;
            u64 m55;
            u64 l4 = 0x0;
            u64 l5 = 0x0;
            u64 l6 = 0xFFFFFFFE;
            u64 l7 = t4;
            u64 l8 = a2;
            u64 l9 = 0x0;
            u64 l10 = 0x0;
            for (;;) {
                u64 v5 = At<u64>((void*)l8, 0x0);
                u64 m48;
                u64 m49;
                u64 m50;
                u64 m53;
                u64 m54;
                u64 m47;
                if (v5 == 0) {
                    m48 = l4;
                    m49 = l5;
                    m50 = l6;
                    m53 = l9;
                    m54 = l10;
                    m47 = 0x0;
                } else {
                    u64 m46;
                    if ((u32)((u32)l6 + 0x2u) != 0) {
                        m46 = l6;
                    } else {
                        u32 v6 = At<u32>((void*)v5, 0x1C);
                        self->mUnk20 = v6;
                        m46 = (u64)v6;
                    }
                    u64 v7 = At<u64>((void*)v5, 0x8);
                    u64 v8 = At<u64>((void*)v5, 0x10);
                    u64 t5 = (u64)((u64)(u64)((u8*)self + 0x40) + ((u64)(u16)(u32)l9 << 4));
                    u64 t6 = (u64)(l5 | v7);
                    u64 t7 = (u64)(l4 | v8);
                    self->mUnk28 = t6;
                    self->mUnk30 = t7;
                    u32 v9 = At<u32>((void*)v5, 0x18);
                    u32 t8 = (u32)((u32)l10 | v9);
                    self->mUnk38 = t8;
                    u64 v10 = At<u64>((void*)v5, 0x8);
                    u64 v11 = At<u64>((void*)v5, 0x10);
                    At<u64>((void*)t5, 0x0) = v10;
                    At<u64>((void*)t5, 0x8) = v11;
                    u64 t9 = (u64)(l9 & 0xFFFFull);
                    u32 t10 = (u32)((u32)l9 + 0x1u);
                    u64 t11 = (u64)&((u64*)((u8*)self + 0x180))[t9];
                    At<u64>((void*)t11, 0x0) = v5;
                    self->mUnk3C = (u16)t10;
                    m48 = t7;
                    m49 = t6;
                    m50 = m46;
                    m53 = (u64)t10;
                    m54 = (u64)t8;
                    m47 = t5;
                }
                u64 t12 = (u64)(l7 - 0x8ull);
                if (l7 != 0x8ull) {
                    u64 nl4 = m48;
                    u64 nl5 = m49;
                    u64 nl6 = m50;
                    u64 nl7 = t12;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                    u64 nl9 = m53;
                    u64 nl10 = m54;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m58 = m50;
                    m57 = m49;
                    m56 = m48;
                    m64 = m54;
                    m63 = m53;
                    m55 = m47;
                    break;
                }
            }
            m68 = m58;
            m67 = m57;
            m66 = m56;
            m77 = m64;
            m76 = m63;
            m65 = m55;
        }
        if (!(v0 == 0)) {
            u32 v12 = (u32)At<u16>((void*)v0, 0x1C);
            if (v12 == 0) {
                u32 v13 = (u32)At<u16>((void*)v0, 0x1E);
                if (v13 != 0) {
                    if (!((u32)((u32)m68 + 0x2u) != 0)) {
                        u32 v14 = At<u32>((void*)v0, 0x0);
                        self->mUnk20 = v14;
                    }
                    u64 v15 = At<u64>((void*)v0, 0x8);
                    u64 v16 = At<u64>((void*)v0, 0x10);
                    u64 t13 = (u64)(m67 | v15);
                    u64 t14 = (u64)(m66 | v16);
                    self->mUnk28 = t13;
                    self->mUnk30 = t14;
                    u32 v17 = At<u32>((void*)v0, 0x18);
                    u32 t15 = (u32)((u32)m77 | v17);
                    self->mUnk38 = t15;
                    u32 v18 = (u32)At<u16>((void*)v0, 0x1C);
                    if (!(v18 == 0)) {
                        u64 t16 = (u64)((u64)(u64)self + ((u64)(u16)(u32)m76 << 3));
                        u64 t17 = (u64)((u64)(u64)self + ((u64)(u16)(u32)m76 << 4));
                        u64 t18 = (u64)(t16 + 0x180ull);
                        u64 t19 = (u64)(t17 + 0x40ull);
                        u32 m79;
                        u64 l11 = (u64)(u64)(u8*)v0 + 0x20;
                        u64 l12 = t19;
                        u64 l13 = 0x0;
                        for (;;) {
                            u64 v19 = At<u64>((void*)l11, 0x0);
                            u64 v20 = At<u64>((void*)l11, 0x8);
                            At<u64>((void*)l12, 0x0) = v19;
                            At<u64>((void*)l12, 0x8) = v20;
                            u64 t20 = (u64)&((u64*)(v0 + 0x160))[l13];
                            u64 v21 = At<u64>((void*)t20, 0x0);
                            u64 t21 = (u64)&((u64*)(t18))[l13];
                            At<u64>((void*)t21, 0x0) = v21;
                            u32 v22 = (u32)At<u16>((void*)v0, 0x1C);
                            if ((u64)(u64)((u8*)l13 + 0x1) < (u64)v22) {
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
                                u64 nl13 = (u64)(u64)(u8*)l13 + 0x1;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m79 = v22;
                                break;
                            }
                        }
                        u32 t22 = (u32)(m79 + (u32)m76);
                        self->mUnk3C = (u16)t22;
                    }
                    u32 v23 = (u32)At<u16>((void*)v0, 0x1E);
                    if (v23 != 0) {
                        u32 t23 = (u32)(0x14u - v23);
                        u64 l14 = (u64)t23;
                        for (;;) {
                            u64 t24 = (u64)((u64)(u64)((u8*)v0 + 0x20) + ((u64)(u32)(u32)l14 << 4));
                            u64 v24 = At<u64>((void*)t24, 0x0);
                            u64 v25 = At<u64>((void*)t24, 0x8);
                            u64 t25 = (u64)((u64)(u64)((u8*)self + 0x40) + ((u64)(u32)(u32)l14 << 4));
                            At<u64>((void*)t25, 0x0) = v24;
                            At<u64>((void*)t25, 0x8) = v25;
                            u64 t26 = (u64)&((u64*)(v0 + 0x160))[(u64)(u32)(u32)l14];
                            u64 v26 = At<u64>((void*)t26, 0x0);
                            u64 t27 = (u64)&((u64*)((u8*)self + 0x180))[(u64)(u32)(u32)l14];
                            At<u64>((void*)t27, 0x0) = v26;
                            u32 t28 = (u32)((u32)l14 + 0x1u);
                            if (t28 != 0x14u) {
                                l14 = (u64)t28;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v27 = (u32)At<u16>((void*)v0, 0x1E);
                        self->mUnk3E = (u16)v27;
                    }
                }
            } else {
                if (!((u32)((u32)m68 + 0x2u) != 0)) {
                    u32 v28 = At<u32>((void*)v0, 0x0);
                    self->mUnk20 = v28;
                }
                u64 v29 = At<u64>((void*)v0, 0x8);
                u64 v30 = At<u64>((void*)v0, 0x10);
                u64 t29 = (u64)(m67 | v29);
                u64 t30 = (u64)(m66 | v30);
                self->mUnk28 = t29;
                self->mUnk30 = t30;
                u32 v31 = At<u32>((void*)v0, 0x18);
                u32 t31 = (u32)((u32)m77 | v31);
                self->mUnk38 = t31;
                u32 v32 = (u32)At<u16>((void*)v0, 0x1C);
                if (!(v32 == 0)) {
                    u64 t32 = (u64)((u64)(u64)self + ((u64)(u16)(u32)m76 << 3));
                    u64 t33 = (u64)((u64)(u64)self + ((u64)(u16)(u32)m76 << 4));
                    u64 t34 = (u64)(t32 + 0x180ull);
                    u64 t35 = (u64)(t33 + 0x40ull);
                    u32 m110;
                    u64 l15 = (u64)(u64)(u8*)v0 + 0x20;
                    u64 l16 = t35;
                    u64 l17 = 0x0;
                    for (;;) {
                        u64 v33 = At<u64>((void*)l15, 0x0);
                        u64 v34 = At<u64>((void*)l15, 0x8);
                        At<u64>((void*)l16, 0x0) = v33;
                        At<u64>((void*)l16, 0x8) = v34;
                        u64 t36 = (u64)&((u64*)(v0 + 0x160))[l17];
                        u64 v35 = At<u64>((void*)t36, 0x0);
                        u64 t37 = (u64)&((u64*)(t34))[l17];
                        At<u64>((void*)t37, 0x0) = v35;
                        u32 v36 = (u32)At<u16>((void*)v0, 0x1C);
                        if ((u64)(u64)((u8*)l17 + 0x1) < (u64)v36) {
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x10;
                            u64 nl16 = (u64)(u64)(u8*)l16 + 0x10;
                            u64 nl17 = (u64)(u64)(u8*)l17 + 0x1;
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            m110 = v36;
                            break;
                        }
                    }
                    u32 t38 = (u32)(m110 + (u32)m76);
                    self->mUnk3C = (u16)t38;
                }
                u32 v37 = (u32)At<u16>((void*)v0, 0x1E);
                if (v37 != 0) {
                    u32 t39 = (u32)(0x14u - v37);
                    u64 l18 = (u64)t39;
                    for (;;) {
                        u64 t40 = (u64)((u64)(u64)((u8*)v0 + 0x20) + ((u64)(u32)(u32)l18 << 4));
                        u64 v38 = At<u64>((void*)t40, 0x0);
                        u64 v39 = At<u64>((void*)t40, 0x8);
                        u64 t41 = (u64)((u64)(u64)((u8*)self + 0x40) + ((u64)(u32)(u32)l18 << 4));
                        At<u64>((void*)t41, 0x0) = v38;
                        At<u64>((void*)t41, 0x8) = v39;
                        u64 t42 = (u64)&((u64*)(v0 + 0x160))[(u64)(u32)(u32)l18];
                        u64 v40 = At<u64>((void*)t42, 0x0);
                        u64 t43 = (u64)&((u64*)((u8*)self + 0x180))[(u64)(u32)(u32)l18];
                        At<u64>((void*)t43, 0x0) = v40;
                        u32 t44 = (u32)((u32)l18 + 0x1u);
                        if (t44 != 0x14u) {
                            l18 = (u64)t44;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v41 = (u32)At<u16>((void*)v0, 0x1E);
                    self->mUnk3E = (u16)v41;
                }
            }
        }
        At<void*>(a1, 0x18) = (u8*)self + 0x20;
        m152 = m65;
    }
}
