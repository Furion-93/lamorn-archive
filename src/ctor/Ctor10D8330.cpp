// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BE490[] __asm__("g_71017BE490");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj10D8330 {
    u8 mPad0[0xB0];
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x1B];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0xC];
    u32 mUnkF8;  // 0xF8
};

u32 Init10D8330(Obj10D8330* self, u8* a1);

// 0x71010D8330
u32 Init10D8330(Obj10D8330* self, u8* a1) {
    alignas(16) u8 frame[0x220];
    u32 v0 = (u32)self->mUnkBC;
    if (v0 != 0) {
        u32 v1 = self->mUnkD8;
        u32 m187;
        if ((s32)v1 >= (s32)0x1u) {
            u32 v2 = self->mUnkE8;
            u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
            u64 t1 = (u64)(t0 << 4);
            u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
            u64 v3 = At<u64>((void*)t2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            ((void (*)(u64))v5)(v3);
            u64 v6 = At<u64>((void*)v3, 0x20);
            u64 v7 = At<u64>((void*)v6, 0x38);
            Fn_memcpy((frame + 0x1F0), v7, 0x2C);
            f32 v8 = self->mUnkB0;
            f32 v9 = self->mUnkB4;
            At<f32>(frame, 0x20C) = v9;
            u32 v10 = self->mUnkE8;
            u64 t3 = (u64)((u64)v10 & 0x1FFFFull);
            At<f32>(frame, 0x1FC) = v8;
            f32 v11 = self->mUnkB8;
            u64 t4 = (u64)(t3 << 4);
            At<f32>(frame, 0x21C) = v11;
            u64 t5 = (u64)((u8*)a1 + 0x570160) + t4;
            u64 v12 = At<u64>((void*)t5, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x10);
            ((void (*)(u64, f32, f32))v14)(v12, v11, v9);
            u64 v15 = At<u64>((void*)v12, 0x20);
            At<u8>(frame, 0x1E0) = 0x0;
            At<u8>(frame, 0x1E8) = 0x0;
            At<u64>(frame, 0x188) = 0x0;
            At<u64>(frame, 0x190) = 0x0;
            u64 v16 = At<u64>((void*)v15, 0x38);
            At<u32>(frame, 0x198) = 0x0;
            At<u64>(frame, 0x178) = v15;
            At<u64>(frame, 0x180) = 0x0;
            Fn_memcpy((frame + 0x1B0), v16, 0x30);
            At<void*>(frame, 0x188) = (frame + 0x1F0);
            At<u8>(frame, 0x1E0) = 0x1;
            u32 v17 = At<u32>((void*)v15, 0x18);
            At<u8>(frame, 0x1E8) = 0x1;
            At<u64>(frame, 0x100) = 0x0;
            At<u64>(frame, 0x108) = 0x0;
            At<u8>(frame, 0x170) = 0x0;
            At<u32>(frame, 0x120) = 0x0;
            At<u32>(frame, 0x1E4) = v17;
            At<u64>(frame, 0x110) = 0x0;
            At<u64>(frame, 0x118) = 0x0;
            Pair2 p4 = Fn_memcpy((frame + 0x138), (u64)(u64)(frame + 0x1F0), 0x30);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u32 v18 = self->mUnkE8;
            At<u8>(frame, 0x168) = 0x1;
            u64 m28;
            u64 m26;
            u64 m27;
            u64 m21;
            u64 m19;
            u64 m20;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v18);
            if (!ent0) {
                m21 = 0x0;
                m19 = r4;
                m20 = y4;
            } else {
                u64 m14;
                u64 m12;
                u64 m13;
                u64 m7;
                u64 m5;
                u64 m6;
                u64 v19 = (u64)ent0;
                u64 v22 = At<u64>((void*)v19, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x10);
                Pair2 p5 = ((Pair2 (*)(u64))v23)(v19);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                u64 m0;
                if ((u32)r5 != 0xD5DCB013u) {
                    m0 = 0x0;
                } else {
                    m0 = v19;
                }
                m7 = m0;
                m5 = r5;
                m6 = y5;
                m14 = m7;
                m12 = m5;
                m13 = m6;
                m21 = m14;
                m19 = m12;
                m20 = m13;
            }
            m28 = m21;
            m26 = m19;
            m27 = m20;
            At<void*>(frame, 0x0) = G_71017BE490;
            At<u64>(frame, 0x8) = m28;
            u64 v24 = (u64)(s32)At<u32>(frame, 0x198);
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            At<u32>(frame, 0x30) = (u32)v24;
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            u64 m33;
            u64 m34;
            if ((u32)v24 != 0) {
                u64 t10 = (u64)(v24 << 3);  // cold
                Pair2 p6 = Fn_memcpy((frame + 0x38), (u64)(u64)(frame + 0x1A0), t10);  // cold
                u64 r6 = p6.x;  // cold
                u64 y6 = p6.y;  // cold
                m33 = r6;  // cold
                m34 = y6;  // cold
            } else {
                m33 = m26;
                m34 = m27;
            }
            u64 v25 = At<u64>(frame, 0x1E4);
            At<u8>(frame, 0x78) = 0x0;
            At<u64>(frame, 0x7C) = v25;
            u32 v26 = (u32)At<u8>(frame, 0x1E0);
            u64 m39;
            u64 m40;
            if (v26 == 0) {
                m39 = m33;
                m40 = m34;
            } else {
                Pair2 p7 = Fn_memcpy((frame + 0x48), (u64)(u64)(frame + 0x1B0), 0x30);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                At<u8>(frame, 0x78) = 0x1;
                m39 = r7;
                m40 = y7;
            }
            u64 v27 = At<u64>(frame, 0x178);
            u32 m42;
            if (v27 != 0) {
                u32 t11 = (u32)((v27 >= (u64)(u64)((frame + 0x178))) ? 1 : 0);
                u32 t12 = (u32)((v27 < (u64)(u64)((frame + 0x198))) ? 1 : 0);
                u32 t13 = (u32)(t11 & t12);
                u64 t14 = (u64)(((u32)(t11 & t12) != 0) ? (u64)(u64)((frame + 0x38)) : v27);
                At<u64>(frame, 0x10) = t14;
                m42 = t13;
            } else {
                m42 = 0x0;
            }
            u64 v28 = At<u64>(frame, 0x180);
            u32 m48;
            if (v28 != 0) {
                u64 m47;
                u32 m46;
                if (v28 < (u64)(u64)((frame + 0x178))) {
                    m47 = v28;
                    m46 = m42;
                } else {
                    u64 m45;
                    u32 m44;
                    if (v28 < (u64)(u64)((frame + 0x198))) {
                        u64 t15 = (u64)((u64)(u64)((frame + 0x38)) + ((u64)(u32)m42 << 3));
                        u32 t16 = (u32)(m42 + 0x1u);
                        m45 = t15;
                        m44 = t16;
                    } else {
                        m45 = v28;
                        m44 = m42;
                    }
                    m47 = m45;
                    m46 = m44;
                }
                At<u64>(frame, 0x18) = m47;
                m48 = m46;
            } else {
                m48 = m42;
            }
            u64 v29 = At<u64>(frame, 0x188);
            u32 m54;
            if (v29 != 0) {
                u64 m53;
                u32 m52;
                if (v29 < (u64)(u64)((frame + 0x178))) {
                    m53 = v29;
                    m52 = m48;
                } else {
                    u64 m51;
                    u32 m50;
                    if (v29 < (u64)(u64)((frame + 0x198))) {
                        u64 t17 = (u64)((u64)(u64)((frame + 0x38)) + ((u64)(u32)m48 << 3));
                        u32 t18 = (u32)(m48 + 0x1u);
                        m51 = t17;
                        m50 = t18;
                    } else {
                        m51 = v29;
                        m50 = m48;
                    }
                    m53 = m51;
                    m52 = m50;
                }
                At<u64>(frame, 0x20) = m53;
                m54 = m52;
            } else {
                m54 = m48;
            }
            u64 v30 = At<u64>(frame, 0x190);
            if (v30 != 0) {
                u64 m57;
                if (v30 < (u64)(u64)((frame + 0x178))) {
                    m57 = v30;
                } else {
                    u64 m56;
                    if (v30 < (u64)(u64)((frame + 0x198))) {
                        u64 t19 = (u64)((u64)(u64)((frame + 0x38)) + ((u64)(u32)m54 << 3));
                        m56 = t19;
                    } else {
                        m56 = v30;
                    }
                    m57 = m56;
                }
                At<u64>(frame, 0x28) = m57;
            }
            u64 v31 = (u64)(s32)At<u32>(frame, 0x120);
            At<u32>(frame, 0xA8) = (u32)v31;
            At<u64>(frame, 0x98) = 0x0;
            At<u64>(frame, 0xA0) = 0x0;
            At<u64>(frame, 0x88) = 0x0;
            At<u64>(frame, 0x90) = 0x0;
            u64 m63;
            u64 m64;
            if ((u32)v31 != 0) {
                u64 t20 = (u64)(v31 << 3);
                Pair2 p8 = Fn_memcpy((frame + 0xB0), (u64)(u64)(frame + 0x128), t20);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                m63 = r8;
                m64 = y8;
            } else {
                m63 = m39;
                m64 = m40;
            }
            u64 v32 = At<u64>(frame, 0x16C);
            At<u8>(frame, 0xF0) = 0x0;
            At<u64>(frame, 0xF4) = v32;
            u32 v33 = (u32)At<u8>(frame, 0x168);
            u64 m69;
            u64 m70;
            if (v33 == 0) {
                m69 = m63;
                m70 = m64;
            } else {
                Pair2 p9 = Fn_memcpy((frame + 0xC0), (u64)(u64)(frame + 0x138), 0x30);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                At<u8>(frame, 0xF0) = 0x1;
                m69 = r9;
                m70 = y9;
            }
            u64 v34 = At<u64>(frame, 0x100);
            u32 m72;
            if (v34 != 0) {
                u32 t21 = (u32)((v34 >= (u64)(u64)((frame + 0x100))) ? 1 : 0);
                u32 t22 = (u32)((v34 < (u64)(u64)((frame + 0x120))) ? 1 : 0);
                u32 t23 = (u32)(t21 & t22);
                u64 t24 = (u64)(((u32)(t21 & t22) != 0) ? (u64)(u64)((frame + 0xB0)) : v34);
                At<u64>(frame, 0x88) = t24;
                m72 = t23;
            } else {
                m72 = 0x0;
            }
            u64 v35 = At<u64>(frame, 0x108);
            u32 m78;
            if (v35 != 0) {
                u64 m77;
                u32 m76;
                if (v35 < (u64)(u64)((frame + 0x100))) {
                    m77 = v35;
                    m76 = m72;
                } else {
                    u64 m75;
                    u32 m74;
                    if (v35 < (u64)(u64)((frame + 0x120))) {
                        u64 t25 = (u64)((u64)(u64)((frame + 0xB0)) + ((u64)(u32)m72 << 3));
                        u32 t26 = (u32)(m72 + 0x1u);
                        m75 = t25;
                        m74 = t26;
                    } else {
                        m75 = v35;
                        m74 = m72;
                    }
                    m77 = m75;
                    m76 = m74;
                }
                At<u64>(frame, 0x90) = m77;
                m78 = m76;
            } else {
                m78 = m72;
            }
            u64 v36 = At<u64>(frame, 0x110);
            u32 m84;
            if (v36 != 0) {
                u64 m83;
                u32 m82;
                if (v36 < (u64)(u64)((frame + 0x100))) {
                    m83 = v36;
                    m82 = m78;
                } else {
                    u64 m81;
                    u32 m80;
                    if (v36 < (u64)(u64)((frame + 0x120))) {
                        u64 t27 = (u64)((u64)(u64)((frame + 0xB0)) + ((u64)(u32)m78 << 3));
                        u32 t28 = (u32)(m78 + 0x1u);
                        m81 = t27;
                        m80 = t28;
                    } else {
                        m81 = v36;
                        m80 = m78;
                    }
                    m83 = m81;
                    m82 = m80;
                }
                At<u64>(frame, 0x98) = m83;
                m84 = m82;
            } else {
                m84 = m78;
            }
            u64 v37 = At<u64>(frame, 0x118);
            if (v37 != 0) {
                u64 m87;
                if (v37 < (u64)(u64)((frame + 0x100))) {
                    m87 = v37;
                } else {
                    u64 m86;
                    if (v37 < (u64)(u64)((frame + 0x120))) {
                        u64 t29 = (u64)((u64)(u64)((frame + 0xB0)) + ((u64)(u32)m84 << 3));
                        m86 = t29;
                    } else {
                        m86 = v37;
                    }
                    m87 = m86;
                }
                At<u64>(frame, 0xA0) = m87;
            }
            u64 v38 = (u64)(s32)self->mUnkD8;
            u32 m139;
            if ((u32)v38 == 0) {
                u32 v39 = self->mUnkF8;
                u32 m129;
                if ((u32)(v39 + 0x1u) == 0) {
                    m129 = 0x1;
                } else {
                    u64 t30 = (u64)((u64)v39 & 0x1FFFFull);
                    u64 t31 = (u64)(t30 << 4);
                    u64 t32 = (u64)((u8*)a1 + 0x570160) + t31;
                    u64 v40 = At<u64>((void*)t32, 0x0);
                    u32 m122;
                    if (v40 == 0) {
                        m122 = 0x1;
                    } else {
                        u32 v41 = At<u32>((void*)v40, 0x18);
                        u32 m115;
                        if (v41 != v39) {
                            m115 = 0x1;
                        } else {
                            u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                            u32 t33 = (u32)(v42 & 0x6u);
                            u32 m108;
                            if (t33 != 0x2u) {
                                m108 = 0x1;
                            } else {
                                u64 v43 = At<u64>((void*)v40, 0x0);
                                u64 v44 = At<u64>((void*)v43, 0x18);
                                u64 r10 = ((u64 (*)(u64))v44)(v40);
                                u32 m101;
                                if ((u32)r10 != 0xE5F0B0FDu) {
                                    m101 = 0x1;
                                } else {
                                    u32 v45 = (u32)At<u8>((void*)v40, 0x1C);
                                    u32 t34 = (u32)(v45 & 0xF8u);
                                    u32 m94;
                                    if (t34 != 0xD8u) {
                                        m94 = 0x0;
                                    } else {
                                        u32 v46 = self->mUnkE8;
                                        u64 t35 = (u64)((u64)v46 & 0x1FFFFull);
                                        u64 t36 = (u64)(t35 << 4);
                                        u64 t37 = (u64)((u8*)a1 + 0x570160) + t36;
                                        u64 v47 = At<u64>((void*)t37, 0x0);
                                        u64 v48 = At<u64>((void*)v47, 0x0);
                                        u64 v49 = At<u64>((void*)v48, 0x10);
                                        ((void (*)(u64))v49)(v47);
                                        u64 v50 = At<u64>((void*)v47, 0x20);
                                        u64 t38 = (u64)((v50 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v50 + 0x18));
                                        u32 v51 = At<u32>((void*)t38, 0x0);
                                        u64 v52 = At<u64>((void*)v40, 0x0);
                                        u64 v53 = At<u64>((void*)v52, 0x68);
                                        u64 r12 = ((u64 (*)(u64, u64))v53)(v40, (u64)v51);
                                        u32 m89;
                                        if ((((u32)r12 >> 0) & 1) == 0) {
                                            m89 = 0x0;
                                        } else {
                                            m89 = 0x1;
                                        }
                                        m94 = m89;
                                    }
                                    m101 = m94;
                                }
                                m108 = m101;
                            }
                            m115 = m108;
                        }
                        m122 = m115;
                    }
                    m129 = m122;
                }
                m139 = m129;
            } else {
                u64 v54 = self->mUnkE0;
                u64 t39 = (u64)(v38 << 4);
                u32 m133;
                u64 l0 = m69;
                u64 l1 = m70;
                u64 l2 = t39;
                u64 l3 = (u64)(u64)(u8*)v54 + 0x8;
                for (;;) {
                    u64 v55 = At<u64>((void*)l3, 0x0);
                    if (v55 == 0) {
                        u64 t40 = (u64)(l2 - 0x10ull);
                        if (l2 != 0x10ull) {
                            u64 nl0 = v55;
                            u64 nl2 = t40;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                            l0 = nl0;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            u32 v56 = self->mUnkF8;
                            if ((u32)(v56 + 0x1u) == 0) {
                                m133 = 0x1;
                                break;
                            } else {
                                u64 t41 = (u64)((u64)v56 & 0x1FFFFull);
                                u64 t42 = (u64)(t41 << 4);
                                u64 t43 = (u64)((u8*)a1 + 0x570160) + t42;
                                u64 v57 = At<u64>((void*)t43, 0x0);
                                if (v57 == 0) {
                                    m133 = 0x1;
                                    break;
                                } else {
                                    u32 v58 = At<u32>((void*)v57, 0x18);
                                    if (v58 != v56) {
                                        m133 = 0x1;
                                        break;
                                    } else {
                                        u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
                                        u32 t44 = (u32)(v59 & 0x6u);
                                        if (t44 != 0x2u) {
                                            m133 = 0x1;
                                            break;
                                        } else {
                                            u64 v60 = At<u64>((void*)v57, 0x0);
                                            u64 v61 = At<u64>((void*)v60, 0x18);
                                            u64 r13 = ((u64 (*)(u64))v61)(v57);
                                            if ((u32)r13 != 0xE5F0B0FDu) {
                                                m133 = 0x1;
                                                break;
                                            } else {
                                                u32 v62 = (u32)At<u8>((void*)v57, 0x1C);
                                                u32 t45 = (u32)(v62 & 0xF8u);
                                                if (t45 != 0xD8u) {
                                                    m133 = 0x0;
                                                    break;
                                                } else {
                                                    u32 v63 = self->mUnkE8;
                                                    u64 t46 = (u64)((u64)v63 & 0x1FFFFull);
                                                    u64 t47 = (u64)(t46 << 4);
                                                    u64 t48 = (u64)((u8*)a1 + 0x570160) + t47;
                                                    u64 v64 = At<u64>((void*)t48, 0x0);
                                                    u64 v65 = At<u64>((void*)v64, 0x0);
                                                    u64 v66 = At<u64>((void*)v65, 0x10);
                                                    ((void (*)(u64))v66)(v64);
                                                    u64 v67 = At<u64>((void*)v64, 0x20);
                                                    u64 t49 = (u64)((v67 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v67 + 0x18));
                                                    u32 v68 = At<u32>((void*)t49, 0x0);
                                                    u64 v69 = At<u64>((void*)v57, 0x0);
                                                    u64 v70 = At<u64>((void*)v69, 0x68);
                                                    u64 r15 = ((u64 (*)(u64, u64))v70)(v57, (u64)v68);
                                                    if ((((u32)r15 >> 0) & 1) == 0) {
                                                        m133 = 0x0;
                                                        break;
                                                    } else {
                                                        m133 = 0x1;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v71 = At<u64>((void*)v55, 0x0);
                        u64 v72 = At<u64>((void*)v71, 0x20);
                        Pair2 p16 = ((Pair2 (*)(u64, void*, void*))v72)(v55, a1, (frame + 0x0));
                        u64 r16 = p16.x;
                        u64 y16 = p16.y;
                        if ((((u32)r16 >> 0) & 1) == 0) {
                            m133 = 0x0;
                            break;
                        } else {
                            u64 t50 = (u64)(l2 - 0x10ull);
                            if (l2 != 0x10ull) {
                                u64 nl0 = r16;
                                u64 nl1 = y16;
                                u64 nl2 = t50;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                u32 v73 = self->mUnkF8;
                                if ((u32)(v73 + 0x1u) == 0) {
                                    m133 = 0x1;
                                    break;
                                } else {
                                    u64 t51 = (u64)((u64)v73 & 0x1FFFFull);
                                    u64 t52 = (u64)(t51 << 4);
                                    u64 t53 = (u64)((u8*)a1 + 0x570160) + t52;
                                    u64 v74 = At<u64>((void*)t53, 0x0);
                                    if (v74 == 0) {
                                        m133 = 0x1;
                                        break;
                                    } else {
                                        u32 v75 = At<u32>((void*)v74, 0x18);
                                        if (v75 != v73) {
                                            m133 = 0x1;
                                            break;
                                        } else {
                                            u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
                                            u32 t54 = (u32)(v76 & 0x6u);
                                            if (t54 != 0x2u) {
                                                m133 = 0x1;
                                                break;
                                            } else {
                                                u64 v77 = At<u64>((void*)v74, 0x0);
                                                u64 v78 = At<u64>((void*)v77, 0x18);
                                                u64 r17 = ((u64 (*)(u64))v78)(v74);
                                                if ((u32)r17 != 0xE5F0B0FDu) {
                                                    m133 = 0x1;
                                                    break;
                                                } else {
                                                    u32 v79 = (u32)At<u8>((void*)v74, 0x1C);
                                                    u32 t55 = (u32)(v79 & 0xF8u);
                                                    if (t55 != 0xD8u) {
                                                        m133 = 0x0;
                                                        break;
                                                    } else {
                                                        u32 v80 = self->mUnkE8;
                                                        u64 t56 = (u64)((u64)v80 & 0x1FFFFull);
                                                        u64 t57 = (u64)(t56 << 4);
                                                        u64 t58 = (u64)((u8*)a1 + 0x570160) + t57;
                                                        u64 v81 = At<u64>((void*)t58, 0x0);
                                                        u64 v82 = At<u64>((void*)v81, 0x0);
                                                        u64 v83 = At<u64>((void*)v82, 0x10);
                                                        ((void (*)(u64))v83)(v81);
                                                        u64 v84 = At<u64>((void*)v81, 0x20);
                                                        u64 t59 = (u64)((v84 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v84 + 0x18));
                                                        u32 v85 = At<u32>((void*)t59, 0x0);
                                                        u64 v86 = At<u64>((void*)v74, 0x0);
                                                        u64 v87 = At<u64>((void*)v86, 0x68);
                                                        u64 r19 = ((u64 (*)(u64, u64))v87)(v74, (u64)v85);
                                                        if ((((u32)r19 >> 0) & 1) == 0) {
                                                            m133 = 0x0;
                                                            break;
                                                        } else {
                                                            m133 = 0x1;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                m139 = m133;
            }
            m187 = m139;
        } else {
            u32 v88 = self->mUnkF8;
            u32 m183;
            if ((u32)(v88 + 0x1u) == 0) {
                m183 = 0x1;
            } else {
                u64 t60 = (u64)((u64)v88 & 0x1FFFFull);
                u64 t61 = (u64)(t60 << 4);
                u64 t62 = (u64)((u8*)a1 + 0x570160) + t61;
                u64 v89 = At<u64>((void*)t62, 0x0);
                u32 m176;
                if (v89 == 0) {
                    m176 = 0x1;
                } else {
                    u32 v90 = At<u32>((void*)v89, 0x18);
                    u32 m169;
                    if (v90 != v88) {
                        m169 = 0x1;
                    } else {
                        u32 v91 = (u32)At<u8>((void*)v89, 0x1C);
                        u32 t63 = (u32)(v91 & 0x6u);
                        u32 m162;
                        if (t63 != 0x2u) {
                            m162 = 0x1;
                        } else {
                            u64 v92 = At<u64>((void*)v89, 0x0);
                            u64 v93 = At<u64>((void*)v92, 0x18);
                            u64 r20 = ((u64 (*)(u64))v93)(v89);
                            u32 m155;
                            if ((u32)r20 != 0xE5F0B0FDu) {
                                m155 = 0x1;
                            } else {
                                u32 v94 = (u32)At<u8>((void*)v89, 0x1C);
                                u32 t64 = (u32)(v94 & 0xF8u);
                                u32 m148;
                                if (t64 != 0xD8u) {
                                    m148 = 0x0;
                                } else {
                                    u32 v95 = self->mUnkE8;
                                    u64 t65 = (u64)((u64)v95 & 0x1FFFFull);
                                    u64 t66 = (u64)(t65 << 4);
                                    u64 t67 = (u64)((u8*)a1 + 0x570160) + t66;
                                    u64 v96 = At<u64>((void*)t67, 0x0);
                                    u64 v97 = At<u64>((void*)v96, 0x0);
                                    u64 v98 = At<u64>((void*)v97, 0x10);
                                    ((void (*)(u64))v98)(v96);
                                    u64 v99 = At<u64>((void*)v96, 0x20);
                                    u64 t68 = (u64)((v99 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v99 + 0x18));
                                    u32 v100 = At<u32>((void*)t68, 0x0);
                                    u64 v101 = At<u64>((void*)v89, 0x0);
                                    u64 v102 = At<u64>((void*)v101, 0x68);
                                    u64 r22 = ((u64 (*)(u64, u32))v102)(v89, (u64)v100);
                                    u32 m143;
                                    if ((((u32)r22 >> 0) & 1) == 0) {
                                        m143 = 0x0;
                                    } else {
                                        m143 = 0x1;
                                    }
                                    m148 = m143;
                                }
                                m155 = m148;
                            }
                            m162 = m155;
                        }
                        m169 = m162;
                    }
                    m176 = m169;
                }
                m183 = m176;
            }
            m187 = m183;
        }
        return m187;
    } else {
        return 0x0;
    }
}
