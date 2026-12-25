// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_710025EFE0(void*, u64, u64, u64) __asm__("Fn_710025EFE0");
void Fn_710025F384(void*, u64) __asm__("Fn_710025F384");
void Fn_71002ED4D0(void*, u64) __asm__("Fn_71002ED4D0");
u64 Fn_Init2ED0AC(void*, void*) __asm__("_Z10Init2ED0ACP9Obj2ED0ACPh");
void Fn_Init2ED2C4(void*, u64) __asm__("_Z10Init2ED2C4P9Obj2ED2C4m");

struct Obj2ECDC0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
};

struct Ret2ECDC0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
};

Ret2ECDC0 Fn_71002ECDC0(Obj2ECDC0* self, u32 a1, u8* a2) __asm__("Fn_71002ECDC0");

// 0x71002ECDC0
Ret2ECDC0 Fn_71002ECDC0(Obj2ECDC0* self, u32 a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    Ret2ECDC0 ret;
    At<u32>(frame, 0x50) = (u32)a1;
    At<u32>(frame, 0x8) = 0x0;
    At<u8>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    At<void*>(frame, 0x48) = (frame + 0x18);
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = 0x0;
    At<u32>(frame, 0x58) = 0x0;
    At<u8>(frame, 0x5C) = 0x0;
    At<u32>(frame, 0x60) = 0x0;
    At<void*>(frame, 0x98) = (frame + 0x68);
    At<u64>(frame, 0x88) = 0x0;
    At<u64>(frame, 0x90) = 0x0;
    Fn_710025EFE0((frame + 0x58), (u64)(u64)(frame + 0x68), (u64)(u64)(frame + 0x18), (u64)(u64)(frame + 0x18));
    u64 v0 = At<u64>(frame, 0x40);
    u64 m11;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v1) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        u64 m5;
        if (t4 == 0) {
            m5 = v0;
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            m5 = y1;
        }
        m11 = m5;
    } else {
        m11 = v0;
    }
    u64 v7 = (u64)(s32)self->mUnk08;
    u64 v8 = self->mUnk10;
    u64 m138;
    if ((u32)v7 == 0) {
        u64 t5 = (u64)(v8 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x50u);
        u64 m56;
        if (v8 != t5) {
            u32 v9 = (u32)At<u8>((void*)v8, 0xC);
            if (v9 != 0) {
                Fn_71002ED4D0((u8*)v8 + 0x38, m11);
                u64 v10 = At<u64>((void*)v8, 0x40);
                At<u64>((void*)v8, 0x48) = v10;
            } else {
                u32 v11 = At<u32>((void*)v8, 0x8);
                if (v11 == 0x1u) {
                    Fn_710025F384((u8*)v8 + 0x8, 0x2);
                }
            }
            u64 r4 = Fn_Init2ED0AC((u8*)v8 + 0x8, a2);
            m56 = r4;
        } else {
            u32 v12 = (u32)At<u8>(frame, 0x5C);
            if (v12 != 0) {
                Fn_71002ED4D0((frame + 0x88), m11);
                u64 v13 = At<u64>(frame, 0x90);
                At<u64>(frame, 0x98) = v13;
            } else {
                u32 v14 = At<u32>(frame, 0x58);
                if (v14 == 0x1u) {
                    Fn_710025F384((frame + 0x58), 0x2);
                }
            }
            Fn_Init2ED0AC((frame + 0x58), a2);
            u64 v15 = (u64)(s32)self->mUnk08;
            u64 v16 = (u64)(s32)self->mUnk0C;
            u64 m43;
            u64 m44;
            if ((u64)(u64)((u8*)v15 + 0x1) > v16) {
                u32 t6 = (u32)((u32)v16 << 1);
                u32 t7 = (u32)((t6 > 0x1u) ? t6 : 0x0u + 1);
                u64 t8 = (u64)(s32)t7;
                u64 l0 = t8;
                for (;;) {
                    u64 t9 = (u64)(l0 << 1);
                    if (l0 < (u64)(u64)((u8*)v15 + 0x1)) {
                        l0 = t9;
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_Init2ED2C4((u8*)self + 0x8, l0);
                u32 v17 = self->mUnk08;
                u32 v18 = self->mUnk0C;
                m43 = (u64)v17;
                m44 = (u64)v18;
            } else {
                m43 = v15;
                m44 = v16;
            }
            u64 m51;
            if ((s32)(u32)m43 >= (s32)(u32)m44) {
                u32 t10 = (u32)((u32)m44 << 1);
                u32 t11 = (u32)(((u32)m44 == 0x0u) ? 0x4u : t10);
                u64 t12 = (u64)(s32)t11;
                Fn_Init2ED2C4((u8*)self + 0x8, t12);
                u32 v19 = self->mUnk08;
                m51 = (u64)v19;
            } else {
                m51 = m43;
            }
            u64 v20 = self->mUnk10;
            u32 t13 = (u32)((u32)m51 + 0x1u);
            self->mUnk08 = t13;
            u64 t14 = (u64)(v20 + (u64)(s64)(s32)(u32)m51 * (u64)(s64)(s32)0x50u);
            u32 v21 = At<u32>(frame, 0x50);
            u64 t15 = (u64)(t14 + 0x18ull);
            At<u8>((void*)t14, 0xC) = 0x0;
            At<u32>((void*)t14, 0x10) = 0x0;
            At<u32>((void*)t14, 0x0) = v21;
            At<u64>((void*)t14, 0x38) = 0x0;
            At<u64>((void*)t14, 0x40) = 0x0;
            At<u64>((void*)t14, 0x48) = t15;
            At<u32>((void*)t14, 0x8) = 0x0;
            u64 v22 = At<u64>(frame, 0x98);
            u64 v23 = (u64)(s32)At<u32>(frame, 0x58);
            u64 t16 = (u64)(v22 + (v23 << 5));
            u64 r10 = Fn_710025EFE0((u8*)t14 + 0x8, t15, v22, t16);
            self->mUnk18 = 0x0;
            m56 = r10;
        }
        m138 = m56;
    } else {
        u32 v24 = At<u32>(frame, 0x50);
        u64 t17 = (u64)(v7 + (v7 << 2));
        u64 t18 = (u64)(t17 << 4);
        u64 m131;
        u64 l1 = t18;
        u64 l2 = v8;
        for (;;) {
            u32 v25 = At<u32>((void*)l2, 0x0);
            if (v25 == v24) {
                u64 t19 = (u64)(v8 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x50u);
                if (l2 != t19) {
                    u32 v26 = (u32)At<u8>((void*)l2, 0xC);
                    if (v26 != 0) {
                        Fn_71002ED4D0((u8*)l2 + 0x38, m11);
                        u64 v27 = At<u64>((void*)l2, 0x40);
                        At<u64>((void*)l2, 0x48) = v27;
                    } else {
                        u32 v28 = At<u32>((void*)l2, 0x8);
                        if (v28 == 0x1u) {
                            Fn_710025F384((u8*)l2 + 0x8, 0x2);
                        }
                    }
                    u64 r13 = Fn_Init2ED0AC((u8*)l2 + 0x8, a2);
                    m131 = r13;
                    break;
                } else {
                    u32 v29 = (u32)At<u8>(frame, 0x5C);
                    if (v29 != 0) {
                        Fn_71002ED4D0((frame + 0x88), m11);
                        u64 v30 = At<u64>(frame, 0x90);
                        At<u64>(frame, 0x98) = v30;
                    } else {
                        u32 v31 = At<u32>(frame, 0x58);
                        if (v31 == 0x1u) {
                            Fn_710025F384((frame + 0x58), 0x2);
                        }
                    }
                    Fn_Init2ED0AC((frame + 0x58), a2);
                    u64 v32 = (u64)(s32)self->mUnk08;
                    u64 v33 = (u64)(s32)self->mUnk0C;
                    u64 m90;
                    u64 m91;
                    if ((u64)(u64)((u8*)v32 + 0x1) > v33) {
                        u32 t20 = (u32)((u32)v33 << 1);
                        u32 t21 = (u32)((t20 > 0x1u) ? t20 : 0x0u + 1);
                        u64 t22 = (u64)(s32)t21;
                        u64 l3 = t22;
                        for (;;) {
                            u64 t23 = (u64)(l3 << 1);
                            if (l3 < (u64)(u64)((u8*)v32 + 0x1)) {
                                l3 = t23;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_Init2ED2C4((u8*)self + 0x8, l3);
                        u32 v34 = self->mUnk08;
                        u32 v35 = self->mUnk0C;
                        m90 = (u64)v34;
                        m91 = (u64)v35;
                    } else {
                        m90 = v32;
                        m91 = v33;
                    }
                    u64 m98;
                    if ((s32)(u32)m90 >= (s32)(u32)m91) {
                        u32 t24 = (u32)((u32)m91 << 1);
                        u32 t25 = (u32)(((u32)m91 == 0x0u) ? 0x4u : t24);
                        u64 t26 = (u64)(s32)t25;
                        Fn_Init2ED2C4((u8*)self + 0x8, t26);
                        u32 v36 = self->mUnk08;
                        m98 = (u64)v36;
                    } else {
                        m98 = m90;
                    }
                    u64 v37 = self->mUnk10;
                    u32 t27 = (u32)((u32)m98 + 0x1u);
                    self->mUnk08 = t27;
                    u64 t28 = (u64)(v37 + (u64)(s64)(s32)(u32)m98 * (u64)(s64)(s32)0x50u);
                    u32 v38 = At<u32>(frame, 0x50);
                    u64 t29 = (u64)(t28 + 0x18ull);
                    At<u8>((void*)t28, 0xC) = 0x0;
                    At<u32>((void*)t28, 0x10) = 0x0;
                    At<u32>((void*)t28, 0x0) = v38;
                    At<u64>((void*)t28, 0x38) = 0x0;
                    At<u64>((void*)t28, 0x40) = 0x0;
                    At<u64>((void*)t28, 0x48) = t29;
                    At<u32>((void*)t28, 0x8) = 0x0;
                    u64 v39 = At<u64>(frame, 0x98);
                    u64 v40 = (u64)(s32)At<u32>(frame, 0x58);
                    u64 t30 = (u64)(v39 + (v40 << 5));
                    u64 r19 = Fn_710025EFE0((u8*)t28 + 0x8, t29, v39, t30);
                    self->mUnk18 = 0x0;
                    m131 = r19;
                    break;
                }
            } else {
                u64 t31 = (u64)(l1 - 0x50ull);
                if (l1 != 0x50ull) {
                    u64 nl1 = t31;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x50;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    u32 v41 = (u32)At<u8>(frame, 0x5C);
                    if (v41 != 0) {
                        Fn_71002ED4D0((frame + 0x88), m11);
                        u64 v42 = At<u64>(frame, 0x90);
                        At<u64>(frame, 0x98) = v42;
                    } else {
                        u32 v43 = At<u32>(frame, 0x58);
                        if (v43 == 0x1u) {
                            Fn_710025F384((frame + 0x58), 0x2);
                        }
                    }
                    Fn_Init2ED0AC((frame + 0x58), a2);
                    u64 v44 = (u64)(s32)self->mUnk08;
                    u64 v45 = (u64)(s32)self->mUnk0C;
                    u64 m118;
                    u64 m119;
                    if ((u64)(u64)((u8*)v44 + 0x1) > v45) {
                        u32 t32 = (u32)((u32)v45 << 1);
                        u32 t33 = (u32)((t32 > 0x1u) ? t32 : 0x0u + 1);
                        u64 t34 = (u64)(s32)t33;
                        u64 l4 = t34;
                        for (;;) {
                            u64 t35 = (u64)(l4 << 1);
                            if (l4 < (u64)(u64)((u8*)v44 + 0x1)) {
                                l4 = t35;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_Init2ED2C4((u8*)self + 0x8, l4);
                        u32 v46 = self->mUnk08;
                        u32 v47 = self->mUnk0C;
                        m118 = (u64)v46;
                        m119 = (u64)v47;
                    } else {
                        m118 = v44;
                        m119 = v45;
                    }
                    u64 m126;
                    if ((s32)(u32)m118 >= (s32)(u32)m119) {
                        u32 t36 = (u32)((u32)m119 << 1);
                        u32 t37 = (u32)(((u32)m119 == 0x0u) ? 0x4u : t36);
                        u64 t38 = (u64)(s32)t37;
                        Fn_Init2ED2C4((u8*)self + 0x8, t38);
                        u32 v48 = self->mUnk08;
                        m126 = (u64)v48;
                    } else {
                        m126 = m118;
                    }
                    u64 v49 = self->mUnk10;
                    u32 t39 = (u32)((u32)m126 + 0x1u);
                    self->mUnk08 = t39;
                    u64 t40 = (u64)(v49 + (u64)(s64)(s32)(u32)m126 * (u64)(s64)(s32)0x50u);
                    u32 v50 = At<u32>(frame, 0x50);
                    u64 t41 = (u64)(t40 + 0x18ull);
                    At<u8>((void*)t40, 0xC) = 0x0;
                    At<u32>((void*)t40, 0x10) = 0x0;
                    At<u32>((void*)t40, 0x0) = v50;
                    At<u64>((void*)t40, 0x38) = 0x0;
                    At<u64>((void*)t40, 0x40) = 0x0;
                    At<u64>((void*)t40, 0x48) = t41;
                    At<u32>((void*)t40, 0x8) = 0x0;
                    u64 v51 = At<u64>(frame, 0x98);
                    u64 v52 = (u64)(s32)At<u32>(frame, 0x58);
                    u64 t42 = (u64)(v51 + (v52 << 5));
                    u64 r25 = Fn_710025EFE0((u8*)t40 + 0x8, t41, v51, t42);
                    self->mUnk18 = 0x0;
                    m131 = r25;
                    break;
                }
            }
        }
        m138 = m131;
    }
    u64 v53 = At<u64>(a2, 0x0);
    u64 v54 = At<u64>(a2, 0x8);
    ret.mUnk00 = self;
    At<u64>(&ret, 0x8) = v53;
    u64 v55 = At<u64>(a2, 0x10);
    u64 v56 = At<u64>(a2, 0x18);
    ret.mUnk20 = v56;
    ret.mUnk10 = v54;
    ret.mUnk18 = v55;
    if (v56 != 0) {
        At<void*>(&ret, 0x8) = (u8*)&ret + 0x8;
    }
    u64 v57 = At<u64>(frame, 0x90);
    ret.mUnk28 = (u32)a1;
    u64 m151;
    if (v57 != 0) {
        u64 v58 = At<u64>(G_710182C348, 0x10);
        u64 v59 = At<u64>(G_710182C348, 0);
        u64 t43 = (u64)(v57 - v59);
        u64 t44 = (u64)(t43 >> 17);
        u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
        u64 t46 = (u64)((u8*)v58) + t45;
        u64 v60 = At<u64>((void*)t46, 0x0);
        u64 v61 = At<u64>(G_710182C348, 0x20);
        u64 t47 = (u64)((v60 == 0x0ull) ? v61 : v60);
        u64 m145;
        if (t47 == 0) {
            m145 = t47;
        } else {
            u64 v62 = At<u64>((void*)t47, 0x0);
            u64 v63 = At<u64>((void*)v62, 0x30);
            u64 r26 = ((u64 (*)(u64, u64))v63)(t47, v57);
            m145 = r26;
        }
        m151 = m145;
    } else {
        m151 = m138;
    }
    return ret;
}
