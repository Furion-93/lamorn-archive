// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_71000460E0(void*, u64, f32) __asm__("Fn_71000460E0");
u64 Fn_7100046468(void*, u64, u64, f32) __asm__("Fn_7100046468");
u64 Fn_CallDelegateSlot2(u64, u64, u64, void*) __asm__("_Z17CallDelegateSlot2P13DelegateSlot2PvjS1_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjCE557C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5AC];
    f32 mUnk5D4;  // 0x5D4
    f32 mUnk5D8;  // 0x5D8
    u8 mPad5DC[0x8];
    u32 mUnk5E4;  // 0x5E4
    u8 mPad5E8[0xE4];
    f32 mUnk6CC;  // 0x6CC
    f32 mUnk6D0;  // 0x6D0
    u8 mPad6D4[0x8];
    u32 mUnk6DC;  // 0x6DC
    u8 mPad6E0[0x400];
    u64 mUnkAE0;  // 0xAE0
    u8 mPadAE8[0x8];
    u64 mUnkAF0;  // 0xAF0
    u8 mPadAF8[0x150];
    f32 mUnkC48;  // 0xC48
    u8 mUnkC4C;  // 0xC4C
    u8 mPadC4D[0xF];
    u32 mUnkC5C;  // 0xC5C
};

u64 InitCE557C(ObjCE557C* self, u64 a1, f32 f0);

// 0x7100CE557C
u64 InitCE557C(ObjCE557C* self, u64 a1, f32 f0) {
    alignas(4) u8 loc3C[0x54];
    alignas(8) u8 loc8[0x34];
    u32 v0 = self->mUnkC5C;
    u64 m112;
    if (v0 == 0x1u) {
        u32 v1 = self->mUnk6DC;
        u32 m3;
        if (((v1 >> 0) & 1) == 0) {
            m3 = v1;
        } else {
            f32 v2 = self->mUnk6CC;
            u32 t0 = (u32)(v1 & 0xFFFFFFE9u);
            f32 t1 = v2 - f0;
            f32 t2 = 0.0f - t1;
            f32 t3 = (t2 >= 0.0f) ? 0.0f : t1;
            f32 v3 = self->mUnk6D0;
            self->mUnk6CC = t3;
            u32 t4 = (u32)((t3 == 0.0f) ? 1 : 0);
            u32 t5 = (u32)(((u32)(v1 & 0x2u) == 0) ? 1 : 0);
            u32 t6 = (u32)(t0 | (t4 << 4));
            u32 t7 = (u32)((v3 >= t3) ? 1 : 0);
            u32 t8 = (u32)(t6 | (t7 << 1));
            u32 t9 = (u32)(((u32)(t7 & t5) != 0) ? 0x4u : 0x0u);
            u32 t10 = (u32)(t8 | t9);
            self->mUnk6DC = t10;
            m3 = t10;
        }
        u32 v4 = self->mUnk5E4;
        u32 m7;
        if (((v4 >> 0) & 1) == 0) {
            m7 = v4;
        } else {
            f32 v5 = self->mUnk5D4;
            u32 t11 = (u32)(v4 & 0xFFFFFFE9u);
            f32 t12 = v5 - f0;
            f32 t13 = 0.0f - t12;
            f32 t14 = (t13 >= 0.0f) ? 0.0f : t12;
            f32 v6 = self->mUnk5D8;
            self->mUnk5D4 = t14;
            u32 t15 = (u32)((t14 == 0.0f) ? 1 : 0);
            u32 t16 = (u32)(((u32)(v4 & 0x2u) == 0) ? 1 : 0);
            u32 t17 = (u32)(t11 | (t15 << 4));
            u32 t18 = (u32)((v6 >= t14) ? 1 : 0);
            u32 t19 = (u32)(t17 | (t18 << 1));
            u32 t20 = (u32)(((u32)(t18 & t16) != 0) ? 0x4u : 0x0u);
            u32 t21 = (u32)(t19 | t20);
            self->mUnk5E4 = t21;
            m7 = t21;
        }
        u64 m30;
        if ((u32)(0x5u & (u32)~m3) == 0) {
            At<u32>(loc8, 0x8) = 0x0;  // warm 1
            u64 v7 = At<u64>(G_71013CB294, 0);  // warm 1
            u64 v8 = At<u64>(G_71013CB294, 0x8);  // warm 1
            u32 v9 = At<u32>(G_71013CB294, 0x10);  // warm 1
            At<u64>(loc8, 0x0) = 0x0;  // warm 1
            At<u64>(loc8, 0xC) = v7;  // warm 1
            At<u64>(loc8, 0x14) = v8;  // warm 1
            At<u64>(loc8, 0x20) = v7;  // warm 1
            At<u64>(loc8, 0x28) = v8;  // warm 1
            At<u32>(loc8, 0x1C) = v9;  // warm 1
            At<u32>(loc8, 0x30) = v9;  // warm 1
            At<u32>(loc3C, 0x0) = 0xA;  // warm 1
            Fn_memcpy((loc3C + 0x4), (loc8 + 0x0), 0x34);  // warm 1
            u64 v10 = self->mUnkAE0;  // warm 1
            At<u64>(loc3C, 0x38) = 0x0;  // warm 1
            At<u64>(loc3C, 0x40) = 0xFFFFFFFFFFFFFFFF;  // warm 1
            At<u64>(loc3C, 0x48) = 0x0;  // warm 1
            At<u32>(loc3C, 0x50) = 0x5;  // warm 1
            u64 m12;  // warm 1
            if (v10 == 0) {  // warm 1
                m12 = v10;  // warm 1
            } else {
                u64 v11 = self->mUnk20;  // cold
                u32 v12 = At<u32>((void*)v11, 0x18);  // cold
                u64 r1 = Fn_CallDelegateSlot2(v10, a1, (u64)v12, (loc3C + 0x0));  // cold
                m12 = r1;  // cold
            }
            m30 = m12;  // cold
        } else {
            u32 t22 = (u32)(m7 & 0x5u);
            u64 m24;
            if (t22 == 0x5u) {
                At<u32>(loc8, 0x8) = 0x0;  // cold
                u64 v13 = At<u64>(G_71013CB294, 0);  // cold
                u64 v14 = At<u64>(G_71013CB294, 0x8);  // cold
                u32 v15 = At<u32>(G_71013CB294, 0x10);  // cold
                At<u64>(loc8, 0x0) = 0x0;  // cold
                At<u64>(loc8, 0xC) = v13;  // cold
                At<u64>(loc8, 0x14) = v14;  // cold
                At<u64>(loc8, 0x20) = v13;  // cold
                At<u64>(loc8, 0x28) = v14;  // cold
                At<u32>(loc8, 0x1C) = v15;  // cold
                At<u32>(loc8, 0x30) = v15;  // cold
                At<u32>(loc3C, 0x0) = 0xA;  // cold
                Fn_memcpy((loc3C + 0x4), (loc8 + 0x0), 0x34);  // cold
                u64 v16 = self->mUnkAE0;  // cold
                At<u64>(loc3C, 0x38) = 0x0;  // cold
                At<u64>(loc3C, 0x40) = 0xFFFFFFFFFFFFFFFF;  // cold
                At<u64>(loc3C, 0x48) = 0x0;  // cold
                At<u32>(loc3C, 0x50) = 0x5;  // cold
                u64 m18;  // cold
                if (v16 == 0) {  // cold
                    m18 = v16;  // cold
                } else {
                    u64 v17 = self->mUnk20;  // cold
                    u32 v18 = At<u32>((void*)v17, 0x18);  // cold
                    u64 r3 = Fn_CallDelegateSlot2(v16, a1, (u64)v18, (loc3C + 0x0));  // cold
                    m18 = r3;  // cold
                }
                m24 = m18;  // cold
            } else {
                m24 = (u64)(u64)self;
            }
            m30 = m24;
        }
        u32 v19 = (u32)self->mUnkC4C;
        if (!(v19 == 0)) {
            f32 v20 = self->mUnkC48;
            if (!(!(v20 > 0.0f))) {
                f32 t23 = v20 - f0;
                f32 t24 = 0.0f - t23;
                f32 t25 = (t24 >= 0.0f) ? 0.0f : t23;
                self->mUnkC48 = t25;
            }
        }
        m112 = m30;
    } else {
        u64 m106;
        if (v0 == 0x2u) {
            u32 v21 = self->mUnk6DC;
            if (!(((v21 >> 0) & 1) == 0)) {
                f32 v22 = self->mUnk6CC;
                u32 t26 = (u32)(v21 & 0xFFFFFFE9u);
                f32 t27 = v22 - f0;
                f32 t28 = 0.0f - t27;
                f32 t29 = (t28 >= 0.0f) ? 0.0f : t27;
                f32 v23 = self->mUnk6D0;
                self->mUnk6CC = t29;
                u32 t30 = (u32)((t29 == 0.0f) ? 1 : 0);
                u32 t31 = (u32)(t26 | (t30 << 4));
                u32 t32 = (u32)(((u32)(v21 & 0x2u) == 0) ? 1 : 0);
                u32 t33 = (u32)((v23 >= t29) ? 1 : 0);
                u32 t34 = (u32)(t31 | (t33 << 1));
                u32 t35 = (u32)((!(v23 >= t29)) ? 0x0u : t32);
                u32 t36 = (u32)((t35 != 0x0u) ? 0x4u : 0x0u);
                u32 t37 = (u32)(t34 | t36);
                self->mUnk6DC = t37;
            }
            u32 v24 = self->mUnk6DC;
            u64 m65;
            if ((u32)(0x5u & (u32)~v24) == 0) {
                At<u32>(loc8, 0x8) = 0x0;  // cold
                u64 v25 = At<u64>(G_71013CB294, 0);  // cold
                u64 v26 = At<u64>(G_71013CB294, 0x8);  // cold
                u32 v27 = At<u32>(G_71013CB294, 0x10);  // cold
                At<u64>(loc8, 0x0) = 0x0;  // cold
                At<u64>(loc8, 0xC) = v25;  // cold
                At<u64>(loc8, 0x14) = v26;  // cold
                At<u64>(loc8, 0x20) = v25;  // cold
                At<u64>(loc8, 0x28) = v26;  // cold
                At<u32>(loc8, 0x1C) = v27;  // cold
                At<u32>(loc8, 0x30) = v27;  // cold
                At<u32>(loc3C, 0x0) = 0xA;  // cold
                Fn_memcpy((loc3C + 0x4), (loc8 + 0x0), 0x34);  // cold
                u64 v28 = self->mUnkAE0;  // cold
                At<u64>(loc3C, 0x38) = 0x0;  // cold
                At<u64>(loc3C, 0x40) = 0xFFFFFFFFFFFFFFFF;  // cold
                At<u64>(loc3C, 0x48) = 0x0;  // cold
                At<u32>(loc3C, 0x50) = 0x5;  // cold
                u64 m47;  // cold
                if (v28 == 0) {  // cold
                    m47 = v28;  // cold
                } else {
                    u64 v29 = self->mUnk20;  // cold
                    u32 v30 = At<u32>((void*)v29, 0x18);  // cold
                    u64 r5 = Fn_CallDelegateSlot2(v28, a1, (u64)v30, (loc3C + 0x0));  // cold
                    m47 = r5;  // cold
                }
                m65 = m47;  // cold
            } else {
                u32 v31 = self->mUnk5E4;
                u64 m59;
                if ((u32)(0x5u & (u32)~v31) == 0) {
                    At<u32>(loc8, 0x8) = 0x0;  // cold
                    u64 v32 = At<u64>(G_71013CB294, 0);  // cold
                    u64 v33 = At<u64>(G_71013CB294, 0x8);  // cold
                    u32 v34 = At<u32>(G_71013CB294, 0x10);  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    At<u64>(loc8, 0xC) = v32;  // cold
                    At<u64>(loc8, 0x14) = v33;  // cold
                    At<u64>(loc8, 0x20) = v32;  // cold
                    At<u64>(loc8, 0x28) = v33;  // cold
                    At<u32>(loc8, 0x1C) = v34;  // cold
                    At<u32>(loc8, 0x30) = v34;  // cold
                    At<u32>(loc3C, 0x0) = 0xA;  // cold
                    Fn_memcpy((loc3C + 0x4), (loc8 + 0x0), 0x34);  // cold
                    u64 v35 = self->mUnkAE0;  // cold
                    At<u64>(loc3C, 0x38) = 0x0;  // cold
                    At<u64>(loc3C, 0x40) = 0xFFFFFFFFFFFFFFFF;  // cold
                    At<u64>(loc3C, 0x48) = 0x0;  // cold
                    At<u32>(loc3C, 0x50) = 0x5;  // cold
                    u64 m53;  // cold
                    if (v35 == 0) {  // cold
                        m53 = v35;  // cold
                    } else {
                        u64 v36 = self->mUnk20;  // cold
                        u32 v37 = At<u32>((void*)v36, 0x18);  // cold
                        u64 r7 = Fn_CallDelegateSlot2(v35, a1, (u64)v37, (loc3C + 0x0));  // cold
                        m53 = r7;  // cold
                    }
                    m59 = m53;  // cold
                } else {
                    m59 = (u64)(u64)self;
                }
                m65 = m59;
            }
            m106 = m65;
        } else {
            u64 m100;
            if (v0 != 0x3u) {
                m100 = (u64)(u64)self;
            } else {
                u32 v38 = self->mUnk5E4;
                if (!(((v38 >> 0) & 1) == 0)) {
                    f32 v39 = self->mUnk5D4;
                    u32 t38 = (u32)(v38 & 0xFFFFFFE9u);
                    f32 t39 = v39 - f0;
                    f32 t40 = 0.0f - t39;
                    f32 t41 = (t40 >= 0.0f) ? 0.0f : t39;
                    f32 v40 = self->mUnk5D8;
                    self->mUnk5D4 = t41;
                    u32 t42 = (u32)((t41 == 0.0f) ? 1 : 0);
                    u32 t43 = (u32)(t38 | (t42 << 4));
                    u32 t44 = (u32)(((u32)(v38 & 0x2u) == 0) ? 1 : 0);
                    u32 t45 = (u32)((v40 >= t41) ? 1 : 0);
                    u32 t46 = (u32)(t43 | (t45 << 1));
                    u32 t47 = (u32)((!(v40 >= t41)) ? 0x0u : t44);
                    u32 t48 = (u32)((t47 != 0x0u) ? 0x4u : 0x0u);
                    u32 t49 = (u32)(t46 | t48);
                    self->mUnk5E4 = t49;
                }
                u32 v41 = self->mUnk6DC;
                u64 m94;
                if ((u32)(0x5u & (u32)~v41) == 0) {
                    At<u32>(loc8, 0x8) = 0x0;  // cold
                    u64 v42 = At<u64>(G_71013CB294, 0);  // cold
                    u64 v43 = At<u64>(G_71013CB294, 0x8);  // cold
                    u32 v44 = At<u32>(G_71013CB294, 0x10);  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    At<u64>(loc8, 0xC) = v42;  // cold
                    At<u64>(loc8, 0x14) = v43;  // cold
                    At<u64>(loc8, 0x20) = v42;  // cold
                    At<u64>(loc8, 0x28) = v43;  // cold
                    At<u32>(loc8, 0x1C) = v44;  // cold
                    At<u32>(loc8, 0x30) = v44;  // cold
                    At<u32>(loc3C, 0x0) = 0xA;  // cold
                    Fn_memcpy((loc3C + 0x4), (loc8 + 0x0), 0x34);  // cold
                    u64 v45 = self->mUnkAE0;  // cold
                    At<u64>(loc3C, 0x38) = 0x0;  // cold
                    At<u64>(loc3C, 0x40) = 0xFFFFFFFFFFFFFFFF;  // cold
                    At<u64>(loc3C, 0x48) = 0x0;  // cold
                    At<u32>(loc3C, 0x50) = 0x5;  // cold
                    u64 m76;  // cold
                    if (v45 == 0) {  // cold
                        m76 = v45;  // cold
                    } else {
                        u64 v46 = self->mUnk20;  // cold
                        u32 v47 = At<u32>((void*)v46, 0x18);  // cold
                        u64 r9 = Fn_CallDelegateSlot2(v45, a1, (u64)v47, (loc3C + 0x0));  // cold
                        m76 = r9;  // cold
                    }
                    m94 = m76;  // cold
                } else {
                    u32 v48 = self->mUnk5E4;
                    u64 m88;
                    if ((u32)(0x5u & (u32)~v48) == 0) {
                        At<u32>(loc8, 0x8) = 0x0;  // cold
                        u64 v49 = At<u64>(G_71013CB294, 0);  // cold
                        u64 v50 = At<u64>(G_71013CB294, 0x8);  // cold
                        u32 v51 = At<u32>(G_71013CB294, 0x10);  // cold
                        At<u64>(loc8, 0x0) = 0x0;  // cold
                        At<u64>(loc8, 0xC) = v49;  // cold
                        At<u64>(loc8, 0x14) = v50;  // cold
                        At<u64>(loc8, 0x20) = v49;  // cold
                        At<u64>(loc8, 0x28) = v50;  // cold
                        At<u32>(loc8, 0x1C) = v51;  // cold
                        At<u32>(loc8, 0x30) = v51;  // cold
                        At<u32>(loc3C, 0x0) = 0xA;  // cold
                        Fn_memcpy((loc3C + 0x4), (loc8 + 0x0), 0x34);  // cold
                        u64 v52 = self->mUnkAE0;  // cold
                        At<u64>(loc3C, 0x38) = 0x0;  // cold
                        At<u64>(loc3C, 0x40) = 0xFFFFFFFFFFFFFFFF;  // cold
                        At<u64>(loc3C, 0x48) = 0x0;  // cold
                        At<u32>(loc3C, 0x50) = 0x5;  // cold
                        u64 m82;  // cold
                        if (v52 == 0) {  // cold
                            m82 = v52;  // cold
                        } else {
                            u64 v53 = self->mUnk20;  // cold
                            u32 v54 = At<u32>((void*)v53, 0x18);  // cold
                            u64 r11 = Fn_CallDelegateSlot2(v52, a1, (u64)v54, (loc3C + 0x0));  // cold
                            m82 = r11;  // cold
                        }
                        m88 = m82;  // cold
                    } else {
                        m88 = (u64)(u64)self;
                    }
                    m94 = m88;
                }
                m100 = m94;
            }
            m106 = m100;
        }
        m112 = m106;
    }
    u64 v55 = self->mUnkAF0;
    u64 m123;
    u64 l0 = m112;
    u64 l1 = 0x1;
    for (;;) {
        u64 v56 = At<u64>((void*)v55, 0x140);
        At<u8>((void*)v55, 0x166) = 0x0;
        u64 m117;
        if (v56 != 0) {
            u64 v57 = (u64)(s32)At<u32>((void*)v56, 0x40);
            u64 m116;
            if ((u32)v57 == 0) {
                m116 = l0;
            } else {
                u64 v58 = At<u64>((void*)v56, 0x48);
                u64 t50 = (u64)(v58 + (u64)(s64)(s32)(u32)v57 * (u64)(s64)(s32)0x38u);
                u64 m114;
                u64 l2 = l0;
                u64 l3 = v58;
                for (;;) {
                    u64 v59 = At<u64>((void*)l3, 0x28);
                    if (v59 != 0) {
                        if ((u8*)((u64)l3 + 0x38) != (u8*)t50) {
                            l3 = (u64)((u64)l3 + 0x38);
                            continue;
                        } else {
                            m114 = l2;
                            break;
                        }
                    } else {
                        u64 r12 = Fn_7100046468((u8*)v55 + 0x18, a1, l3, f0);
                        if ((((u32)r12 >> 0) & 1) != 0) {
                            m114 = r12;
                            break;
                        } else {
                            if ((u8*)((u64)l3 + 0x38) != (u8*)t50) {
                                u64 nl2 = r12;
                                u64 nl3 = (u64)((u64)l3 + 0x38);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m114 = r12;
                                break;
                            }
                        }
                    }
                }
                m116 = m114;
            }
            m117 = m116;
        } else {
            m117 = l0;
        }
        u64 v60 = At<u64>((void*)v55, 0x110);
        u64 m118;
        if (v60 == 0) {
            m118 = m117;
        } else {
            f32 v61 = At<f32>((void*)v55, 0x158);
            At<f32>((void*)v55, 0x15C) = v61;
            f32 t51 = v61 + f0;
            At<f32>((void*)v55, 0x158) = t51;
            u64 r13 = Fn_71000460E0((u8*)v55 + 0x18, a1, f0);
            m118 = r13;
        }
        u64 v62 = At<u64>((void*)v55, 0x148);
        u64 m122;
        if (v62 != 0) {
            u64 v63 = (u64)(s32)At<u32>((void*)v62, 0x40);
            u64 m121;
            if ((u32)v63 == 0) {
                m121 = m118;
            } else {
                u64 v64 = At<u64>((void*)v62, 0x48);
                u64 t52 = (u64)(v64 + (u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x38u);
                u64 m119;
                u64 l4 = m118;
                u64 l5 = v64;
                for (;;) {
                    u64 v65 = At<u64>((void*)l5, 0x28);
                    if (v65 != 0) {
                        if ((u8*)((u64)l5 + 0x38) != (u8*)t52) {
                            l5 = (u64)((u64)l5 + 0x38);
                            continue;
                        } else {
                            m119 = l4;
                            break;
                        }
                    } else {
                        u64 r14 = Fn_7100046468((u8*)v55 + 0x18, a1, l5, f0);
                        if ((((u32)r14 >> 0) & 1) != 0) {
                            m119 = r14;
                            break;
                        } else {
                            if ((u8*)((u64)l5 + 0x38) != (u8*)t52) {
                                u64 nl4 = r14;
                                u64 nl5 = (u64)((u64)l5 + 0x38);
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m119 = r14;
                                break;
                            }
                        }
                    }
                }
                m121 = m119;
            }
            m122 = m121;
        } else {
            m122 = m118;
        }
        u32 v66 = (u32)At<u8>((void*)v55, 0x166);
        u32 t53 = (u32)((v66 != 0x0u) ? 1 : 0);
        u32 t54 = (u32)((u32)l1 & t53);
        if (((t54 >> 0) & 1) != 0) {
            u64 nl0 = m122;
            u64 nl1 = 0x0;
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            m123 = m122;
            break;
        }
    }
    return m123;
}
