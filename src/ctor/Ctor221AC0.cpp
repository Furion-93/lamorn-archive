// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M (equiv --real --no-step-in --native 0x7100F477F8,0x710122CFE4,0x7101204DC4,0x710124829C,0x710006D674
// --max-calls 3000 --max-insns 300000 over tools/synth/Ctor221AC0.py: REAL-EQUAL, 70 %/68 % covered; 13 of 14
// executed mutants caught, 1 inconclusive). GEN_CTOR_UNDEF=1 gen_ctor.py --any-callee draft, returning nothing.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71019DEC7C[] __asm__("g_71019DEC7C") __attribute__((aligned(4)));
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_710011C2FC(u64, u64, u64, u64) __asm__("Fn_710011C2FC");
u64 Fn_71001B595C(u64, void*) __asm__("Fn_71001B595C");
u64 Fn_71001B5ACC(u64, void*) __asm__("Fn_71001B5ACC");
void Fn_71001E4C1C(void*, void*) __asm__("Fn_71001E4C1C");
u64 Fn_71004028C8(u64, void*, void*, u64, void*, void*, u64, u64) __asm__("Fn_71004028C8");
void Fn_7100448A58(void*, u64) __asm__("Fn_7100448A58");
u64 Fn_Init12015B4(void*, u64) __asm__("_Z11Init12015B4P10Obj12015B4Ph");
Floats4f Fn_Init1E4A20(u64, u64, u64, u64, void*, void*) __asm__("_Z10Init1E4A20P9Obj1E4A20mmmmm");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj221AC0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x30];
    u64 mUnk68;  // 0x68
    u8 mPad70[0xF0];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x14];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x6C];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u32 mUnk20C;  // 0x20C
    u8 mPad210[0x8];
    u32 mUnk218;  // 0x218
    u8 mUnk21C;  // 0x21C
    u8 mPad21D[0x3];
    u32 mUnk220;  // 0x220
    u8 mPad224[0x584];
    u32 mUnk7A8;  // 0x7A8
    u8 mPad7AC[0x4];
    u64 mUnk7B0;  // 0x7B0
    u64 mUnk7B8;  // 0x7B8
    u32 mUnk7C0;  // 0x7C0
    u8 mUnk7C4;  // 0x7C4
    u8 mPad7C5[0x3];
    u32 mUnk7C8;  // 0x7C8
    u8 mPad7CC[0x584];
    u32 mUnkD50;  // 0xD50
    u8 mPadD54[0x4];
    u64 mUnkD58;  // 0xD58
    u64 mUnkD60;  // 0xD60
    u32 mUnkD68;  // 0xD68
    u8 mPadD6C[0x4];
    u32 mUnkD70;  // 0xD70
    u8 mPadD74[0x584];
    u32 mUnk12F8;  // 0x12F8
    u8 mPad12FC[0x14];
    u32 mUnk1310;  // 0x1310
    u8 mPad1314[0x59C];
    u64 mUnk18B0;  // 0x18B0
    u32 mUnk18B8;  // 0x18B8
    u8 mPad18BC[0x4];
    u32 mUnk18C0;  // 0x18C0
    u8 mPad18C4[0x584];
    u32 mUnk1E48;  // 0x1E48
    u8 mPad1E4C[0xC];
    u64 mUnk1E58;  // 0x1E58
    u8 mPad1E60[0x8];
    u32 mUnk1E68;  // 0x1E68
};

void Fn_7100221AC0(Obj221AC0* self, u8* a1, u8* a2) __asm__("Fn_7100221AC0");

// 0x7100221AC0
void Fn_7100221AC0(Obj221AC0* self, u8* a1, u8* a2) {
    // frame: entry sp - 0xBE0
    alignas(16) u8 frame[0xBE0];
    u64 t0 = (u64)((u64)(u64)self + 0x1E8Cull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x2D4);
    u64 m571;
    if (v0 != 0) {
        m571 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk10;
        At<void*>(frame, 0x5C0) = (frame + 0x8);
        At<void*>(frame, 0x18) = self;
        At<void*>(frame, 0x20) = (u8*)a1 + 0x38;
        u64 v2 = At<u64>((void*)v1, 0x58);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x50);
        At<void*>(frame, 0x8) = (u8*)a1 + 0x38;
        At<void*>(frame, 0x10) = (u8*)v1 + 0x40;
        u32 v4 = At<u32>(G_71019DEC7C, 0);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        At<u8>(frame, 0x5E0) = 0x0;
        u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
        At<u32>(frame, 0x38) = 0x7D3512D7;
        At<u64>(frame, 0x5B0) = v2;
        At<u64>(frame, 0x5F0) = 0x0;
        At<u64>(frame, 0x5F8) = 0x0;
        At<u32>(frame, 0x28) = v4;
        At<u64>(frame, 0x600) = 0x0;
        At<u32>(frame, 0x5E8) = 0xFFFFFFFF;
        At<u64>(frame, 0x608) = 0x0;
        At<u32>(frame, 0x610) = 0xFFFFFFFF;
        At<u64>(frame, 0x5B8) = t1;
        u64 m561;
        if ((u32)v3 == 0) {
            m561 = (u64)(u64)self;
        } else {
            u64 r0 = Fn_7100085A70((frame + 0x8), (frame + 0x5B0), t1, (frame + 0x5C8));
            u64 v5 = At<u64>(frame, 0x5B0);
            u64 v6 = At<u64>(frame, 0x5B8);
            u64 m551;
            if (v5 == v6) {
                m551 = r0;
            } else {
                u32 v7 = At<u32>(frame, 0x610);
                u64 m541;
                if ((u32)(v7 + 0x1u) == 0) {
                    m541 = r0;
                } else {
                    u64 t2 = (u64)((u64)v7 & 0x1FFFFull);
                    u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
                    u64 v8 = At<u64>((void*)t4, 0x0);
                    u64 m529;
                    if (v8 == 0) {
                        m529 = r0;
                    } else {
                        u32 v9 = At<u32>((void*)v8, 0x18);
                        u64 m517;
                        if (v9 != v7) {
                            m517 = r0;
                        } else {
                            u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                            u32 t5 = (u32)(v10 & 0x6u);
                            u64 m505;
                            if (t5 != 0x2u) {
                                m505 = r0;
                            } else {
                                u64 v11 = At<u64>((void*)v8, 0x0);
                                u64 v12 = At<u64>((void*)v11, 0x10);
                                u64 r1 = ((u64 (*)(u64))v12)(v8);
                                u64 m493;
                                if ((u32)r1 != 0x7D3512D7u) {
                                    m493 = r1;
                                } else {
                                    if (!((u64)((u64)v8 + 0xF0) == (u64)a2)) {
                                        u32 v13 = (u32)At<u8>(a2, 0x30);
                                        if (v13 != 0) {
                                            u32 v14 = (u32)At<u8>((void*)v8, 0x120);
                                            Fn_memcpy((u64)((u64)v8 + 0xF0), (u64)(u64)a2, 0x30);
                                            if (!(v14 != 0)) {
                                                At<u8>((void*)v8, 0x120) = 0x1;
                                            }
                                        } else {
                                            At<u8>((void*)v8, 0x120) = (u8)v13;
                                        }
                                    }
                                    u64 v15 = self->mUnk1E8;
                                    u64 v16 = self->mUnk1F0;
                                    u64 v17 = self->mUnk1F8;
                                    u64 m91;
                                    if (v15 != 0) {
                                        u64 t6 = (u64)(v17 & 0x1ull);
                                        u64 t7 = (u64)(v15 + (u64)((s64)v17 >> 1));
                                        u64 m15;
                                        if (t6 == 0) {
                                            m15 = v16;
                                        } else {
                                            u64 v18 = At<u64>((void*)t7, 0x0);
                                            u64 t8 = (u64)((u8*)v18) + v16;
                                            u64 v19 = At<u64>((void*)t8, 0x0);
                                            m15 = v19;
                                        }
                                        u64 r3 = ((u64 (*)(u64, void*))m15)(t7, a1);
                                        m91 = r3;
                                    } else {
                                        u64 t9 = (u64)(v17 & 0x1ull);
                                        u64 t10 = (u64)(t9 | v16);
                                        u32 t11 = (u32)(((v17 != 0x0ull) ? t10 == 0x0ull : 1) ? 1 : 0);
                                        u64 m87;
                                        if (v16 != 0) {
                                            u64 t12 = (u64)(v15 + (u64)((s64)v17 >> 1));
                                            u64 m17;
                                            if (t9 == 0) {
                                                m17 = v16;
                                            } else {
                                                u64 v20 = At<u64>((void*)t12, 0x0);
                                                u64 t13 = (u64)((u8*)v20) + v16;
                                                u64 v21 = At<u64>((void*)t13, 0x0);
                                                m17 = v21;
                                            }
                                            u64 r4 = ((u64 (*)(u64, void*))m17)(t12, a1);
                                            m87 = r4;
                                        } else {
                                            u64 m83;
                                            if (t11 == 0) {
                                                u64 t14 = (u64)(v15 + (u64)((s64)v17 >> 1));
                                                u64 m19;
                                                if (t9 == 0) {
                                                    m19 = v16;
                                                } else {
                                                    u64 v22 = At<u64>((void*)t14, 0x0);
                                                    u64 t15 = (u64)((u8*)v22) + v16;
                                                    u64 v23 = At<u64>((void*)t15, 0x0);
                                                    m19 = v23;
                                                }
                                                u64 r5 = ((u64 (*)(u64, void*))m19)(t14, a1);
                                                m83 = r5;
                                            } else {
                                                u64 v24 = self->mUnk200;
                                                u64 m79;
                                                if (v24 != 0) {
                                                    u64 t16 = (u64)(v15 + (u64)((s64)v17 >> 1));
                                                    u64 m21;
                                                    if (t9 == 0) {
                                                        m21 = v16;
                                                    } else {
                                                        u64 v25 = At<u64>((void*)t16, 0x0);
                                                        u64 t17 = (u64)((u8*)v25) + v16;
                                                        u64 v26 = At<u64>((void*)t17, 0x0);
                                                        m21 = v26;
                                                    }
                                                    u64 r6 = ((u64 (*)(u64, void*))m21)(t16, a1);
                                                    m79 = r6;
                                                } else {
                                                    u32 v27 = self->mUnk20C;
                                                    u64 v28 = self->mUnk30;
                                                    self->mUnk208 = v27;
                                                    u32 v29 = At<u32>((void*)v28, 0x30);
                                                    u32 t18 = (u32)(v29 | v27);
                                                    self->mUnk208 = t18;
                                                    u64 v30 = self->mUnk20;
                                                    u64 v31 = At<u64>((void*)v30, 0xF0);
                                                    u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xE8);
                                                    u64 m34;
                                                    if ((u32)v32 == 0) {
                                                        u64 t19 = (u64)(v31 + (v32 << 2));
                                                        u64 m23;
                                                        if (v31 == t19) {
                                                            m23 = (u64)(u64)G_71013CE3C0;  // cold
                                                        } else {
                                                            u64 v33 = At<u64>((void*)v30, 0xB0);
                                                            u64 t20 = (u64)(v31 - v31);
                                                            u64 t21 = (u64)(v33 + t20);
                                                            m23 = t21;
                                                        }
                                                        m34 = m23;
                                                    } else {
                                                        u64 t22 = (u64)(v32 << 2);
                                                        u64 m27;
                                                        u8* l0 = (u8*)(v31);
                                                        u8* e1 = (u8*)((u64)(l0 + (t22)));
                                                        for (;;) {
                                                            u32 v34 = At<u32>(l0, 0x0);
                                                            if (v34 == 0x1D25A83Bu) {
                                                                u64 t23 = (u64)(v31 + (v32 << 2));
                                                                if ((u64)l0 == t23) {
                                                                    m27 = (u64)(u64)G_71013CE3C0;  // cold
                                                                    break;
                                                                } else {
                                                                    u64 v35 = At<u64>((void*)v30, 0xB0);
                                                                    u64 t24 = (u64)((u64)l0 - v31);
                                                                    u64 t25 = (u64)(v35 + t24);
                                                                    m27 = t25;
                                                                    break;
                                                                }
                                                            } else {
                                                                u8* nl0 = l0 + 0x4;
                                                                if (nl0 != e1) {
                                                                    l0 = nl0;
                                                                    continue;
                                                                } else {
                                                                    m27 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m34 = m27;
                                                    }
                                                    u32 v36 = At<u32>((void*)m34, 0x0);
                                                    if (!((u32)(v36 + 0x1u) == 0)) {
                                                        u64 t27 = (u64)((u64)v36 & 0x1FFFFull);
                                                        u64 t29 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t27];
                                                        u64 v37 = At<u64>((void*)t29, 0x0);
                                                        if (!(v37 == 0)) {
                                                            u32 v38 = At<u32>((void*)v37, 0x18);
                                                            if (!(v38 != v36)) {
                                                                u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
                                                                u32 t30 = (u32)(v39 & 0x6u);
                                                                if (!(t30 != 0x2u)) {
                                                                    u64 v40 = At<u64>((void*)v37, 0x0);
                                                                    u64 v41 = At<u64>((void*)v40, 0x10);
                                                                    u64 r7 = ((u64 (*)(u64))v41)(v37);
                                                                    if (!((u32)r7 != 0x1D25A83Bu)) {
                                                                        u64 v42 = At<u64>((void*)v37, 0x0);
                                                                        u64 v43 = At<u64>((void*)v42, 0x10);
                                                                        u64 r8 = ((u64 (*)(u64))v43)(v37);
                                                                        if (!((u32)r8 != 0x1D25A83Bu)) {
                                                                            u64 r9 = Fn_71001B595C(v37, a1);
                                                                            if ((((u32)r9 >> 0) & 1) != 0) {
                                                                                u64 v44 = At<u64>((void*)v37, 0x30);
                                                                                u32 v45 = self->mUnk208;
                                                                                u32 v46 = At<u32>((void*)v44, 0x23C);
                                                                                u32 t31 = (u32)(v45 | v46);
                                                                                self->mUnk208 = t31;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    u64 v47 = self->mUnk20;
                                                    u64 v48 = At<u64>((void*)v47, 0xF0);
                                                    u64 v49 = (u64)(s32)At<u32>((void*)v47, 0xE8);
                                                    u64 m62;
                                                    if ((u32)v49 == 0) {
                                                        u64 t32 = (u64)(v48 + (v49 << 2));
                                                        u64 m51;
                                                        if (v48 == t32) {
                                                            m51 = (u64)(u64)G_71013CE3C0;  // cold
                                                        } else {
                                                            u64 v50 = At<u64>((void*)v47, 0xB0);
                                                            u64 t33 = (u64)(v48 - v48);
                                                            u64 t34 = (u64)(v50 + t33);
                                                            m51 = t34;
                                                        }
                                                        m62 = m51;
                                                    } else {
                                                        u64 t35 = (u64)(v49 << 2);
                                                        u64 m55;
                                                        u8* l2 = (u8*)(v48);
                                                        u8* e3 = (u8*)((u64)(l2 + (t35)));
                                                        for (;;) {
                                                            u32 v51 = At<u32>(l2, 0x0);
                                                            if (v51 == 0x521106FDu) {
                                                                u64 t36 = (u64)(v48 + (v49 << 2));
                                                                if ((u64)l2 == t36) {
                                                                    m55 = (u64)(u64)G_71013CE3C0;  // cold
                                                                    break;
                                                                } else {
                                                                    u64 v52 = At<u64>((void*)v47, 0xB0);
                                                                    u64 t37 = (u64)((u64)l2 - v48);
                                                                    u64 t38 = (u64)(v52 + t37);
                                                                    m55 = t38;
                                                                    break;
                                                                }
                                                            } else {
                                                                u8* nl2 = l2 + 0x4;
                                                                if (nl2 != e3) {
                                                                    l2 = nl2;
                                                                    continue;
                                                                } else {
                                                                    m55 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m62 = m55;
                                                    }
                                                    u32 v53 = At<u32>((void*)m62, 0x0);
                                                    if (!((u32)(v53 + 0x1u) == 0)) {
                                                        u64 t40 = (u64)((u64)v53 & 0x1FFFFull);
                                                        u64 t42 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t40];
                                                        u64 v54 = At<u64>((void*)t42, 0x0);
                                                        if (!(v54 == 0)) {
                                                            u32 v55 = At<u32>((void*)v54, 0x18);
                                                            if (!(v55 != v53)) {
                                                                u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                                                                u32 t43 = (u32)(v56 & 0x6u);
                                                                if (!(t43 != 0x2u)) {
                                                                    u64 v57 = At<u64>((void*)v54, 0x0);
                                                                    u64 v58 = At<u64>((void*)v57, 0x10);
                                                                    u64 r10 = ((u64 (*)(u64))v58)(v54);
                                                                    if (!((u32)r10 != 0x521106FDu)) {
                                                                        u64 v59 = At<u64>((void*)v54, 0x0);
                                                                        u64 v60 = At<u64>((void*)v59, 0x10);
                                                                        u64 r11 = ((u64 (*)(u64))v60)(v54);
                                                                        if (!((u32)r11 != 0x521106FDu)) {
                                                                            u64 r12 = Fn_71001B5ACC(v54, a1);
                                                                            if (!((((u32)r12 >> 0) & 1) == 0)) {
                                                                                u64 v61 = At<u64>((void*)v54, 0x30);
                                                                                u32 v62 = self->mUnk208;
                                                                                u32 v63 = At<u32>((void*)v61, 0x1C);
                                                                                u32 t44 = (u32)(v62 | v63);
                                                                                self->mUnk208 = t44;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    u32 v64 = self->mUnk208;
                                                    m79 = (u64)v64;
                                                }
                                                m83 = m79;
                                            }
                                            m87 = m83;
                                        }
                                        m91 = m87;
                                    }
                                    At<u32>(frame, 0xB74) = (u32)m91;
                                    u64 v65 = self->mUnk18B0;
                                    u64 t45 = (u64)((u64)(u64)self + 0x1310ull);
                                    u64 v66 = self->mUnk1E58;
                                    u64 t46 = (u64)((u64)(u64)self + 0x18B8ull);
                                    u64 v67 = (u64)(s32)self->mUnk1310;
                                    self->mUnk18B8 = 0x0;
                                    self->mUnk18C0 = 0x0;
                                    self->mUnk1E48 = 0x0;
                                    u64 t47 = (u64)(v65 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x2Cu);
                                    Fn_710011C2FC(t46, v66, v65, t47);
                                    u32 v68 = (u32)At<u8>((void*)t0, 0x14);
                                    u32 t48 = (u32)((v68 == 0x0u) ? 1 : 0);
                                    u64 t49 = (u64)((u64)(u64)self + 0x1E90ull);
                                    u64 r14 = Fn_71004028C8(v8, a1, (frame + 0xB74), (u64)t48, (u8*)self + 0x218, (u8*)self + 0x7C0, t45, t49);
                                    u64 v69 = self->mUnk7B8;
                                    At<u8>(frame, 0xB70) = 0x0;
                                    u64 v70 = (u64)(s32)self->mUnk218;
                                    self->mUnkD68 = 0x0;
                                    self->mUnkD70 = 0x0;
                                    u64 t50 = (u64)(v69 + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x2Cu);
                                    self->mUnk12F8 = 0x0;
                                    At<void*>(frame, 0xB68) = a1;
                                    At<void*>(frame, 0x5B0) = self;
                                    At<void*>(frame, 0x5B8) = (frame + 0xB70);
                                    At<void*>(frame, 0x5C0) = a1;
                                    At<void*>(frame, 0xB58) = self;
                                    At<void*>(frame, 0xB60) = (frame + 0xB70);
                                    u64 m110;
                                    u64 m108;
                                    if ((u32)v70 != 0) {
                                        u64 t51 = (u64)((u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x2Cu);  // cold
                                        u64 t52 = (u64)(t51 - 0x2Cull);  // cold
                                        u64 m104;  // cold
                                        u64 m102;  // cold
                                        u64 l4 = v69;  // cold
                                        u64 l5 = t52;  // cold
                                        for (;;) {  // cold
                                            u64 r15 = Fn_Init12015B4((frame + 0x5B0), l4);  // cold
                                            if ((((u32)r15 >> 0) & 1) != 0) {  // cold
                                                if ((u64)(l5 + 0x2Cull) == 0) {  // cold
                                                    m104 = t50;  // cold
                                                    m102 = r15;  // cold
                                                    break;
                                                } else {
                                                    if (l5 != 0) {  // cold
                                                        u64 m100;  // cold
                                                        u64 m98;  // cold
                                                        u64 l6 = l4;  // cold
                                                        u8* l8 = (u8*)l4 + 0x2C;  // cold
                                                        u8* e7 = (u8*)((u64)(l8 + (l5)));
                                                        for (;;) {  // cold
                                                            u64 r16 = Fn_Init12015B4((frame + 0xB58), (u64)l8);  // cold
                                                            u64 m97;  // cold
                                                            u64 m95;  // cold
                                                            if ((((u32)r16 >> 0) & 1) != 0) {  // cold
                                                                m97 = l6;  // cold
                                                                m95 = r16;  // cold
                                                            } else {
                                                                u64 r17 = Fn_memcpy(l6, (u64)l8, 0x2B);  // cold
                                                                m97 = (u64)((u64)l6 + 0x2C);  // cold
                                                                m95 = r17;  // cold
                                                            }
                                                            u8* nl8 = l8 + 0x2C;
                                                            if (nl8 == e7) {  // cold
                                                                m100 = m97;  // cold
                                                                m98 = m95;  // cold
                                                                break;
                                                            } else {
                                                                u64 nl6 = m97;  // cold
                                                                l6 = nl6;  // cold
                                                                l8 = nl8;  // cold
                                                                continue;
                                                            }
                                                        }
                                                        m104 = m100;  // cold
                                                        m102 = m98;  // cold
                                                        break;
                                                    } else {
                                                        m104 = l4;  // cold
                                                        m102 = r15;  // cold
                                                        break;
                                                    }
                                                }
                                            } else {
                                                if ((u64)((u64)((u64)l5 - 0x2C) + 0x2Cull) == 0) {  // cold
                                                    m104 = t50;  // cold
                                                    m102 = r15;  // cold
                                                    break;
                                                } else {
                                                    u64 nl4 = (u64)((u64)l4 + 0x2C);  // cold
                                                    u64 nl5 = (u64)((u64)l5 - 0x2C);  // cold
                                                    l4 = nl4;  // cold
                                                    l5 = nl5;  // cold
                                                    continue;
                                                }
                                            }
                                        }
                                        m110 = m104;  // cold
                                        m108 = m102;  // cold
                                    } else {
                                        m110 = t50;
                                        m108 = r14;
                                    }
                                    u64 v71 = self->mUnk7B8;
                                    u64 v72 = (u64)(s32)self->mUnk218;
                                    u64 t54 = (u64)(m110 - v71);
                                    u64 t55 = (u64)(((__int128)(s64)t54 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
                                    u64 t56 = (u64)((s64)t55 >> 3);
                                    u64 t57 = (u64)(t56 + (t55 >> 63));
                                    u32 v73 = (u32)self->mUnk21C;
                                    self->mUnk218 = (u32)t57;
                                    if (v73 == 0) {
                                        if (!(t57 == v72)) {  // cold
                                            u32 v74 = self->mUnk220;  // cold
                                            u64 m124;  // cold
                                            if ((u32)v72 == v74) {  // cold
                                                m124 = t57;  // cold
                                            } else {
                                                At<void*>(frame, 0x0) = (u8*)self + 0x224;  // cold
                                                u64 t58 = (u64)((u64)((u64)self + 0x224) + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x2Cu);  // cold
                                                u64 t59 = (u64)((u64)(u64)self + t57 * 0x2Cull);  // cold
                                                u64 t60 = (u64)(t59 + 0x224ull);  // cold
                                                u32 m119;  // cold
                                                u64 l9 = m108;  // cold
                                                u64 l10 = t57;  // cold
                                                u64 l11 = t58;  // cold
                                                u64 l12 = t60;  // cold
                                                for (;;) {  // cold
                                                    u64 r18 = Fn_memcpy(l12, l11, 0x2C);  // cold
                                                    u64 v75 = (u64)(s32)self->mUnk220;  // cold
                                                    u32 t61 = (u32)((u32)l10 + 0x1u);  // cold
                                                    u64 v76 = At<u64>(frame, 0x0);  // cold
                                                    u64 t62 = (u64)(v76 + (u64)(s64)(s32)(u32)v75 * (u64)(s64)(s32)0x2Cu);  // cold
                                                    if ((u64)((u64)l11 + 0x2C) != t62) {  // cold
                                                        u64 nl9 = r18;  // cold
                                                        u64 nl10 = (u64)t61;  // cold
                                                        u64 nl11 = (u64)((u64)l11 + 0x2C);  // cold
                                                        u64 nl12 = (u64)((u64)l12 + 0x2C);  // cold
                                                        l9 = nl9;  // cold
                                                        l10 = nl10;  // cold
                                                        l11 = nl11;  // cold
                                                        l12 = nl12;  // cold
                                                        continue;
                                                    } else {
                                                        m119 = t61;  // cold
                                                        break;
                                                    }
                                                }
                                                m124 = (u64)m119;  // cold
                                            }
                                            self->mUnk220 = (u32)m124;  // cold
                                        }
                                    } else {
                                        u64 v77 = self->mUnk7B0;
                                        u64 m160;
                                        if (t57 != v72) {
                                            u32 v78 = self->mUnk7A8;  // cold
                                            u64 m151;  // cold
                                            u64 m152;  // cold
                                            if ((u32)v72 != v78) {  // cold
                                                u64 t63 = (u64)(v77 + t57 * 0x2Cull);  // cold
                                                u64 t64 = (u64)(v77 + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x2Cu);  // cold
                                                u32 m143;  // cold
                                                u64 m144;  // cold
                                                u64 l13 = m108;  // cold
                                                u64 l14 = t64;  // cold
                                                u64 l15 = t63;  // cold
                                                u64 l16 = t57;  // cold
                                                for (;;) {  // cold
                                                    u64 r19 = Fn_memcpy(l15, l14, 0x2C);  // cold
                                                    u64 v79 = self->mUnk7B0;  // cold
                                                    u64 v80 = (u64)(s32)self->mUnk7A8;  // cold
                                                    u32 t65 = (u32)((u32)l16 + 0x1u);  // cold
                                                    u64 t66 = (u64)(v79 + (u64)(s64)(s32)(u32)v80 * (u64)(s64)(s32)0x2Cu);  // cold
                                                    if ((u64)((u64)l14 + 0x2C) == t66) {  // cold
                                                        m143 = t65;  // cold
                                                        m144 = v79;  // cold
                                                        break;
                                                    } else {
                                                        u64 nl13 = r19;  // cold
                                                        u64 nl14 = (u64)((u64)l14 + 0x2C);  // cold
                                                        u64 nl15 = (u64)((u64)l15 + 0x2C);  // cold
                                                        u64 nl16 = (u64)t65;  // cold
                                                        l13 = nl13;  // cold
                                                        l14 = nl14;  // cold
                                                        l15 = nl15;  // cold
                                                        l16 = nl16;  // cold
                                                        continue;
                                                    }
                                                }
                                                m151 = (u64)m143;  // cold
                                                m152 = m144;  // cold
                                            } else {
                                                m151 = t57;  // cold
                                                m152 = v77;  // cold
                                            }
                                            self->mUnk7A8 = (u32)m151;  // cold
                                            m160 = m152;  // cold
                                        } else {
                                            m160 = v77;
                                        }
                                        self->mUnk7B8 = m160;
                                    }
                                    u32 v81 = (u32)At<u8>(frame, 0xB70);
                                    if (v81 == 0) {
                                        u32 v82 = self->mUnk160;  // cold
                                        if (!((u32)(v82 + 0x1u) == 0)) {  // cold
                                            u32 v83 = (u32)At<u8>((void*)t0, 0x0);  // cold
                                            if (!(v83 == 0)) {  // cold
                                                u32 v84 = self->mUnk1E68;  // cold
                                                if (!(v84 != v82)) {  // cold
                                                    u32 v85 = self->mUnk178;  // cold
                                                    if (!((u32)(v85 + 0x1u) == 0)) {  // cold
                                                        u64 t67 = (u64)((u64)v85 & 0x1FFFFull);  // cold
                                                        u64 t69 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t67];  // cold
                                                        u64 v86 = At<u64>((void*)t69, 0x0);  // cold
                                                        if (!(v86 == 0)) {  // cold
                                                            u32 v87 = At<u32>((void*)v86, 0x18);  // cold
                                                            if (!(v87 != v85)) {  // cold
                                                                u32 v88 = (u32)At<u8>((void*)v86, 0x1C);  // cold
                                                                u32 t70 = (u32)(v88 & 0x6u);  // cold
                                                                if (!(t70 != 0x2u)) {  // cold
                                                                    u64 v89 = At<u64>((void*)v86, 0x0);  // cold
                                                                    u64 v90 = At<u64>((void*)v89, 0x10);  // cold
                                                                    u64 r20 = ((u64 (*)(u64))v90)(v86);  // cold
                                                                    if (!((u32)r20 != 0xCEAFD99Cu)) {  // cold
                                                                        u32 v91 = (u32)At<u8>((void*)v86, 0x1C);  // cold
                                                                        u32 t71 = (u32)(v91 & 0xF8u);  // cold
                                                                        if (!(t71 != 0xD8u)) {  // cold
                                                                            u64 t72 = (u64)((u64)(u64)self + 0x1E60ull);  // cold
                                                                            u64 v92 = At<u64>((void*)v86, 0x30);  // cold
                                                                            u32 v93 = (u32)At<u8>((void*)v92, 0xE0);  // cold
                                                                            if (!(v93 == 0)) {  // cold
                                                                                u64 v94 = self->mUnkD60;  // cold
                                                                                u64 v95 = (u64)(s32)self->mUnk7C0;  // cold
                                                                                if ((u32)v95 == 0) {  // cold
                                                                                    u64 t73 = (u64)(v94 + (u64)(s64)(s32)(u32)v95 * (u64)(s64)(s32)0x2Cu);  // cold
                                                                                    if (!(v94 == t73)) {  // cold
                                                                                        u32 v96 = (u32)At<u8>((void*)t0, 0x0);  // cold
                                                                                        u64 m172;  // cold
                                                                                        if (v96 == 0) {  // cold
                                                                                            u64 r21 = Fn_memcpy(t72, v94, 0x2C);  // cold
                                                                                            At<u8>((void*)t0, 0x0) = 0x1;  // cold
                                                                                            m172 = r21;  // cold
                                                                                        } else {
                                                                                            u64 r22 = Fn_memcpy(t72, v94, 0x2B);  // cold
                                                                                            m172 = r22;  // cold
                                                                                        }
                                                                                        u64 t74 = (u64)(v94 - v94);  // cold
                                                                                        u64 t75 = (u64)(((__int128)(s64)t74 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);  // cold
                                                                                        u64 t76 = (u64)(t74 + 0x2Cull);  // cold
                                                                                        u64 t77 = (u64)((s64)t76 >> 2);  // cold
                                                                                        u64 t78 = (u64)((s64)t75 >> 3);  // cold
                                                                                        u64 t79 = (u64)(t78 + (t75 >> 63));  // cold
                                                                                        u64 t80 = (u64)(t77 * 0x2E8BA2E8BA2E8BA3ull);  // cold
                                                                                        u32 t81 = (u32)((u32)t79 - (u32)t80);  // cold
                                                                                        u32 t82 = (u32)((u32)v95 + t81);  // cold
                                                                                        self->mUnk7C0 = t82;  // cold
                                                                                        u32 v97 = (u32)self->mUnk7C4;  // cold
                                                                                        if (v97 == 0) {  // cold
                                                                                            if (!(t79 == t80)) {  // cold
                                                                                                u64 v98 = (u64)(s32)self->mUnk7C8;  // cold
                                                                                                u64 m190;  // cold
                                                                                                if (t80 == v98) {  // cold
                                                                                                    m190 = t79;  // cold
                                                                                                } else {
                                                                                                    u64 t83 = (u64)((u64)(u64)self + t79 * 0x2Cull);  // cold
                                                                                                    u64 t84 = (u64)((u64)((u64)self + 0x7CC) + t80 * 0x2Cull);  // cold
                                                                                                    u64 t85 = (u64)(t83 + 0x7CCull);  // cold
                                                                                                    u64 l17 = m172;  // cold
                                                                                                    u64 l18 = t84;  // cold
                                                                                                    u64 l19 = t85;  // cold
                                                                                                    u64 l20 = t79;  // cold
                                                                                                    for (;;) {  // cold
                                                                                                        u64 r23 = Fn_memcpy(l19, l18, 0x2C);  // cold
                                                                                                        u64 v99 = (u64)(s32)self->mUnk7C8;  // cold
                                                                                                        u64 t86 = (u64)((u64)((u64)self + 0x7CC) + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x2Cu);  // cold
                                                                                                        if ((u64)((u64)l18 + 0x2C) != t86) {  // cold
                                                                                                            u64 nl17 = r23;  // cold
                                                                                                            u64 nl18 = (u64)((u64)l18 + 0x2C);  // cold
                                                                                                            u64 nl19 = (u64)((u64)l19 + 0x2C);  // cold
                                                                                                            u64 nl20 = (u64)((u64)l20 + 0x1);  // cold
                                                                                                            l17 = nl17;  // cold
                                                                                                            l18 = nl18;  // cold
                                                                                                            l19 = nl19;  // cold
                                                                                                            l20 = nl20;  // cold
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                    m190 = (u64)((u64)l20 + 0x1);  // cold
                                                                                                }
                                                                                                self->mUnk7C8 = (u32)m190;  // cold
                                                                                            }
                                                                                        } else {
                                                                                            u64 v100 = self->mUnkD58;  // cold
                                                                                            u64 m235;  // cold
                                                                                            if (t79 != t80) {  // cold
                                                                                                u64 v101 = (u64)(s32)self->mUnkD50;  // cold
                                                                                                u64 m222;  // cold
                                                                                                u64 m223;  // cold
                                                                                                if (t80 != v101) {  // cold
                                                                                                    u64 t87 = (u64)(v100 + t80 * 0x2Cull);  // cold
                                                                                                    u64 t88 = (u64)(v100 + t79 * 0x2Cull);  // cold
                                                                                                    u64 m211;  // cold
                                                                                                    u64 l21 = m172;  // cold
                                                                                                    u64 l22 = t87;  // cold
                                                                                                    u64 l23 = t88;  // cold
                                                                                                    u64 l24 = t79;  // cold
                                                                                                    for (;;) {  // cold
                                                                                                        u64 r24 = Fn_memcpy(l23, l22, 0x2C);  // cold
                                                                                                        u64 v102 = self->mUnkD58;  // cold
                                                                                                        u64 v103 = (u64)(s32)self->mUnkD50;  // cold
                                                                                                        u64 t89 = (u64)(v102 + (u64)(s64)(s32)(u32)v103 * (u64)(s64)(s32)0x2Cu);  // cold
                                                                                                        if ((u64)((u64)l22 + 0x2C) == t89) {  // cold
                                                                                                            m211 = v102;  // cold
                                                                                                            break;
                                                                                                        } else {
                                                                                                            u64 nl21 = r24;  // cold
                                                                                                            u64 nl22 = (u64)((u64)l22 + 0x2C);  // cold
                                                                                                            u64 nl23 = (u64)((u64)l23 + 0x2C);  // cold
                                                                                                            u64 nl24 = (u64)((u64)l24 + 0x1);  // cold
                                                                                                            l21 = nl21;  // cold
                                                                                                            l22 = nl22;  // cold
                                                                                                            l23 = nl23;  // cold
                                                                                                            l24 = nl24;  // cold
                                                                                                            continue;
                                                                                                        }
                                                                                                    }
                                                                                                    m222 = (u64)((u64)l24 + 0x1);  // cold
                                                                                                    m223 = m211;  // cold
                                                                                                } else {
                                                                                                    m222 = t79;  // cold
                                                                                                    m223 = v100;  // cold
                                                                                                }
                                                                                                self->mUnkD50 = (u32)m222;  // cold
                                                                                                m235 = m223;  // cold
                                                                                            } else {
                                                                                                m235 = v100;  // cold
                                                                                            }
                                                                                            self->mUnkD60 = m235;  // cold
                                                                                        }
                                                                                    }
                                                                                } else {
                                                                                    u32 v104 = self->mUnk160;  // cold
                                                                                    u64 t90 = (u64)((u64)(s64)(s32)(u32)v95 * (u64)(s64)(s32)0x2Cu);  // cold
                                                                                    u64 l25 = v94;  // cold
                                                                                    u64 l26 = t90;  // cold
                                                                                    for (;;) {  // cold
                                                                                        u32 v105 = At<u32>((void*)l25, 0x8);  // cold
                                                                                        if (v105 == v104) {  // cold
                                                                                            u64 t91 = (u64)(v94 + (u64)(s64)(s32)(u32)v95 * (u64)(s64)(s32)0x2Cu);  // cold
                                                                                            if (l25 == t91) {  // cold
                                                                                                break;
                                                                                            } else {
                                                                                                u32 v106 = (u32)At<u8>((void*)t0, 0x0);  // cold
                                                                                                u64 m265;  // cold
                                                                                                if (v106 == 0) {  // cold
                                                                                                    u64 r25 = Fn_memcpy(t72, l25, 0x2C);  // cold
                                                                                                    At<u8>((void*)t0, 0x0) = 0x1;  // cold
                                                                                                    m265 = r25;  // cold
                                                                                                } else {
                                                                                                    u64 r26 = Fn_memcpy(t72, l25, 0x2B);  // cold
                                                                                                    m265 = r26;  // cold
                                                                                                }
                                                                                                u64 t92 = (u64)(l25 - v94);  // cold
                                                                                                u64 t93 = (u64)(((__int128)(s64)t92 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);  // cold
                                                                                                u64 t94 = (u64)(t92 + 0x2Cull);  // cold
                                                                                                u64 t95 = (u64)((s64)t94 >> 2);  // cold
                                                                                                u64 t96 = (u64)((s64)t93 >> 3);  // cold
                                                                                                u64 t97 = (u64)(t96 + (t93 >> 63));  // cold
                                                                                                u64 t98 = (u64)(t95 * 0x2E8BA2E8BA2E8BA3ull);  // cold
                                                                                                u32 t99 = (u32)((u32)t97 - (u32)t98);  // cold
                                                                                                u32 t100 = (u32)((u32)v95 + t99);  // cold
                                                                                                self->mUnk7C0 = t100;  // cold
                                                                                                u32 v107 = (u32)self->mUnk7C4;  // cold
                                                                                                if (v107 == 0) {  // cold
                                                                                                    if (t97 == t98) {  // cold
                                                                                                        break;
                                                                                                    } else {
                                                                                                        u64 v108 = (u64)(s32)self->mUnk7C8;  // cold
                                                                                                        u64 m283;  // cold
                                                                                                        if (t98 == v108) {  // cold
                                                                                                            m283 = t97;  // cold
                                                                                                        } else {
                                                                                                            u64 t101 = (u64)((u64)(u64)self + t97 * 0x2Cull);  // cold
                                                                                                            u64 t102 = (u64)((u64)((u64)self + 0x7CC) + t98 * 0x2Cull);  // cold
                                                                                                            u64 t103 = (u64)(t101 + 0x7CCull);  // cold
                                                                                                            u64 l27 = m265;  // cold
                                                                                                            u64 l28 = t102;  // cold
                                                                                                            u64 l29 = t103;  // cold
                                                                                                            u64 l30 = t97;  // cold
                                                                                                            for (;;) {  // cold
                                                                                                                u64 r27 = Fn_memcpy(l29, l28, 0x2C);  // cold
                                                                                                                u64 v109 = (u64)(s32)self->mUnk7C8;  // cold
                                                                                                                u64 t104 = (u64)((u64)((u64)self + 0x7CC) + (u64)(s64)(s32)(u32)v109 * (u64)(s64)(s32)0x2Cu);  // cold
                                                                                                                if ((u64)((u64)l28 + 0x2C) != t104) {  // cold
                                                                                                                    u64 nl27 = r27;  // cold
                                                                                                                    u64 nl28 = (u64)((u64)l28 + 0x2C);  // cold
                                                                                                                    u64 nl29 = (u64)((u64)l29 + 0x2C);  // cold
                                                                                                                    u64 nl30 = (u64)((u64)l30 + 0x1);  // cold
                                                                                                                    l27 = nl27;  // cold
                                                                                                                    l28 = nl28;  // cold
                                                                                                                    l29 = nl29;  // cold
                                                                                                                    l30 = nl30;  // cold
                                                                                                                    continue;
                                                                                                                } else {
                                                                                                                    break;
                                                                                                                }
                                                                                                            }
                                                                                                            m283 = (u64)((u64)l30 + 0x1);  // cold
                                                                                                        }
                                                                                                        self->mUnk7C8 = (u32)m283;  // cold
                                                                                                        break;
                                                                                                    }
                                                                                                } else {
                                                                                                    u64 v110 = self->mUnkD58;  // cold
                                                                                                    u64 m316;  // cold
                                                                                                    if (t97 != t98) {  // cold
                                                                                                        u64 v111 = (u64)(s32)self->mUnkD50;  // cold
                                                                                                        u64 m303;  // cold
                                                                                                        u64 m304;  // cold
                                                                                                        if (t98 != v111) {  // cold
                                                                                                            u64 t105 = (u64)(v110 + t98 * 0x2Cull);  // cold
                                                                                                            u64 t106 = (u64)(v110 + t97 * 0x2Cull);  // cold
                                                                                                            u64 m292;  // cold
                                                                                                            u64 l31 = m265;  // cold
                                                                                                            u64 l32 = t105;  // cold
                                                                                                            u64 l33 = t106;  // cold
                                                                                                            u64 l34 = t97;  // cold
                                                                                                            for (;;) {  // cold
                                                                                                                u64 r28 = Fn_memcpy(l33, l32, 0x2C);  // cold
                                                                                                                u64 v112 = self->mUnkD58;  // cold
                                                                                                                u64 v113 = (u64)(s32)self->mUnkD50;  // cold
                                                                                                                u64 t107 = (u64)(v112 + (u64)(s64)(s32)(u32)v113 * (u64)(s64)(s32)0x2Cu);  // cold
                                                                                                                if ((u64)((u64)l32 + 0x2C) == t107) {  // cold
                                                                                                                    m292 = v112;  // cold
                                                                                                                    break;
                                                                                                                } else {
                                                                                                                    u64 nl31 = r28;  // cold
                                                                                                                    u64 nl32 = (u64)((u64)l32 + 0x2C);  // cold
                                                                                                                    u64 nl33 = (u64)((u64)l33 + 0x2C);  // cold
                                                                                                                    u64 nl34 = (u64)((u64)l34 + 0x1);  // cold
                                                                                                                    l31 = nl31;  // cold
                                                                                                                    l32 = nl32;  // cold
                                                                                                                    l33 = nl33;  // cold
                                                                                                                    l34 = nl34;  // cold
                                                                                                                    continue;
                                                                                                                }
                                                                                                            }
                                                                                                            m303 = (u64)((u64)l34 + 0x1);  // cold
                                                                                                            m304 = m292;  // cold
                                                                                                        } else {
                                                                                                            m303 = t97;  // cold
                                                                                                            m304 = v110;  // cold
                                                                                                        }
                                                                                                        self->mUnkD50 = (u32)m303;  // cold
                                                                                                        m316 = m304;  // cold
                                                                                                    } else {
                                                                                                        m316 = v110;  // cold
                                                                                                    }
                                                                                                    self->mUnkD60 = m316;  // cold
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        } else {
                                                                                            u64 t108 = (u64)(l26 - 0x2Cull);  // cold
                                                                                            if (l26 != 0x2Cull) {  // cold
                                                                                                u64 nl25 = (u64)((u64)l25 + 0x2C);  // cold
                                                                                                u64 nl26 = t108;  // cold
                                                                                                l25 = nl25;  // cold
                                                                                                l26 = nl26;  // cold
                                                                                                continue;
                                                                                            } else {
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            u64 v114 = (u64)(s32)self->mUnk218;  // cold
                                                                            Fn_71001E4C1C((u8*)self + 0x218, (u8*)v114 + 0x1);  // cold
                                                                            Fn_7100448A58((u8*)self + 0x218, t72);  // cold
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
                                    u64 v115 = self->mUnk1E58;
                                    u64 v116 = self->mUnk18B0;
                                    At<void*>(frame, 0xB50) = (frame + 0x5BC);
                                    u64 v117 = (u64)(s32)self->mUnk18B8;
                                    At<u32>(frame, 0x5B0) = 0x0;
                                    At<u8>(frame, 0x5B4) = 0x0;
                                    At<u32>(frame, 0x5B8) = 0x0;
                                    At<u64>(frame, 0xB40) = 0x0;
                                    u64 t109 = (u64)(v115 + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)0x2Cu);
                                    u64 v118 = (u64)(s32)self->mUnk1310;
                                    At<u64>(frame, 0xB48) = 0x0;
                                    At<u32>(frame, 0x8) = 0x0;
                                    u64 t110 = (u64)(v116 + (u64)(s64)(s32)(u32)v118 * (u64)(s64)(s32)0x2Cu);
                                    At<u8>(frame, 0xC) = 0x0;
                                    At<u32>(frame, 0x10) = 0x0;
                                    At<u64>(frame, 0x598) = 0x0;
                                    At<u64>(frame, 0x5A0) = 0x0;
                                    At<void*>(frame, 0x5A8) = (frame + 0x14);
                                    Floats4f r31 = Fn_Init1E4A20(v115, t109, v116, t110, (frame + 0x5B0), (frame + 0x8));
                                    u32 v119 = At<u32>(frame, 0x5B0);
                                    u32 v120 = At<u32>(frame, 0x8);
                                    u32 t111 = (u32)(v119 | v120);
                                    u64 m462;
                                    if (t111 == 0) {
                                        m462 = 0x0;
                                    } else {
                                        u64 v121 = self->mUnk68;
                                        u64 m455;
                                        if (v121 != 0) {
                                            u64 m448;  // cold
                                            f32 l35 = r31.f0;  // cold
                                            f32 l36 = r31.f1;  // cold
                                            f32 l37 = r31.f2;  // cold
                                            f32 l38 = r31.f3;  // cold
                                            u64 l39 = v121;  // cold
                                            for (;;) {  // cold
                                                u64 v122 = At<u64>((void*)l39, 0x18);  // cold
                                                u64 v123 = At<u64>((void*)l39, 0x20);  // cold
                                                u64 v124 = At<u64>((void*)l39, 0x28);  // cold
                                                u64 t112 = (u64)(v122 + (u64)((s64)v124 >> 1));  // cold
                                                u64 m442;  // cold
                                                if ((((u32)v124 >> 0) & 1) == 0) {  // cold
                                                    m442 = v123;  // cold
                                                } else {
                                                    u64 v125 = At<u64>((void*)t112, 0x0);  // cold
                                                    u64 t113 = (u64)((u8*)v125) + v123;  // cold
                                                    u64 v126 = At<u64>((void*)t113, 0x0);  // cold
                                                    m442 = v126;  // cold
                                                }
                                                u64 v127 = At<u64>((void*)l39, 0x10);  // cold
                                                Floats4f r32 = ((Floats4f (*)(u64, void*, void*, void*))m442)(t112, a1, (frame + 0x5B0), (frame + 0x8));  // cold
                                                if (v127 == 0) {  // cold
                                                    m448 = 0x0;  // cold
                                                    break;
                                                } else {
                                                    f32 nl35 = r32.f0;  // cold
                                                    f32 nl36 = r32.f1;  // cold
                                                    f32 nl37 = r32.f2;  // cold
                                                    f32 nl38 = r32.f3;  // cold
                                                    u64 nl39 = v127;  // cold
                                                    l35 = nl35;  // cold
                                                    l36 = nl36;  // cold
                                                    l37 = nl37;  // cold
                                                    l38 = nl38;  // cold
                                                    l39 = nl39;  // cold
                                                    continue;
                                                }
                                            }
                                            m455 = m448;  // cold
                                        } else {
                                            m455 = 0x0;
                                        }
                                        m462 = m455;
                                    }
                                    u64 v128 = At<u64>(frame, 0x5A0);
                                    u64 m475;
                                    if (v128 != 0) {
                                        u64 v129 = At<u64>(G_710182C348, 0x10);  // cold
                                        u64 v130 = At<u64>(G_710182C348, 0);  // cold
                                        u64 t114 = (u64)(v128 - v130);  // cold
                                        u64 t115 = (u64)(t114 >> 17);  // cold
                                        u64 t116 = (u64)(t115 & 0x7FFFFFFFFFF8ull);  // cold
                                        u64 t117 = (u64)((u8*)v129) + t116;  // cold
                                        u64 v131 = At<u64>((void*)t117, 0x0);  // cold
                                        u64 v132 = At<u64>(G_710182C368, 0);  // cold
                                        u64 t118 = (u64)((v131 == 0x0ull) ? v132 : v131);  // cold
                                        u64 m469;  // cold
                                        if (t118 == 0) {  // cold
                                            m469 = t118;  // cold
                                        } else {
                                            u64 v133 = At<u64>((void*)t118, 0x0);  // cold
                                            u64 v134 = At<u64>((void*)v133, 0x30);  // cold
                                            u64 r33 = ((u64 (*)(u64, u64))v134)(t118, v128);  // cold
                                            m469 = r33;  // cold
                                        }
                                        m475 = m469;  // cold
                                    } else {
                                        m475 = m462;
                                    }
                                    u64 v135 = At<u64>(frame, 0xB48);
                                    u64 m487;
                                    if (v135 != 0) {
                                        u64 v136 = At<u64>(G_710182C348, 0x10);  // cold
                                        u64 v137 = At<u64>(G_710182C348, 0);  // cold
                                        u64 t119 = (u64)(v135 - v137);  // cold
                                        u64 t120 = (u64)(t119 >> 17);  // cold
                                        u64 t121 = (u64)(t120 & 0x7FFFFFFFFFF8ull);  // cold
                                        u64 t122 = (u64)((u8*)v136) + t121;  // cold
                                        u64 v138 = At<u64>((void*)t122, 0x0);  // cold
                                        u64 v139 = At<u64>(G_710182C368, 0);  // cold
                                        u64 t123 = (u64)((v138 == 0x0ull) ? v139 : v138);  // cold
                                        u64 m481;  // cold
                                        if (t123 == 0) {  // cold
                                            m481 = t123;  // cold
                                        } else {
                                            u64 v140 = At<u64>((void*)t123, 0x0);  // cold
                                            u64 v141 = At<u64>((void*)v140, 0x30);  // cold
                                            u64 r34 = ((u64 (*)(u64, u64))v141)(t123, v135);  // cold
                                            m481 = r34;  // cold
                                        }
                                        m487 = m481;  // cold
                                    } else {
                                        m487 = m475;
                                    }
                                    m493 = m487;
                                }
                                m505 = m493;
                            }
                            m517 = m505;
                        }
                        m529 = m517;
                    }
                    m541 = m529;
                }
                m551 = m541;
            }
            m561 = m551;
        }
        m571 = m561;
    }
    (void)m571;
}
