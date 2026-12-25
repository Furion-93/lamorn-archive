// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_71013C456C[] __asm__("g_71013C456C") __attribute__((aligned(4)));
extern u8 G_71013C4574[] __asm__("g_71013C4574") __attribute__((aligned(4)));
extern u8 G_71013C457C[] __asm__("g_71013C457C") __attribute__((aligned(4)));
extern u8 G_71013C4584[] __asm__("g_71013C4584") __attribute__((aligned(4)));
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
void Fn_710006B5D0(void*, u64, void*, u64, void*, u64, u64, u32) __asm__("Fn_710006B5D0");
u64 Fn_710102EAE0(void*) __asm__("Fn_710102EAE0");
void Fn_710102EB34(u64, void*, u64) __asm__("Fn_710102EB34");
void Fn_710102EBA4(void*, u64, void*, void*) __asm__("Fn_710102EBA4");
void Fn_InitE33DC0(void*, u64, void*, u64) __asm__("_Z10InitE33DC0P9ObjE33DC0PhS1_S1_");
u64 Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj102E064 {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x28];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x148];
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x8];
    f32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x11];
    u8 mUnk20D;  // 0x20D
};

void Init102E064(Obj102E064* self, u64 a1, u8* a2, u8* a3, u64 a4);

// 0x710102E064
void Init102E064(Obj102E064* self, u64 a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x910];
    u64 r0 = Fn_710102EAE0(a3);
    u64 m193;
    if (r0 == 0) {
        u32 v0 = (u32)At<u8>(a3, 0x78);
        u64 m140;
        if (((v0 >> 5) & 1) == 0) {
            m140 = r0;
        } else {
            u32 v1 = At<u32>(a3, 0x3B8);
            f32 v2 = self->mUnk1F8;
            u32 v3 = At<u32>(self, 0x90);
            At<u32>(frame, 0x590) = 0xFFFFFFFE;
            u32 t0 = (u32)(v3 & 0xFFFFFFF5u);
            u64 v4 = self->mUnk98;
            u32 t1 = (u32)((v1 == 0x3u) ? 1 : 0);
            u32 t2 = (u32)(t0 | (t1 << 3));
            u32 t3 = (u32)((v2 >= 0.0f) ? 1 : 0);
            u32 t4 = (u32)(t2 | (t3 << 1));
            At<u32>((void*)v4, 0x10) = t4;
            Fn_memset((frame + 0x598), 0x0, 0x1F8);
            u64 v5 = At<u64>(a3, 0x18);
            At<u64>(frame, 0x10) = a4;
            u32 m44;
            u64 m42;
            u64 m41;
            u32 m43;
            u32 m45;
            if (v5 == 0) {
                m44 = 0xFFFFFFFE;
                m42 = 0x0;
                m41 = 0x0;
                m43 = 0x0;
                m45 = 0x0;
            } else {
                u32 v6 = (u32)At<u16>((void*)v5, 0x1C);
                u32 m37;
                u64 m35;
                u64 m34;
                u32 m36;
                u32 m38;
                if (v6 == 0) {
                    u32 v7 = (u32)At<u16>((void*)v5, 0x1E);
                    u32 m17;
                    u64 m15;
                    u64 m14;
                    u32 m16;
                    u32 m18;
                    if (v7 != 0) {
                        u32 v8 = At<u32>((void*)v5, 0x0);
                        At<u32>(frame, 0x590) = v8;
                        u32 v9 = At<u32>((void*)v5, 0x18);
                        u64 v10 = At<u64>((void*)v5, 0x8);
                        u64 v11 = At<u64>((void*)v5, 0x10);
                        At<u64>(frame, 0x598) = v10;
                        At<u64>(frame, 0x5A0) = v11;
                        At<u32>(frame, 0x5A8) = v9;
                        u32 m4;
                        if (v6 == 0) {
                            m4 = 0x0;
                        } else {
                            u32 m2;
                            u64 l0 = 0x2C;
                            u64 l1 = 0x20;
                            for (;;) {
                                u64 t5 = (u64)(v5 + l1);
                                u64 t6 = (u64)((u64)(u64)((frame + 0x590)) + l1);
                                u64 v12 = At<u64>((void*)t5, 0x0);
                                u64 v13 = At<u64>((void*)t5, 0x8);
                                At<u64>((void*)t6, 0x0) = v12;
                                At<u64>((void*)t6, 0x8) = v13;
                                u64 t7 = (u64)&((u64*)(v5))[l0];
                                u64 v14 = At<u64>((void*)t7, 0x0);
                                u64 t8 = (u64)&((u64*)((frame + 0x590)))[l0];
                                At<u64>((void*)t8, 0x0) = v14;
                                u32 v15 = (u32)At<u16>((void*)v5, 0x1C);
                                if ((u64)(u64)((u8*)l0 - 0x2B) < (u64)v15) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m2 = v15;
                                    break;
                                }
                            }
                            At<u16>(frame, 0x5AC) = (u16)m2;
                            m4 = m2;
                        }
                        u32 v16 = (u32)At<u16>((void*)v5, 0x1E);
                        if (v16 != 0) {
                            u32 t9 = (u32)(0x14u - v16);
                            u64 l2 = (u64)t9;
                            for (;;) {
                                u64 t10 = (u64)((u64)(u64)((u8*)v5 + 0x20) + ((u64)(u32)(u32)l2 << 4));
                                u64 v17 = At<u64>((void*)t10, 0x0);
                                u64 v18 = At<u64>((void*)t10, 0x8);
                                u64 t11 = (u64)((u64)(u64)((frame + 0x5B0)) + ((u64)(u32)(u32)l2 << 4));
                                At<u64>((void*)t11, 0x0) = v17;
                                At<u64>((void*)t11, 0x8) = v18;
                                u64 t12 = (u64)&((u64*)(v5 + 0x160))[(u64)(u32)(u32)l2];
                                u64 v19 = At<u64>((void*)t12, 0x0);
                                u64 t13 = (u64)&((u64*)((frame + 0x6F0)))[(u64)(u32)(u32)l2];
                                At<u64>((void*)t13, 0x0) = v19;
                                u32 t14 = (u32)((u32)l2 + 0x1u);
                                if (t14 != 0x14u) {
                                    l2 = (u64)t14;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v20 = (u32)At<u16>((void*)v5, 0x1E);
                            At<u16>(frame, 0x5AE) = (u16)v20;
                        }
                        m17 = v8;
                        m15 = v10;
                        m14 = v11;
                        m16 = v9;
                        m18 = m4;
                    } else {
                        m17 = 0xFFFFFFFE;
                        m15 = 0x0;
                        m14 = 0x0;
                        m16 = 0x0;
                        m18 = 0x0;
                    }
                    m37 = m17;
                    m35 = m15;
                    m34 = m14;
                    m36 = m16;
                    m38 = m18;
                } else {
                    u32 v21 = At<u32>((void*)v5, 0x0);
                    At<u32>(frame, 0x590) = v21;
                    u32 v22 = At<u32>((void*)v5, 0x18);
                    u64 v23 = At<u64>((void*)v5, 0x8);
                    u64 v24 = At<u64>((void*)v5, 0x10);
                    At<u64>(frame, 0x598) = v23;
                    At<u64>(frame, 0x5A0) = v24;
                    At<u32>(frame, 0x5A8) = v22;
                    u32 m24;
                    if (v6 == 0) {
                        m24 = 0x0;
                    } else {
                        u32 m23;
                        u64 l3 = 0x2C;
                        u64 l4 = 0x20;
                        for (;;) {
                            u64 t15 = (u64)(v5 + l4);
                            u64 t16 = (u64)((u64)(u64)((frame + 0x590)) + l4);
                            u64 v25 = At<u64>((void*)t15, 0x0);
                            u64 v26 = At<u64>((void*)t15, 0x8);
                            At<u64>((void*)t16, 0x0) = v25;
                            At<u64>((void*)t16, 0x8) = v26;
                            u64 t17 = (u64)&((u64*)(v5))[l3];
                            u64 v27 = At<u64>((void*)t17, 0x0);
                            u64 t18 = (u64)&((u64*)((frame + 0x590)))[l3];
                            At<u64>((void*)t18, 0x0) = v27;
                            u32 v28 = (u32)At<u16>((void*)v5, 0x1C);
                            if ((u64)(u64)((u8*)l3 - 0x2B) < (u64)v28) {
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m23 = v28;
                                break;
                            }
                        }
                        At<u16>(frame, 0x5AC) = (u16)m23;
                        m24 = m23;
                    }
                    u32 v29 = (u32)At<u16>((void*)v5, 0x1E);
                    if (v29 != 0) {
                        u32 t19 = (u32)(0x14u - v29);
                        u64 l5 = (u64)t19;
                        for (;;) {
                            u64 t20 = (u64)((u64)(u64)((u8*)v5 + 0x20) + ((u64)(u32)(u32)l5 << 4));
                            u64 v30 = At<u64>((void*)t20, 0x0);
                            u64 v31 = At<u64>((void*)t20, 0x8);
                            u64 t21 = (u64)((u64)(u64)((frame + 0x5B0)) + ((u64)(u32)(u32)l5 << 4));
                            At<u64>((void*)t21, 0x0) = v30;
                            At<u64>((void*)t21, 0x8) = v31;
                            u64 t22 = (u64)&((u64*)(v5 + 0x160))[(u64)(u32)(u32)l5];
                            u64 v32 = At<u64>((void*)t22, 0x0);
                            u64 t23 = (u64)&((u64*)((frame + 0x6F0)))[(u64)(u32)(u32)l5];
                            At<u64>((void*)t23, 0x0) = v32;
                            u32 t24 = (u32)((u32)l5 + 0x1u);
                            if (t24 != 0x14u) {
                                l5 = (u64)t24;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v33 = (u32)At<u16>((void*)v5, 0x1E);
                        At<u16>(frame, 0x5AE) = (u16)v33;
                    }
                    m37 = v21;
                    m35 = v23;
                    m34 = v24;
                    m36 = v22;
                    m38 = m24;
                }
                m44 = m37;
                m42 = m35;
                m41 = m34;
                m43 = m36;
                m45 = m38;
            }
            u64 v34 = self->mUnk68;
            u32 m51;
            u64 m49;
            u64 m48;
            u32 m50;
            u32 m52;
            if (v34 == 0) {
                m51 = m44;
                m49 = m42;
                m48 = m41;
                m50 = m43;
                m52 = m45;
            } else {
                u32 m47;
                if ((u32)(m44 + 0x2u) != 0) {
                    m47 = m44;
                } else {
                    u32 v35 = At<u32>((void*)v34, 0x1C);
                    At<u32>(frame, 0x590) = v35;
                    m47 = v35;
                }
                u64 v36 = At<u64>((void*)v34, 0x8);
                u64 v37 = At<u64>((void*)v34, 0x10);
                u64 t25 = (u64)(m42 | v36);
                u32 v38 = At<u32>((void*)v34, 0x18);
                u64 t26 = (u64)(m41 | v37);
                u32 t27 = (u32)(m43 | v38);
                At<u64>(frame, 0x598) = t25;
                At<u64>(frame, 0x5A0) = t26;
                At<u32>(frame, 0x5A8) = t27;
                u64 t28 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u32)m45 << 4));
                u64 v39 = At<u64>((void*)v34, 0x8);
                u64 v40 = At<u64>((void*)v34, 0x10);
                At<u64>((void*)t28, 0x20) = v39;
                At<u64>((void*)t28, 0x28) = v40;
                u64 t29 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u32)m45 << 3));
                u32 t30 = (u32)(m45 + 0x1u);
                At<u16>(frame, 0x5AC) = (u16)t30;
                At<u64>((void*)t29, 0x160) = v34;
                m51 = m47;
                m49 = t25;
                m48 = t26;
                m50 = t27;
                m52 = t30;
            }
            u32 v41 = (u32)At<u8>(self, 0x90);
            u32 m106;
            u32 m108;
            u64 m105;
            u64 m104;
            u32 m107;
            u32 m109;
            if (((v41 >> 7) & 1) == 0) {
                m106 = v1;
                m108 = m51;
                m105 = m49;
                m104 = m48;
                m107 = m50;
                m109 = m52;
            } else {
                At<u32>(frame, 0xC) = v1;
                u64 v42 = At<u64>(a3, 0x408);
                u32 m94;
                u32 m96;
                u64 m93;
                u64 m92;
                u32 m95;
                u32 m97;
                if (v42 == 0) {
                    u32 v43 = At<u32>(frame, 0xC);
                    m94 = v43;
                    m96 = m51;
                    m93 = m49;
                    m92 = m48;
                    m95 = m50;
                    m97 = m52;
                } else {
                    u64 v44 = At<u64>((void*)v42, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x10);
                    bool r2 = ((bool (*)(u64, u64))v45)(v42, 0x4C464544);
                    u32 m82;
                    u32 m84;
                    u64 m81;
                    u64 m80;
                    u32 m83;
                    u32 m85;
                    if (!r2) {
                        u32 v46 = At<u32>(frame, 0xC);
                        m82 = v46;
                        m84 = m51;
                        m81 = m49;
                        m80 = m48;
                        m83 = m50;
                        m85 = m52;
                    } else {
                        u64 v47 = At<u64>((void*)v42, 0x38);
                        u32 m70;
                        u64 m68;
                        u64 m67;
                        u32 m69;
                        u32 m71;
                        if (v47 == 0) {
                            m70 = m51;
                            m68 = m49;
                            m67 = m48;
                            m69 = m50;
                            m71 = m52;
                        } else {
                            u32 v48 = At<u32>((void*)v47, 0xF0);
                            u32 m63;
                            u64 m61;
                            u64 m60;
                            u32 m62;
                            u32 m64;
                            if (v48 == 0) {
                                m63 = m51;
                                m61 = m49;
                                m60 = m48;
                                m62 = m50;
                                m64 = m52;
                            } else {
                                u64 v49 = At<u64>((void*)v47, 0x428);
                                u32 m57;
                                u64 m55;
                                u64 m54;
                                u32 m56;
                                u32 m58;
                                if (v49 == 0) {
                                    m57 = m51;
                                    m55 = m49;
                                    m54 = m48;
                                    m56 = m50;
                                    m58 = m52;
                                } else {
                                    u32 m53;
                                    if ((u32)(m51 + 0x2u) != 0) {
                                        m53 = m51;
                                    } else {
                                        u32 v50 = At<u32>((void*)v49, 0x1C);
                                        At<u32>(frame, 0x590) = v50;
                                        m53 = v50;
                                    }
                                    u64 v51 = At<u64>((void*)v49, 0x8);
                                    u64 v52 = At<u64>((void*)v49, 0x10);
                                    u64 t31 = (u64)(m49 | v51);
                                    u32 v53 = At<u32>((void*)v49, 0x18);
                                    u64 t32 = (u64)(m48 | v52);
                                    u32 t33 = (u32)(m50 | v53);
                                    At<u64>(frame, 0x598) = t31;
                                    At<u64>(frame, 0x5A0) = t32;
                                    At<u32>(frame, 0x5A8) = t33;
                                    u64 t34 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u16)m52 << 4));
                                    u64 v54 = At<u64>((void*)v49, 0x8);
                                    u64 v55 = At<u64>((void*)v49, 0x10);
                                    At<u64>((void*)t34, 0x20) = v54;
                                    At<u64>((void*)t34, 0x28) = v55;
                                    u64 t35 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u16)m52 << 3));
                                    u32 t36 = (u32)(m52 + 0x1u);
                                    At<u16>(frame, 0x5AC) = (u16)t36;
                                    At<u64>((void*)t35, 0x160) = v49;
                                    m57 = m53;
                                    m55 = t31;
                                    m54 = t32;
                                    m56 = t33;
                                    m58 = t36;
                                }
                                m63 = m57;
                                m61 = m55;
                                m60 = m54;
                                m62 = m56;
                                m64 = m58;
                            }
                            m70 = m63;
                            m68 = m61;
                            m67 = m60;
                            m69 = m62;
                            m71 = m64;
                        }
                        u64 v56 = At<u64>((void*)v42, 0x40);
                        u32 m76;
                        u32 m78;
                        u64 m75;
                        u64 m74;
                        u32 m77;
                        u32 m79;
                        if (v56 == 0) {
                            u32 v57 = At<u32>(frame, 0xC);
                            m76 = v57;
                            m78 = m70;
                            m75 = m68;
                            m74 = m67;
                            m77 = m69;
                            m79 = m71;
                        } else {
                            u32 v58 = At<u32>(frame, 0xC);
                            u32 m73;
                            if ((u32)(m70 + 0x2u) != 0) {
                                m73 = m70;
                            } else {
                                u32 v59 = At<u32>((void*)v56, 0x1C);
                                At<u32>(frame, 0x590) = v59;
                                m73 = v59;
                            }
                            u64 v60 = At<u64>((void*)v56, 0x8);
                            u64 v61 = At<u64>((void*)v56, 0x10);
                            u64 t37 = (u64)(m68 | v60);
                            u32 v62 = At<u32>((void*)v56, 0x18);
                            u64 t38 = (u64)(m67 | v61);
                            u32 t39 = (u32)(m69 | v62);
                            At<u64>(frame, 0x598) = t37;
                            At<u64>(frame, 0x5A0) = t38;
                            At<u32>(frame, 0x5A8) = t39;
                            u64 t40 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u16)m71 << 4));
                            u64 v63 = At<u64>((void*)v56, 0x8);
                            u64 v64 = At<u64>((void*)v56, 0x10);
                            At<u64>((void*)t40, 0x20) = v63;
                            At<u64>((void*)t40, 0x28) = v64;
                            u64 t41 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u16)m71 << 3));
                            u32 t42 = (u32)(m71 + 0x1u);
                            At<u16>(frame, 0x5AC) = (u16)t42;
                            At<u64>((void*)t41, 0x160) = v56;
                            m76 = v58;
                            m78 = m73;
                            m75 = t37;
                            m74 = t38;
                            m77 = t39;
                            m79 = t42;
                        }
                        m82 = m76;
                        m84 = m78;
                        m81 = m75;
                        m80 = m74;
                        m83 = m77;
                        m85 = m79;
                    }
                    m94 = m82;
                    m96 = m84;
                    m93 = m81;
                    m92 = m80;
                    m95 = m83;
                    m97 = m85;
                }
                m106 = m94;
                m108 = m96;
                m105 = m93;
                m104 = m92;
                m107 = m95;
                m109 = m97;
            }
            u32 v65 = At<u32>(a3, 0x3B8);
            u32 m127;
            u64 m128;
            u64 m126;
            u64 m125;
            if (v65 != 0x2u) {
                m127 = m106;
                m128 = (u64)(u64)a3;
                m126 = (u64)(u64)a2;
                m125 = (u64)(u64)self;
            } else {
                u32 v66 = (u32)At<u8>(a3, 0x429);
                u32 m122;
                u64 m123;
                u64 m121;
                u64 m120;
                if (v66 != 0) {
                    u64 v67 = (u64)(s32)At<u32>(a3, 0x248);
                    u32 m117;
                    u64 m118;
                    u64 m116;
                    u64 m115;
                    if ((u32)v67 == 0) {
                        m117 = m106;
                        m118 = (u64)(u64)a3;
                        m116 = (u64)(u64)a2;
                        m115 = (u64)(u64)self;
                    } else {
                        u64 v68 = At<u64>(a3, 0x250);
                        u64 t43 = (u64)&((u16*)(v67))[v67];
                        u64 t44 = (u64)(t43 << 4);
                        u64 l6 = t44;
                        u64 l7 = (u64)(u64)self;
                        u64 l8 = (u64)(u64)a2;
                        u64 l9 = (u64)m106;
                        u64 l10 = (u64)(u64)a3;
                        u64 l11 = (u64)(u64)(u8*)v68 + 0x20;
                        for (;;) {
                            u32 v69 = (u32)At<u16>((void*)l11, -0x20);
                            if (v69 == 0x1u) {
                                u64 v70 = At<u64>((void*)l11, 0x0);
                                if (v70 == 0) {
                                    break;
                                } else {
                                    if (!((u32)(m108 + 0x2u) != 0)) {
                                        u32 v71 = At<u32>((void*)v70, 0x1C);
                                        At<u32>(frame, 0x590) = v71;
                                    }
                                    u64 v72 = At<u64>((void*)v70, 0x8);
                                    u64 v73 = At<u64>((void*)v70, 0x10);
                                    u32 v74 = At<u32>((void*)v70, 0x18);
                                    u64 t45 = (u64)(m105 | v72);
                                    u64 t46 = (u64)(m104 | v73);
                                    u32 t47 = (u32)(m107 | v74);
                                    At<u64>(frame, 0x598) = t45;
                                    At<u64>(frame, 0x5A0) = t46;
                                    At<u32>(frame, 0x5A8) = t47;
                                    u64 v75 = At<u64>((void*)v70, 0x8);
                                    u64 v76 = At<u64>((void*)v70, 0x10);
                                    u64 t48 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u16)m109 << 4));
                                    At<u64>((void*)t48, 0x20) = v75;
                                    At<u64>((void*)t48, 0x28) = v76;
                                    u64 t49 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u16)m109 << 3));
                                    At<u64>((void*)t49, 0x160) = v70;
                                    u32 t50 = (u32)(m109 + 0x1u);
                                    At<u16>(frame, 0x5AC) = (u16)t50;
                                    break;
                                }
                            } else {
                                u64 t51 = (u64)(l6 - 0x30ull);
                                if (l6 != 0x30ull) {
                                    u64 nl6 = t51;
                                    u64 nl9 = (u64)(u32)l9;
                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x30;
                                    l6 = nl6;
                                    l9 = nl9;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m117 = (u32)l9;
                        m118 = l10;
                        m116 = l8;
                        m115 = l7;
                    }
                    m122 = m117;
                    m123 = m118;
                    m121 = m116;
                    m120 = m115;
                } else {
                    m122 = m106;
                    m123 = (u64)(u64)a3;
                    m121 = (u64)(u64)a2;
                    m120 = (u64)(u64)self;
                }
                m127 = m122;
                m128 = m123;
                m126 = m121;
                m125 = m120;
            }
            At<u8>(frame, 0x70) = 0x0;
            if (!(m127 != 0x3u)) {
                At<u32>(frame, 0x794) = v65;
                At<u32>(frame, 0x78) = 0x1;
                Fn_710102EBA4((frame + 0x60), m128, (frame + 0x78), (frame + 0x794));
            }
            At<u64>(frame, 0x8C) = 0x0;
            u32 v77 = G_7101825398;
            At<u16>(frame, 0x7C) = 0x2;
            At<u16>(frame, 0xAD) = 0xFFFF;
            At<u16>(frame, 0x118) = 0xFF0F;
            u64 v78 = G_71013C2D30;
            u64 v79 = G_71013C2D38;
            At<u32>(frame, 0x17C) = v77;
            At<u64>(frame, 0x174) = 0x3F800000;
            u32 v80 = G_710182EFB0;
            At<u64>(frame, 0x94) = 0x0;
            At<u64>(frame, 0x9C) = 0x0;
            At<u64>(frame, 0xA4) = 0x0;
            At<u8>(frame, 0xAC) = 0x0;
            At<u32>(frame, 0x180) = v80;
            At<u64>(frame, 0x184) = 0x3F80000000000000;
            At<u8>(frame, 0xAF) = 0x0;
            At<u32>(frame, 0x11C) = 0x0;
            At<u32>(frame, 0x160) = 0x1;
            At<u64>(frame, 0x164) = v78;
            At<u64>(frame, 0x16C) = v79;
            At<u64>(frame, 0x80) = 0x400000001;
            u64 v81 = G_71018238A0;
            At<u32>(frame, 0x88) = 0x0;
            u64 v82 = At<u64>((void*)v81, 0x0);
            u64 v83 = At<u64>((void*)v81, 0x8);
            At<u32>(frame, 0xE4) = 0xFFFFFFFF;
            At<u64>(frame, 0xDC) = v83;
            At<u64>(frame, 0xD4) = v82;
            At<u32>(frame, 0x78) = 0x9;
            At<u64>(frame, 0xB0) = 0x1FFFFFFFF;
            At<u64>(frame, 0xB8) = 0x2;
            At<u64>(frame, 0xC0) = 0x700000006;
            At<u64>(frame, 0xC8) = 0x100000000;
            At<u32>(frame, 0xD0) = 0x7;
            Fn_RenderDrawContext_ApplyStates(m126, (frame + 0x78));
            u64 v84 = At<u64>((void*)m128, 0x20);
            u64 v85 = At<u64>(G_71013C457C, 0);
            u64 v86 = At<u64>(G_71013C4584, 0);
            u64 v87 = At<u64>((void*)m125, 0x1E8);
            At<u64>(frame, 0x18) = 0x400000000;
            At<u64>(frame, 0x20) = v85;
            u64 v88 = At<u64>(G_71013C456C, 0);
            u64 v89 = At<u64>(G_71013C4574, 0);
            At<u64>(frame, 0x58) = v89;
            At<u64>(frame, 0x28) = v86;
            At<u64>(frame, 0x30) = v88;
            At<u64>(frame, 0x38) = v89;
            At<u64>(frame, 0x40) = v85;
            At<u64>(frame, 0x48) = v86;
            At<u64>(frame, 0x50) = v88;
            Fn_710006B5D0((frame + 0x78), m128, (frame + 0x590), v84, (frame + 0x18), v87, 0x1, 0x0);
            At<u32>(frame, 0x800) = 0xFFFFFFFF;
            u32 v90 = (u32)At<u8>((void*)m125, 0x20D);
            At<u16>(frame, 0x7C9) = 0xFFFF;
            At<u64>(frame, 0x7CC) = 0x1FFFFFFFF;
            At<u64>(frame, 0x7D4) = 0x0;
            At<u64>(frame, 0x79C) = 0x400000001;
            u32 v91 = (u32)At<u8>((void*)m126, 0x9B4);
            At<u8>(frame, 0x799) = 0x0;
            At<u32>(frame, 0x7A4) = 0x1;
            At<u64>(frame, 0x7A8) = 0x0;
            At<u64>(frame, 0x7B0) = 0x0;
            At<u64>(frame, 0x7B8) = 0x0;
            At<u64>(frame, 0x7C0) = 0x0;
            At<u8>(frame, 0x7C8) = 0x0;
            At<u8>(frame, 0x7CB) = 0x0;
            At<u32>(frame, 0x7EC) = 0x0;
            At<u32>(frame, 0x838) = 0x0;
            At<u32>(frame, 0x87C) = 0x1;
            At<u64>(frame, 0x888) = v79;
            At<u64>(frame, 0x880) = v78;
            At<u8>(frame, 0x798) = (u8)v90;
            At<u64>(frame, 0x7DC) = 0x1;
            At<u64>(frame, 0x7E4) = 0x100000000;
            u64 v92 = At<u64>((void*)v81, 0x0);
            u64 v93 = At<u64>((void*)v81, 0x8);
            At<u64>(frame, 0x7F0) = v92;
            At<u16>(frame, 0x834) = 0xFF0F;
            At<u64>(frame, 0x890) = 0x3F800000;
            u32 v94 = G_7101825398;
            At<u64>(frame, 0x7F8) = v93;
            At<u32>(frame, 0x898) = v94;
            u32 v95 = G_710182EFB0;
            At<u32>(frame, 0x89C) = v95;
            At<u64>(frame, 0x8A0) = 0x3F80000000000000;
            At<u32>(frame, 0x794) = 0x2;
            Fn_RenderDrawContext_ApplyStates(m126, (frame + 0x794));
            Fn_710102EB34(m125, (frame + 0x80), m128);
            u64 v96 = At<u64>(frame, 0x10);
            Fn_InitE33DC0((u8*)m125 + 0xA8, m126, (frame + 0x78), v96);
            At<u8>(frame, 0x799) = 0x0;
            At<u32>(frame, 0x7A4) = 0x1;
            At<u64>(frame, 0x79C) = 0x400000001;
            At<u64>(frame, 0x7A8) = 0x0;
            At<u16>(frame, 0x7C9) = 0xFFFF;
            At<u64>(frame, 0x7B0) = 0x0;
            At<u64>(frame, 0x7B8) = 0x0;
            At<u64>(frame, 0x7C0) = 0x0;
            At<u8>(frame, 0x7C8) = 0x0;
            At<u8>(frame, 0x7CB) = 0x0;
            At<u32>(frame, 0x7EC) = 0x0;
            At<u32>(frame, 0x838) = 0x0;
            At<u32>(frame, 0x87C) = 0x1;
            At<u64>(frame, 0x880) = v78;
            At<u64>(frame, 0x888) = v79;
            At<u8>(frame, 0x798) = (u8)v91;
            At<u64>(frame, 0x7CC) = 0x1FFFFFFFF;
            At<u64>(frame, 0x7D4) = 0x0;
            At<u64>(frame, 0x7DC) = 0x1;
            At<u64>(frame, 0x7E4) = 0x100000000;
            u64 v97 = At<u64>((void*)v81, 0x0);
            u64 v98 = At<u64>((void*)v81, 0x8);
            At<u64>(frame, 0x7F0) = v97;
            At<u32>(frame, 0x800) = 0xFFFFFFFF;
            At<u16>(frame, 0x834) = 0xFF0F;
            At<u64>(frame, 0x7F8) = v98;
            At<u64>(frame, 0x890) = 0x3F800000;
            u32 v99 = G_7101825398;
            At<u32>(frame, 0x898) = v99;
            u32 v100 = G_710182EFB0;
            At<u32>(frame, 0x89C) = v100;
            At<u64>(frame, 0x8A0) = 0x3F80000000000000;
            At<u32>(frame, 0x794) = 0x2;
            u64 r9 = Fn_RenderDrawContext_ApplyStates(m126, (frame + 0x794));
            u32 v101 = (u32)At<u8>(frame, 0x70);
            if (!(v101 == 0)) {
                u64 v102 = At<u64>(frame, 0x60);
                u32 v103 = At<u32>(frame, 0x68);
                u32 v104 = At<u32>(frame, 0x6C);
                At<u32>((void*)v102, 0x3B4) = v103;
                At<u32>((void*)v102, 0x3B8) = v104;
            }
            m140 = r9;
        }
        m193 = m140;
    } else {
        At<u32>(frame, 0x590) = 0xFFFFFFFE;
        Fn_memset((frame + 0x598), 0x0, 0x1F8);
        u32 v105 = (u32)At<u16>((void*)r0, 0x1C);
        At<u64>(frame, 0x10) = a4;
        if (v105 == 0) {
            u32 v106 = (u32)At<u16>((void*)r0, 0x1E);
            if (v106 != 0) {
                u32 v107 = At<u32>((void*)r0, 0x0);
                At<u32>(frame, 0x590) = v107;
                u32 v108 = At<u32>((void*)r0, 0x18);
                u64 v109 = At<u64>((void*)r0, 0x8);
                u64 v110 = At<u64>((void*)r0, 0x10);
                At<u64>(frame, 0x598) = v109;
                At<u64>(frame, 0x5A0) = v110;
                At<u32>(frame, 0x5A8) = v108;
                u32 m149;
                if (v105 == 0) {
                    m149 = v105;
                } else {
                    u32 m147;
                    u64 l12 = 0x20;
                    u64 l13 = 0x2C;
                    for (;;) {
                        u64 t52 = (u64)(r0 + l12);
                        u64 t53 = (u64)((u64)(u64)((frame + 0x590)) + l12);
                        u64 v111 = At<u64>((void*)t52, 0x0);
                        u64 v112 = At<u64>((void*)t52, 0x8);
                        At<u64>((void*)t53, 0x0) = v111;
                        At<u64>((void*)t53, 0x8) = v112;
                        u64 t54 = (u64)&((u64*)(r0))[l13];
                        u64 v113 = At<u64>((void*)t54, 0x0);
                        u64 t55 = (u64)&((u64*)((frame + 0x590)))[l13];
                        At<u64>((void*)t55, 0x0) = v113;
                        u32 v114 = (u32)At<u16>((void*)r0, 0x1C);
                        if ((u64)(u64)((u8*)l13 - 0x2B) < (u64)v114) {
                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
                            u64 nl13 = (u64)(u64)(u8*)l13 + 0x1;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            m147 = v114;
                            break;
                        }
                    }
                    At<u16>(frame, 0x5AC) = (u16)m147;
                    m149 = m147;
                }
                u32 v115 = (u32)At<u16>((void*)r0, 0x1E);
                if (v115 != 0) {
                    u32 t56 = (u32)(0x14u - v115);
                    u64 l14 = (u64)t56;
                    for (;;) {
                        u64 t57 = (u64)((u64)(u64)((u8*)r0 + 0x20) + ((u64)(u32)(u32)l14 << 4));
                        u64 v116 = At<u64>((void*)t57, 0x0);
                        u64 v117 = At<u64>((void*)t57, 0x8);
                        u64 t58 = (u64)((u64)(u64)((frame + 0x5B0)) + ((u64)(u32)(u32)l14 << 4));
                        At<u64>((void*)t58, 0x0) = v116;
                        At<u64>((void*)t58, 0x8) = v117;
                        u64 t59 = (u64)&((u64*)(r0 + 0x160))[(u64)(u32)(u32)l14];
                        u64 v118 = At<u64>((void*)t59, 0x0);
                        u64 t60 = (u64)&((u64*)((frame + 0x6F0)))[(u64)(u32)(u32)l14];
                        At<u64>((void*)t60, 0x0) = v118;
                        u32 t61 = (u32)((u32)l14 + 0x1u);
                        if (t61 != 0x14u) {
                            l14 = (u64)t61;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v119 = (u32)At<u16>((void*)r0, 0x1E);
                    At<u16>(frame, 0x5AE) = (u16)v119;
                }
                u64 v120 = self->mUnk60;
                if (!(v120 == 0)) {
                    if (!((u32)(v107 + 0x2u) != 0)) {
                        u32 v121 = At<u32>((void*)v120, 0x1C);
                        At<u32>(frame, 0x590) = v121;
                    }
                    u64 v122 = At<u64>((void*)v120, 0x8);
                    u64 v123 = At<u64>((void*)v120, 0x10);
                    u64 t62 = (u64)(v109 | v122);
                    u32 v124 = At<u32>((void*)v120, 0x18);
                    u64 t63 = (u64)(v110 | v123);
                    At<u64>(frame, 0x598) = t62;
                    At<u64>(frame, 0x5A0) = t63;
                    u32 t64 = (u32)(v108 | v124);
                    u64 t65 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u32)m149 << 4));
                    At<u32>(frame, 0x5A8) = t64;
                    u64 v125 = At<u64>((void*)v120, 0x8);
                    u64 v126 = At<u64>((void*)v120, 0x10);
                    At<u64>((void*)t65, 0x20) = v125;
                    At<u64>((void*)t65, 0x28) = v126;
                    u64 t66 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u32)m149 << 3));
                    At<u64>((void*)t66, 0x160) = v120;
                    u32 t67 = (u32)(m149 + 0x1u);
                    At<u16>(frame, 0x5AC) = (u16)t67;
                }
            } else {
                u64 v127 = self->mUnk60;
                if (!(v127 == 0)) {
                    u32 v128 = At<u32>((void*)v127, 0x1C);
                    At<u32>(frame, 0x590) = v128;
                    u64 v129 = At<u64>((void*)v127, 0x8);
                    u64 v130 = At<u64>((void*)v127, 0x10);
                    u64 t68 = (u64)(0x0ull | v129);
                    u32 v131 = At<u32>((void*)v127, 0x18);
                    u64 t69 = (u64)(0x0ull | v130);
                    At<u64>(frame, 0x598) = t68;
                    At<u64>(frame, 0x5A0) = t69;
                    u32 t70 = (u32)(0x0u | v131);
                    u64 t71 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u32)0x0u << 4));
                    At<u32>(frame, 0x5A8) = t70;
                    u64 v132 = At<u64>((void*)v127, 0x8);
                    u64 v133 = At<u64>((void*)v127, 0x10);
                    At<u64>((void*)t71, 0x20) = v132;
                    At<u64>((void*)t71, 0x28) = v133;
                    u64 t72 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u32)0x0u << 3));
                    At<u64>((void*)t72, 0x160) = v127;
                    At<u16>(frame, 0x5AC) = 0x1;
                }
            }
        } else {
            u32 v134 = At<u32>((void*)r0, 0x0);
            At<u32>(frame, 0x590) = v134;
            u32 v135 = At<u32>((void*)r0, 0x18);
            u64 v136 = At<u64>((void*)r0, 0x8);
            u64 v137 = At<u64>((void*)r0, 0x10);
            At<u64>(frame, 0x598) = v136;
            At<u64>(frame, 0x5A0) = v137;
            At<u32>(frame, 0x5A8) = v135;
            u32 m171;
            if (v105 == 0) {
                m171 = v105;
            } else {
                u32 m169;
                u64 l15 = 0x20;
                u64 l16 = 0x2C;
                for (;;) {
                    u64 t73 = (u64)(r0 + l15);
                    u64 t74 = (u64)((u64)(u64)((frame + 0x590)) + l15);
                    u64 v138 = At<u64>((void*)t73, 0x0);
                    u64 v139 = At<u64>((void*)t73, 0x8);
                    At<u64>((void*)t74, 0x0) = v138;
                    At<u64>((void*)t74, 0x8) = v139;
                    u64 t75 = (u64)&((u64*)(r0))[l16];
                    u64 v140 = At<u64>((void*)t75, 0x0);
                    u64 t76 = (u64)&((u64*)((frame + 0x590)))[l16];
                    At<u64>((void*)t76, 0x0) = v140;
                    u32 v141 = (u32)At<u16>((void*)r0, 0x1C);
                    if ((u64)(u64)((u8*)l16 - 0x2B) < (u64)v141) {
                        u64 nl15 = (u64)(u64)(u8*)l15 + 0x10;
                        u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m169 = v141;
                        break;
                    }
                }
                At<u16>(frame, 0x5AC) = (u16)m169;
                m171 = m169;
            }
            u32 v142 = (u32)At<u16>((void*)r0, 0x1E);
            if (v142 != 0) {
                u32 t77 = (u32)(0x14u - v142);
                u64 l17 = (u64)t77;
                for (;;) {
                    u64 t78 = (u64)((u64)(u64)((u8*)r0 + 0x20) + ((u64)(u32)(u32)l17 << 4));
                    u64 v143 = At<u64>((void*)t78, 0x0);
                    u64 v144 = At<u64>((void*)t78, 0x8);
                    u64 t79 = (u64)((u64)(u64)((frame + 0x5B0)) + ((u64)(u32)(u32)l17 << 4));
                    At<u64>((void*)t79, 0x0) = v143;
                    At<u64>((void*)t79, 0x8) = v144;
                    u64 t80 = (u64)&((u64*)(r0 + 0x160))[(u64)(u32)(u32)l17];
                    u64 v145 = At<u64>((void*)t80, 0x0);
                    u64 t81 = (u64)&((u64*)((frame + 0x6F0)))[(u64)(u32)(u32)l17];
                    At<u64>((void*)t81, 0x0) = v145;
                    u32 t82 = (u32)((u32)l17 + 0x1u);
                    if (t82 != 0x14u) {
                        l17 = (u64)t82;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v146 = (u32)At<u16>((void*)r0, 0x1E);
                At<u16>(frame, 0x5AE) = (u16)v146;
            }
            u64 v147 = self->mUnk60;
            if (!(v147 == 0)) {
                if (!((u32)(v134 + 0x2u) != 0)) {
                    u32 v148 = At<u32>((void*)v147, 0x1C);
                    At<u32>(frame, 0x590) = v148;
                }
                u64 v149 = At<u64>((void*)v147, 0x8);
                u64 v150 = At<u64>((void*)v147, 0x10);
                u64 t83 = (u64)(v136 | v149);
                u32 v151 = At<u32>((void*)v147, 0x18);
                u64 t84 = (u64)(v137 | v150);
                At<u64>(frame, 0x598) = t83;
                At<u64>(frame, 0x5A0) = t84;
                u32 t85 = (u32)(v135 | v151);
                u64 t86 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u32)m171 << 4));
                At<u32>(frame, 0x5A8) = t85;
                u64 v152 = At<u64>((void*)v147, 0x8);
                u64 v153 = At<u64>((void*)v147, 0x10);
                At<u64>((void*)t86, 0x20) = v152;
                At<u64>((void*)t86, 0x28) = v153;
                u64 t87 = (u64)((u64)(u64)((frame + 0x590)) + ((u64)(u32)m171 << 3));
                At<u64>((void*)t87, 0x160) = v147;
                u32 t88 = (u32)(m171 + 0x1u);
                At<u16>(frame, 0x5AC) = (u16)t88;
            }
        }
        u32 v154 = (u32)At<u8>(a2, 0x9B4);
        At<u8>(frame, 0x7D) = 0x0;
        At<u64>(frame, 0x8C) = 0x0;
        u32 v155 = (u32)self->mUnk20D;
        At<u32>(frame, 0x88) = 0x1;
        At<u64>(frame, 0x94) = 0x0;
        At<u64>(frame, 0x9C) = 0x0;
        At<u32>(frame, 0xC) = v154;
        At<u64>(frame, 0xA4) = 0x0;
        At<u8>(frame, 0xAC) = 0x0;
        At<u8>(frame, 0xAF) = 0x0;
        At<u64>(frame, 0x80) = 0x400000001;
        At<u16>(frame, 0xAD) = 0xFFFF;
        At<u64>(frame, 0xB0) = 0x1FFFFFFFF;
        At<u64>(frame, 0xB8) = 0x0;
        u64 v156 = G_71018238A0;
        At<u32>(frame, 0xD0) = 0x0;
        At<u32>(frame, 0x11C) = 0x0;
        At<u32>(frame, 0x160) = 0x1;
        At<u8>(frame, 0x7C) = (u8)v155;
        At<u64>(frame, 0xC0) = 0x1;
        At<u64>(frame, 0xC8) = 0x100000000;
        u64 v157 = At<u64>((void*)v156, 0x0);
        u64 v158 = At<u64>((void*)v156, 0x8);
        At<u64>(frame, 0xD4) = v157;
        At<u64>(frame, 0xDC) = v158;
        At<u32>(frame, 0xE4) = 0xFFFFFFFF;
        At<u16>(frame, 0x118) = 0xFF0F;
        u64 v159 = G_71013C2D30;
        u64 v160 = G_71013C2D38;
        At<u64>(frame, 0x174) = 0x3F800000;
        u32 v161 = G_7101825398;
        At<u64>(frame, 0x16C) = v160;
        At<u64>(frame, 0x164) = v159;
        At<u32>(frame, 0x17C) = v161;
        u32 v162 = G_710182EFB0;
        At<u32>(frame, 0x180) = v162;
        At<u64>(frame, 0x184) = 0x3F80000000000000;
        At<u32>(frame, 0x78) = 0x2;
        Fn_RenderDrawContext_ApplyStates((u64)(u64)a2, (frame + 0x78));
        u64 v163 = At<u64>(a3, 0x20);
        u64 v164 = At<u64>(G_71013C457C, 0);
        u64 v165 = At<u64>(G_71013C4584, 0);
        u64 v166 = self->mUnk1E8;
        At<u64>(frame, 0x794) = 0x400000000;
        At<u64>(frame, 0x79C) = v164;
        u64 v167 = At<u64>(G_71013C456C, 0);
        u64 v168 = At<u64>(G_71013C4574, 0);
        At<u64>(frame, 0x7D4) = v168;
        At<u64>(frame, 0x7A4) = v165;
        At<u64>(frame, 0x7AC) = v167;
        At<u64>(frame, 0x7B4) = v168;
        At<u64>(frame, 0x7BC) = v164;
        At<u64>(frame, 0x7C4) = v165;
        At<u64>(frame, 0x7CC) = v167;
        Fn_710006B5D0((frame + 0x78), (u64)(u64)a3, (frame + 0x590), v163, (frame + 0x794), v166, 0x1, 0x0);
        Fn_710102EB34((u64)(u64)self, (frame + 0x80), (u64)(u64)a3);
        u64 v169 = At<u64>(frame, 0x10);
        Fn_InitE33DC0((u8*)self + 0xA8, (u64)(u64)a2, (frame + 0x78), v169);
        At<u8>(frame, 0x7D) = 0x0;
        At<u32>(frame, 0x88) = 0x1;
        At<u64>(frame, 0x80) = 0x400000001;
        At<u64>(frame, 0x8C) = 0x0;
        At<u16>(frame, 0xAD) = 0xFFFF;
        At<u64>(frame, 0x94) = 0x0;
        At<u64>(frame, 0x9C) = 0x0;
        At<u64>(frame, 0xA4) = 0x0;
        At<u8>(frame, 0xAC) = 0x0;
        At<u8>(frame, 0xAF) = 0x0;
        At<u32>(frame, 0xD0) = 0x0;
        At<u32>(frame, 0x11C) = 0x0;
        At<u32>(frame, 0x160) = 0x1;
        At<u64>(frame, 0x164) = v159;
        At<u64>(frame, 0x16C) = v160;
        At<u64>(frame, 0xB0) = 0x1FFFFFFFF;
        At<u64>(frame, 0xB8) = 0x0;
        At<u64>(frame, 0xC0) = 0x1;
        At<u64>(frame, 0xC8) = 0x100000000;
        u64 v170 = At<u64>((void*)v156, 0x0);
        u64 v171 = At<u64>((void*)v156, 0x8);
        At<u64>(frame, 0xD4) = v170;
        At<u32>(frame, 0xE4) = 0xFFFFFFFF;
        At<u16>(frame, 0x118) = 0xFF0F;
        At<u64>(frame, 0xDC) = v171;
        At<u64>(frame, 0x174) = 0x3F800000;
        u32 v172 = G_7101825398;
        At<u32>(frame, 0x17C) = v172;
        u32 v173 = G_710182EFB0;
        At<u32>(frame, 0x180) = v173;
        At<u64>(frame, 0x184) = 0x3F80000000000000;
        At<u32>(frame, 0x78) = 0x2;
        u32 v174 = At<u32>(frame, 0xC);
        At<u8>(frame, 0x7C) = (u8)v174;
        u64 r15 = Fn_RenderDrawContext_ApplyStates((u64)(u64)a2, (frame + 0x78));
        m193 = r15;
    }

}
