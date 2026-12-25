// build-flags: -Os
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor134C498.py), 900 states, 99 % / 98 %
// covered, no differences and no notes; mutants: 23 of 24 caught; the last one (+0x3AF0) changes the mask of one copy
// of the finite test of the speed at +0x3BC, which only matters for inf / NaN, and the few states with such a speed do
// not reach this copy. The draft of gen_ctor had lost s0 over a join; `level` was added by hand. Command:
// MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0,0x20=1:1,0x30=1:1,0x50=1:0,0x90=1:0 MP4_EQUIV_ARITY=0x7100065CA0=4:1
// tools/equiv.py 0x710134C498 --real --no-step-in --max-insns 40000 --max-calls 900
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE918[] __asm__("g_71013BE918") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB6C[] __asm__("g_71013BEB6C") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BED48[] __asm__("g_71013BED48") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_7100065CA0(u64, u64, void*, void*, f32) __asm__("Fn_7100065CA0");
void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
void Fn_71002106E4(void*, void*, f32) __asm__("Fn_71002106E4");
u64 Fn_7100252DE8(u64, u64) __asm__("Fn_7100252DE8");
void Fn_71005C610C(void*, void*) __asm__("Fn_71005C610C");
void Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveRaw(void*, u32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
f32 Fn_Get121A23C(u64, u64) __asm__("_Z10Get121A23CP10Obj121A23Cm");
u64 Fn_Get56D328(u64, u64) __asm__("_Z9Get56D328P9Obj56D328m");
f32 Fn_GetD24490(void*, u64, u64, u32, void*, void*) __asm__("_Z9GetD24490P9ObjD24490mmmmmf");
f32 Fn_GetD24644(void*, u64, u64, u64, void*, void*) __asm__("_Z9GetD24644P9ObjD24644mmmmmf");
u64 Fn_GetF22E4(u64, u64) __asm__("_Z8GetF22E4P8ObjF22E4m");
f32 Fn_Init135005C(void*, f32, f32) __asm__("_Z11Init135005CP10Obj135005Cff");
void Fn_Init1350234(void*, u32) __asm__("_Z11Init1350234P10Obj1350234m");
f32 Fn_Init299E70(void*, u64, void*, void*, void*, void*, u32, f32) __asm__("_Z10Init299E70P9Obj299E70mPhS1_mS1_mf");
u64 Fn_Init5BF98(u64, u64, u64, f32) __asm__("_Z9Init5BF98P8Obj5BF98PhS1_f");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj134C498 {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u32 mUnk18;  // 0x18
u8 mPad1C[0x4];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x28];
f32 mUnk60;  // 0x60
u8 mPad64[0x14];
u32 mUnk78;  // 0x78
u8 mPad7C[0x4];
u64 mUnk80;  // 0x80
u8 mPad88[0x8];
u64 mUnk90;  // 0x90
u8 mPad98[0x1C];
u8 mUnkB4;  // 0xB4
u8 mPadB5[0x1F];
u8 mUnkD4;  // 0xD4
u8 mPadD5[0x1B];
u8 mUnkF0;  // 0xF0
u8 mPadF1[0x1F];
u8 mUnk110;  // 0x110
u8 mPad111[0x7];
u64 mUnk118;  // 0x118
u64 mUnk120;  // 0x120
u32 mUnk128;  // 0x128
u8 mUnk12C;  // 0x12C
u8 mPad12D[0x7];
u8 mUnk134;  // 0x134
u8 mPad135[0x3];
u64 mUnk138;  // 0x138
u64 mUnk140;  // 0x140
u32 mUnk148;  // 0x148
u8 mUnk14C;  // 0x14C
u8 mPad14D[0x7];
u8 mUnk154;  // 0x154
u8 mPad155[0x3];
f32 mUnk158;  // 0x158
f32 mUnk15C;  // 0x15C
f32 mUnk160;  // 0x160
u8 mUnk164;  // 0x164
u8 mPad165[0x3];
f32 mUnk168;  // 0x168
f32 mUnk16C;  // 0x16C
f32 mUnk170;  // 0x170
u8 mUnk174;  // 0x174
u8 mPad175[0x3];
u32 mUnk178;  // 0x178
u8 mPad17C[0xC0];
f32 mUnk23C;  // 0x23C
f32 mUnk240;  // 0x240
f32 mUnk244;  // 0x244
f32 mUnk248;  // 0x248
u32 mUnk24C;  // 0x24C
u32 mUnk250;  // 0x250
u8 mPad254[0x4];
u32 mUnk258;  // 0x258
u8 mPad25C[0x4];
u64 mUnk260;  // 0x260
u32 mUnk268;  // 0x268
u8 mPad26C[0x4];
u64 mUnk270;  // 0x270
u8 mPad278[0x8];
u64 mUnk280;  // 0x280
u64 mUnk288;  // 0x288
u64 mUnk290;  // 0x290
u64 mUnk298;  // 0x298
u64 mUnk2A0;  // 0x2A0
u64 mUnk2A8;  // 0x2A8
u64 mUnk2B0;  // 0x2B0
u64 mUnk2B8;  // 0x2B8
u16 mUnk2C0;  // 0x2C0
u8 mPad2C2[0x6];
f32 mUnk2C8;  // 0x2C8
u8 mPad2CC[0xC];
u64 mUnk2D8;  // 0x2D8
u64 mUnk2E0;  // 0x2E0
u64 mUnk2E8;  // 0x2E8
u64 mUnk2F0;  // 0x2F0
u64 mUnk2F8;  // 0x2F8
u64 mUnk300;  // 0x300
u64 mUnk308;  // 0x308
u64 mUnk310;  // 0x310
u16 mUnk318;  // 0x318
u8 mPad31A[0x6E];
f32 mUnk388;  // 0x388
f32 mUnk38C;  // 0x38C
u32 mUnk390;  // 0x390
f32 mUnk394;  // 0x394
f32 mUnk398;  // 0x398
u32 mUnk39C;  // 0x39C
f32 mUnk3A0;  // 0x3A0
f32 mUnk3A4;  // 0x3A4
u32 mUnk3A8;  // 0x3A8
u8 mPad3AC[0x8];
u32 mUnk3B4;  // 0x3B4
u8 mPad3B8[0x1C];
u32 mUnk3D4;  // 0x3D4
u8 mUnk3D8;  // 0x3D8
u8 mPad3D9[0x3];
u8 mUnk3DC;  // 0x3DC
};

u64 Fn_710134C498(Obj134C498* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710134C498");

// 0x710134C498
u64 Fn_710134C498(Obj134C498* self, u8* a1, u64 a2, f32 f0) {
    // frame: entry sp - 0x180
    alignas(16) u8 loc90[0x50];
    alignas(8) u8 loc48[0x48];
    alignas(8) u8 loc8[0x40];
    [[gnu::nodebug]] f32 level;                              // the first of the eight values (s0 at +0x1FA4)
    At<f32>(loc48, 0x40) = f0;
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    At<u8>(loc48, 0x44) = (u8)(u32)a2;
    At<u64>(loc48, 0x30) = 0x0;
    At<u64>(loc48, 0x38) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x20);
    At<u64>(loc48, 0x20) = 0x0;
    At<u64>(loc48, 0x28) = 0x0;
    At<void*>(loc8, 0x38) = a1;
    At<u64>(loc48, 0x0) = v1;
    u64 m1850;
    if (v1 == 0) {
        m1850 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m6;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail0;
        }
        {
            u64 t1 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x647EFCCAu) {
                    m2 = l0;
                    goto tail0;
                } else {
                    u64 t2 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m6 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t3 = (u64)&((f32*)(v2))[v3];
            u64 m3;
            if (m2 == t3) {
                m3 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t4 = (u64)(m2 - v2);
                u64 t5 = (u64)(v5 + t4);
                m3 = t5;
            }
            m6 = m3;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m6, 0x0);
        u64 m22;
        u64 m14;
        u64 m20;
        if ((u32)(v6 + 0x1u) == 0) {
            m14 = (u64)(u64)self;
            goto tail2;
        }
        {
            u64 v7 = At<u64>(loc8, 0x38);
            u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t7 = (u64)&((Stride<16>*)(v7))[t6];
            u64 t8 = (u64)((u8*)t7) + 0x570160ull;
            u64 v8 = At<u64>((void*)t8, 0x0);
            if (v8 == 0) {
                m14 = (u64)(u64)self;
                goto tail2;
            }
            u32 v9 = At<u32>((void*)v8, 0x18);
            if (v9 != v6) {
                m14 = (u64)(u64)self;
                goto tail2;
            }
            u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
            u32 t9 = (u32)(v10 & 0x6u);
            if (t9 != 0x2u) {
                m14 = (u64)(u64)self;
                goto tail2;
            }
            u64 v11 = At<u64>((void*)v8, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x10);
            u64 r0 = ((u64 (*)(u64))v12)(v8);
            if ((u32)r0 != 0x647EFCCAu) {
                m14 = r0;
                goto tail2;
            }
            m22 = v8;
            m20 = r0;
            goto tail4;
        }
        tail2:;
        {
            m22 = 0x0;
            m20 = m14;
        }
        tail4:;
        u64 v13 = At<u64>((void*)v1, 0xF0);
        u64 v14 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        At<u64>(loc48, 0x8) = m22;
        u64 m25;
        u64 m29;
        if ((u32)v14 == 0) {
            m25 = v13;
            goto tail5;
        }
        {
            u64 t10 = (u64)(v14 << 2);
            u64 l2 = v13;
            u64 l3 = t10;
            for (;;) {
                u32 v15 = At<u32>((void*)l2, 0x0);
                if (v15 == 0x7C0C8199u) {
                    m25 = l2;
                    goto tail5;
                } else {
                    u64 t11 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t11;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m29 = (u64)(u64)G_71013CE3C0;
            goto tail6;
        }
        tail5:;
        {
            u64 t12 = (u64)&((f32*)(v13))[v14];
            u64 m26;
            if (m25 == t12) {
                m26 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v16 = At<u64>((void*)v1, 0xB0);
                u64 t13 = (u64)(m25 - v13);
                u64 t14 = (u64)(v16 + t13);
                m26 = t14;
            }
            m29 = m26;
        }
        tail6:;
        u32 v17 = At<u32>((void*)m29, 0x0);
        u64 m45;
        u64 m37;
        u64 m43;
        if ((u32)(v17 + 0x1u) == 0) {
            m37 = m20;
            goto tail7;
        }
        {
            u64 v18 = At<u64>(loc8, 0x38);
            u64 t15 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t16 = (u64)&((Stride<16>*)(v18))[t15];
            u64 t17 = (u64)((u8*)t16) + 0x570160ull;
            u64 v19 = At<u64>((void*)t17, 0x0);
            if (v19 == 0) {
                m37 = m20;
                goto tail7;
            }
            u32 v20 = At<u32>((void*)v19, 0x18);
            if (v20 != v17) {
                m37 = m20;
                goto tail7;
            }
            u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
            u32 t18 = (u32)(v21 & 0x6u);
            if (t18 != 0x2u) {
                m37 = m20;
                goto tail7;
            }
            u64 v22 = At<u64>((void*)v19, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x10);
            u64 r1 = ((u64 (*)(u64))v23)(v19);
            if ((u32)r1 != 0x7C0C8199u) {
                m37 = r1;
                goto tail7;
            }
            m45 = v19;
            m43 = r1;
            goto tail9;
        }
        tail7:;
        {
            m45 = 0x0;
            m43 = m37;
        }
        tail9:;
        u64 v24 = At<u64>((void*)v1, 0xF0);
        u64 v25 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        At<u64>(loc48, 0x10) = m45;
        u64 m48;
        u64 m52;
        if ((u32)v25 == 0) {
            m48 = v24;
            goto tail10;
        }
        {
            u64 t19 = (u64)(v25 << 2);
            u64 l4 = v24;
            u64 l5 = t19;
            for (;;) {
                u32 v26 = At<u32>((void*)l4, 0x0);
                if (v26 == 0xA6893ABu) {
                    m48 = l4;
                    goto tail10;
                } else {
                    u64 t20 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t20;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m52 = (u64)(u64)G_71013CE3C0;
            goto tail11;
        }
        tail10:;
        {
            u64 t21 = (u64)&((f32*)(v24))[v25];
            u64 m49;
            if (m48 == t21) {
                m49 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v27 = At<u64>((void*)v1, 0xB0);
                u64 t22 = (u64)(m48 - v24);
                u64 t23 = (u64)(v27 + t22);
                m49 = t23;
            }
            m52 = m49;
        }
        tail11:;
        u32 v28 = At<u32>((void*)m52, 0x0);
        u64 m68;
        u64 m60;
        u64 m66;
        if ((u32)(v28 + 0x1u) == 0) {
            m60 = m43;
            goto tail12;
        }
        {
            u64 v29 = At<u64>(loc8, 0x38);
            u64 t24 = (u64)((u64)v28 & 0x1FFFFull);
            u64 t25 = (u64)&((Stride<16>*)(v29))[t24];
            u64 t26 = (u64)((u8*)t25) + 0x570160ull;
            u64 v30 = At<u64>((void*)t26, 0x0);
            if (v30 == 0) {
                m60 = m43;
                goto tail12;
            }
            u32 v31 = At<u32>((void*)v30, 0x18);
            if (v31 != v28) {
                m60 = m43;
                goto tail12;
            }
            u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
            u32 t27 = (u32)(v32 & 0x6u);
            if (t27 != 0x2u) {
                m60 = m43;
                goto tail12;
            }
            u64 v33 = At<u64>((void*)v30, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x10);
            u64 r2 = ((u64 (*)(u64))v34)(v30);
            if ((u32)r2 != 0xA6893ABu) {
                m60 = r2;
                goto tail12;
            }
            m68 = v30;
            m66 = r2;
            goto tail14;
        }
        tail12:;
        {
            m68 = 0x0;
            m66 = m60;
        }
        tail14:;
        u64 v35 = At<u64>((void*)v1, 0xF0);
        u64 v36 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        At<u64>(loc48, 0x18) = m68;
        u64 m71;
        u64 m75;
        if ((u32)v36 == 0) {
            m71 = v35;
            goto tail15;
        }
        {
            u64 t28 = (u64)(v36 << 2);
            u64 l6 = v35;
            u64 l7 = t28;
            for (;;) {
                u32 v37 = At<u32>((void*)l6, 0x0);
                if (v37 == 0xAC126D56u) {
                    m71 = l6;
                    goto tail15;
                } else {
                    u64 t29 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t29;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m75 = (u64)(u64)G_71013CE3C0;
            goto tail16;
        }
        tail15:;
        {
            u64 t30 = (u64)&((f32*)(v35))[v36];
            u64 m72;
            if (m71 == t30) {
                m72 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v38 = At<u64>((void*)v1, 0xB0);
                u64 t31 = (u64)(m71 - v35);
                u64 t32 = (u64)(v38 + t31);
                m72 = t32;
            }
            m75 = m72;
        }
        tail16:;
        u32 v39 = At<u32>((void*)m75, 0x0);
        u64 m91;
        u64 m83;
        u64 m89;
        if ((u32)(v39 + 0x1u) == 0) {
            m83 = m66;
            goto tail17;
        }
        {
            u64 v40 = At<u64>(loc8, 0x38);
            u64 t33 = (u64)((u64)v39 & 0x1FFFFull);
            u64 t34 = (u64)&((Stride<16>*)(v40))[t33];
            u64 t35 = (u64)((u8*)t34) + 0x570160ull;
            u64 v41 = At<u64>((void*)t35, 0x0);
            if (v41 == 0) {
                m83 = m66;
                goto tail17;
            }
            u32 v42 = At<u32>((void*)v41, 0x18);
            if (v42 != v39) {
                m83 = m66;
                goto tail17;
            }
            u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
            u32 t36 = (u32)(v43 & 0x6u);
            if (t36 != 0x2u) {
                m83 = m66;
                goto tail17;
            }
            u64 v44 = At<u64>((void*)v41, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x10);
            u64 r3 = ((u64 (*)(u64))v45)(v41);
            if ((u32)r3 != 0xAC126D56u) {
                m83 = r3;
                goto tail17;
            }
            m91 = v41;
            m89 = r3;
            goto tail19;
        }
        tail17:;
        {
            m91 = 0x0;
            m89 = m83;
        }
        tail19:;
        u64 v46 = At<u64>((void*)v1, 0xF0);
        u64 v47 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        At<u64>(loc48, 0x20) = m91;
        u64 m94;
        u64 m98;
        if ((u32)v47 == 0) {
            m94 = v46;
            goto tail20;
        }
        {
            u64 t37 = (u64)(v47 << 2);
            u64 l8 = v46;
            u64 l9 = t37;
            for (;;) {
                u32 v48 = At<u32>((void*)l8, 0x0);
                if (v48 == 0xA7EB88F2u) {
                    m94 = l8;
                    goto tail20;
                } else {
                    u64 t38 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl9 = t38;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m98 = (u64)(u64)G_71013CE3C0;
            goto tail21;
        }
        tail20:;
        {
            u64 t39 = (u64)&((f32*)(v46))[v47];
            u64 m95;
            if (m94 == t39) {
                m95 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v49 = At<u64>((void*)v1, 0xB0);
                u64 t40 = (u64)(m94 - v46);
                u64 t41 = (u64)(v49 + t40);
                m95 = t41;
            }
            m98 = m95;
        }
        tail21:;
        u32 v50 = At<u32>((void*)m98, 0x0);
        u64 m114;
        u64 m106;
        u64 m112;
        if ((u32)(v50 + 0x1u) == 0) {
            m106 = m89;
            goto tail22;
        }
        {
            u64 v51 = At<u64>(loc8, 0x38);
            u64 t42 = (u64)((u64)v50 & 0x1FFFFull);
            u64 t43 = (u64)&((Stride<16>*)(v51))[t42];
            u64 t44 = (u64)((u8*)t43) + 0x570160ull;
            u64 v52 = At<u64>((void*)t44, 0x0);
            if (v52 == 0) {
                m106 = m89;
                goto tail22;
            }
            u32 v53 = At<u32>((void*)v52, 0x18);
            if (v53 != v50) {
                m106 = m89;
                goto tail22;
            }
            u32 v54 = (u32)At<u8>((void*)v52, 0x1C);
            u32 t45 = (u32)(v54 & 0x6u);
            if (t45 != 0x2u) {
                m106 = m89;
                goto tail22;
            }
            u64 v55 = At<u64>((void*)v52, 0x0);
            u64 v56 = At<u64>((void*)v55, 0x10);
            u64 r4 = ((u64 (*)(u64))v56)(v52);
            if ((u32)r4 != 0xA7EB88F2u) {
                m106 = r4;
                goto tail22;
            }
            m114 = v52;
            m112 = r4;
            goto tail24;
        }
        tail22:;
        {
            m114 = 0x0;
            m112 = m106;
        }
        tail24:;
        u64 v57 = At<u64>((void*)v1, 0xF0);
        u64 v58 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        At<u64>(loc48, 0x28) = m114;
        u64 m117;
        u64 m121;
        if ((u32)v58 == 0) {
            m117 = v57;
            goto tail25;
        }
        {
            u64 t46 = (u64)(v58 << 2);
            u64 l10 = v57;
            u64 l11 = t46;
            for (;;) {
                u32 v59 = At<u32>((void*)l10, 0x0);
                if (v59 == 0x97EE0FEAu) {
                    m117 = l10;
                    goto tail25;
                } else {
                    u64 t47 = (u64)(l11 - 0x4ull);
                    if (l11 != 0x4ull) {
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        u64 nl11 = t47;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m121 = (u64)(u64)G_71013CE3C0;
            goto tail26;
        }
        tail25:;
        {
            u64 t48 = (u64)&((f32*)(v57))[v58];
            u64 m118;
            if (m117 == t48) {
                m118 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v60 = At<u64>((void*)v1, 0xB0);
                u64 t49 = (u64)(m117 - v57);
                u64 t50 = (u64)(v60 + t49);
                m118 = t50;
            }
            m121 = m118;
        }
        tail26:;
        u32 v61 = At<u32>((void*)m121, 0x0);
        At<u64>(loc8, 0x20) = m68;
        u64 m137;
        u64 m129;
        u64 m135;
        if ((u32)(v61 + 0x1u) == 0) {
            m129 = m112;
            goto tail27;
        }
        {
            u64 v62 = At<u64>(loc8, 0x38);
            u64 t51 = (u64)((u64)v61 & 0x1FFFFull);
            u64 t52 = (u64)&((Stride<16>*)(v62))[t51];
            u64 t53 = (u64)((u8*)t52) + 0x570160ull;
            u64 v63 = At<u64>((void*)t53, 0x0);
            if (v63 == 0) {
                m129 = m112;
                goto tail27;
            }
            u32 v64 = At<u32>((void*)v63, 0x18);
            if (v64 != v61) {
                m129 = m112;
                goto tail27;
            }
            u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
            u32 t54 = (u32)(v65 & 0x6u);
            if (t54 != 0x2u) {
                m129 = m112;
                goto tail27;
            }
            u64 v66 = At<u64>((void*)v63, 0x0);
            u64 v67 = At<u64>((void*)v66, 0x10);
            u64 r5 = ((u64 (*)(u64))v67)(v63);
            if ((u32)r5 != 0x97EE0FEAu) {
                m129 = r5;
                goto tail27;
            }
            m137 = v63;
            m135 = r5;
            goto tail29;
        }
        tail27:;
        {
            m137 = 0x0;
            m135 = m129;
        }
        tail29:;
        u64 v68 = At<u64>((void*)v1, 0xF0);
        u64 v69 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        At<u64>(loc48, 0x30) = m137;
        u64 m140;
        u64 m144;
        if ((u32)v69 == 0) {
            m140 = v68;
            goto tail30;
        }
        {
            u64 t55 = (u64)(v69 << 2);
            u64 l12 = v68;
            u64 l13 = t55;
            for (;;) {
                u32 v70 = At<u32>((void*)l12, 0x0);
                if (v70 == 0xD77368BBu) {
                    m140 = l12;
                    goto tail30;
                } else {
                    u64 t56 = (u64)(l13 - 0x4ull);
                    if (l13 != 0x4ull) {
                        u64 nl12 = (u64)((u64)l12 + 0x4);
                        u64 nl13 = t56;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m144 = (u64)(u64)G_71013CE3C0;
            goto tail31;
        }
        tail30:;
        {
            u64 t57 = (u64)&((f32*)(v68))[v69];
            u64 m141;
            if (m140 == t57) {
                m141 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v71 = At<u64>((void*)v1, 0xB0);
                u64 t58 = (u64)(m140 - v68);
                u64 t59 = (u64)(v71 + t58);
                m141 = t59;
            }
            m144 = m141;
        }
        tail31:;
        u32 v72 = At<u32>((void*)m144, 0x0);
        u64 m161;
        u64 m152;
        u64 m159;
        if ((u32)(v72 + 0x1u) == 0) {
            m152 = m135;
            goto tail32;
        }
        {
            u64 v73 = At<u64>(loc8, 0x38);
            u64 t60 = (u64)((u64)v72 & 0x1FFFFull);
            u64 t61 = (u64)&((Stride<16>*)(v73))[t60];
            u64 t62 = (u64)((u8*)t61) + 0x570160ull;
            u64 v74 = At<u64>((void*)t62, 0x0);
            if (v74 == 0) {
                m152 = m135;
                goto tail32;
            }
            u32 v75 = At<u32>((void*)v74, 0x18);
            if (v75 != v72) {
                m152 = m135;
                goto tail32;
            }
            u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
            u32 t63 = (u32)(v76 & 0x6u);
            if (t63 != 0x2u) {
                m152 = m135;
                goto tail32;
            }
            u64 v77 = At<u64>((void*)v74, 0x0);
            u64 v78 = At<u64>((void*)v77, 0x10);
            u64 r6 = ((u64 (*)(u64))v78)(v74);
            if ((u32)r6 != 0xD77368BBu) {
                m152 = r6;
                goto tail32;
            }
            m161 = v74;
            m159 = r6;
            goto tail34;
        }
        tail32:;
        {
            m161 = 0x0;
            m159 = m152;
        }
        tail34:;
        At<u64>(loc48, 0x38) = m161;
        u64 m1840;
        if (m161 == 0) {
            m1840 = m159;
        } else {
            u64 m1829;
            if (m22 == 0) {
                m1829 = m159;
            } else {
                u64 m1818;
                if (m45 == 0) {
                    m1818 = m159;
                } else {
                    u64 v79 = At<u64>(loc8, 0x20);
                    u64 m1807;
                    if (v79 == 0) {
                        m1807 = m159;
                    } else {
                        u64 m1796;
                        if (m91 == 0) {
                            m1796 = m159;
                        } else {
                            u64 m1785;
                            if (m114 == 0) {
                                m1785 = m159;
                            } else {
                                u64 m1774;
                                if (m137 == 0) {
                                    m1774 = m159;
                                } else {
                                    u64 v80 = self->mUnk30;
                                    v4f t64 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    u32 v81 = At<u32>((void*)v1, 0xF8);
                                    At<u64>(loc8, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 0);
                                    At<u64>(loc8, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 1);
                                    u64 m168;
                                    u64 m169;
                                    u64 m167;
                                    u64 m174;
                                    u64 m182;
                                    u64 m198;
                                    u32 m199;
                                    [[gnu::nodebug]] f32 m210;
                                    [[gnu::nodebug]] f32 m208;
                                    [[gnu::nodebug]] f32 m206;
                                    [[gnu::nodebug]] f32 m227;
                                    [[gnu::nodebug]] f32 m205;
                                    [[gnu::nodebug]] f32 m224;
                                    [[gnu::nodebug]] f32 m243;
                                    [[gnu::nodebug]] f32 m214;
                                    [[gnu::nodebug]] f32 m233;
                                    [[gnu::nodebug]] f32 m252;
                                    [[gnu::nodebug]] f32 m223;
                                    [[gnu::nodebug]] f32 m242;
                                    [[gnu::nodebug]] f32 m211;
                                    [[gnu::nodebug]] f32 m230;
                                    [[gnu::nodebug]] f32 m249;
                                    [[gnu::nodebug]] f32 m204;
                                    [[gnu::nodebug]] f32 m222;
                                    [[gnu::nodebug]] f32 m241;
                                    [[gnu::nodebug]] f32 m212;
                                    [[gnu::nodebug]] f32 m231;
                                    [[gnu::nodebug]] f32 m250;
                                    [[gnu::nodebug]] f32 m202;
                                    [[gnu::nodebug]] f32 m220;
                                    [[gnu::nodebug]] f32 m239;
                                    [[gnu::nodebug]] f32 m213;
                                    [[gnu::nodebug]] f32 m232;
                                    [[gnu::nodebug]] f32 m251;
                                    [[gnu::nodebug]] f32 m244;
                                    [[gnu::nodebug]] f32 m207;
                                    [[gnu::nodebug]] f32 m226;
                                    [[gnu::nodebug]] f32 m245;
                                    [[gnu::nodebug]] f32 m203;
                                    [[gnu::nodebug]] f32 m221;
                                    [[gnu::nodebug]] f32 m240;
                                    [[gnu::nodebug]] f32 m229;
                                    [[gnu::nodebug]] f32 m248;
                                    if (v81 == 0) {
                                        goto tail35;
                                    } else {
                                        u64 v82 = At<u64>((void*)v1, 0x120);
                                        u64 v83 = At<u64>((void*)v82, 0x0);
                                        if (v83 == 0) {
                                            goto tail35;
                                        } else {
                                            m182 = v83;
                                            goto tail38;
                                        }
                                    }
                                    tail35:;
                                    {
                                        u64 v84 = At<u64>((void*)v1, 0xD0);
                                        u64 v85 = (u64)(s32)At<u32>((void*)v1, 0xC8);
                                        if ((u32)v85 == 0) {
                                            m168 = v84;
                                            m169 = v85;
                                            m167 = v84;
                                            goto tail36;
                                        }
                                        u64 t65 = (u64)(v85 << 2);
                                        u64 l14 = v84;
                                        u64 l15 = t65;
                                        for (;;) {
                                            u32 v86 = At<u32>((void*)l14, 0x0);
                                            if (v86 == 0xDF31EC16u) {
                                                m168 = v84;
                                                m169 = v85;
                                                m167 = l14;
                                                goto tail36;
                                            } else {
                                                u64 t66 = (u64)(l15 - 0x4ull);
                                                if (l15 != 0x4ull) {
                                                    u64 nl14 = (u64)((u64)l14 + 0x4);
                                                    u64 nl15 = t66;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m174 = (u64)(u64)G_71013CE3C0;
                                        goto tail37;
                                    }
                                    tail36:;
                                    {
                                        u64 t67 = (u64)&((f32*)(m168))[m169];
                                        u64 m170;
                                        if (m167 != t67) {
                                            u64 v87 = At<u64>((void*)v1, 0xB0);
                                            u64 t68 = (u64)(m167 - m168);
                                            u64 t69 = (u64)(v87 + t68);
                                            m170 = t69;
                                        } else {
                                            m170 = (u64)(u64)G_71013CE3C0;
                                        }
                                        m174 = m170;
                                        goto tail37;
                                    }
                                    tail37:;
                                    {
                                        u32 v88 = At<u32>((void*)m174, 0x0);
                                        if ((u32)(v88 + 0x1u) == 0) {
                                            goto tail43;
                                        } else {
                                            u64 v89 = At<u64>(loc8, 0x38);
                                            u64 t70 = (u64)((u64)v88 & 0x1FFFFull);
                                            u64 t71 = (u64)&((Stride<16>*)(v89))[t70];
                                            u64 t72 = (u64)((u8*)t71) + 0x570160ull;
                                            u64 v90 = At<u64>((void*)t72, 0x0);
                                            if (v90 == 0) {
                                                goto tail43;
                                            } else {
                                                u32 v91 = At<u32>((void*)v90, 0x18);
                                                if (v91 != v88) {
                                                    goto tail43;
                                                } else {
                                                    u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
                                                    u32 t73 = (u32)(v92 & 0x6u);
                                                    if (t73 != 0x2u) {
                                                        goto tail43;
                                                    } else {
                                                        u64 v93 = At<u64>((void*)v90, 0x0);
                                                        u64 v94 = At<u64>((void*)v93, 0x10);
                                                        u64 r7 = ((u64 (*)(u64, f32))v94)(v90, vgetq_lane_f32(t64, 0));
                                                        if ((u32)r7 == 0xDF31EC16u) {
                                                            u64 v95 = At<u64>((void*)v90, 0x148);
                                                            if (v95 != 0) {
                                                                m182 = v95;
                                                                goto tail38;
                                                            } else {
                                                                goto tail43;
                                                            }
                                                        } else {
                                                            goto tail43;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail38:;
                                    {
                                        u64 v96 = At<u64>((void*)m182, 0x0);
                                        u64 v97 = At<u64>((void*)v96, 0x90);
                                        u64 r8 = ((u64 (*)(u64, f32))v97)(m182, JUNK_S(0));
                                        if (r8 == 0) {
                                            goto tail43;
                                        } else {
                                            u32 v98 = At<u32>((void*)v80, 0x18);
                                            u32 m189;
                                            if ((s32)v98 < (s32)0x1u) {
                                                m189 = 0x811C9DC5;
                                            } else {
                                                u64 v99 = At<u64>((void*)v80, 0x8);
                                                u32 m187;
                                                u64 l16 = v99;
                                                u64 l17 = 0x811C9DC5;
                                                u64 l18 = (u64)v98;
                                                for (;;) {
                                                    u32 v100 = (u32)At<u8>((void*)l16, 0x0);
                                                    u32 t74 = (u32)((u32)l18 - 0x1u);
                                                    u32 t75 = (u32)((u32)l17 ^ v100);
                                                    u32 t76 = (u32)(t75 * 0x1000193u);
                                                    if ((u32)l18 != 0x1u) {
                                                        u64 nl16 = (u64)((u64)l16 + 0x1);
                                                        u64 nl17 = (u64)t76;
                                                        u64 nl18 = (u64)t74;
                                                        l16 = nl16;
                                                        l17 = nl17;
                                                        l18 = nl18;
                                                        continue;
                                                    } else {
                                                        m187 = t76;
                                                        break;
                                                    }
                                                }
                                                m189 = m187;
                                            }
                                            m198 = r8;
                                            m199 = m189;
                                            goto tail39;
                                        }
                                    }
                                    tail39:;
                                    {
                                        u64 v101 = At<u64>((void*)m198, 0x8);
                                        u64 v102 = At<u64>((void*)v101, 0x18);
                                        u64 v103 = At<u64>((void*)v102, 0x18);
                                        u64 v104 = At<u64>((void*)v103, 0x8);
                                        u32 v105 = (u32)At<u16>((void*)v104, 0x0);
                                        if ((u64)v105 == 0) {
                                            goto tail43;
                                        } else {
                                            u64 l19 = (u64)v105;
                                            u64 l20 = (u64)((u64)v103 + 0x10);
                                            u64 l21 = (u64)((u64)v104 + 0x8);
                                            for (;;) {
                                                u32 v106 = At<u32>((void*)l21, 0x0);
                                                if (v106 == m199) {
                                                    u32 v107 = At<u32>((void*)l20, 0x0);
                                                    if ((u32)(v107 + 0x1u) == 0) {
                                                        goto tail43;
                                                    } else {
                                                        Fn_71000A79A0(m198);
                                                        new ((loc90 + 0x0)) Result(Fn_NodeMatrixA7714(m198, (u64)v107));
                                                        f32 v108 = At<f32>(loc90, 0x10);
                                                        f32 v109 = At<f32>(loc90, 0x14);
                                                        f32 v110 = At<f32>(loc90, 0x0);
                                                        [[gnu::nodebug]] f32 t77 = v108 * v108;
                                                        [[gnu::nodebug]] f32 t78 = __builtin_elementwise_fma(v110, v110, t77);
                                                        f32 v111 = At<f32>(loc90, 0x4);
                                                        f32 v112 = At<f32>(loc90, 0x8);
                                                        f32 v113 = At<f32>(loc90, 0x18);
                                                        f32 v114 = At<f32>(loc90, 0x20);
                                                        f32 v115 = At<f32>(loc90, 0x24);
                                                        [[gnu::nodebug]] f32 t79 = v113 * v113;
                                                        [[gnu::nodebug]] f32 t80 = __builtin_elementwise_fma(v112, v112, t79);
                                                        [[gnu::nodebug]] f32 t81 = __builtin_elementwise_fma(v114, v114, t78);
                                                        [[gnu::nodebug]] f32 t82 = v109 * v109;
                                                        [[gnu::nodebug]] f32 t83 = __builtin_elementwise_fma(v111, v111, t82);
                                                        [[gnu::nodebug]] f32 t84 = __builtin_elementwise_fma(v115, v115, t83);
                                                        f32 v116 = At<f32>(loc90, 0x28);
                                                        [[gnu::nodebug]] f32 m201;
                                                        if (!(t81 > 0.0f)) {
                                                            m201 = 0.0f;
                                                        } else {
                                                            u64 v117 = At<u64>(loc8, 0x28);
                                                            u64 v118 = At<u64>(loc8, 0x30);
                                                            f64 v119 = At<f64>(G_71013BF2E0, 0);
                                                            v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 0);
                                                            v4f t86 = vcombine_f32(vget_low_f32(vmaxq_f32(t85, vreinterpretq_f32_f64(vsetq_lane_f64(v119, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t87 = vcombine_f32(vrsqrte_f32(vget_low_f32(t86)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                                                            v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                                                            v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t91)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] f32 t94 = t81 * vgetq_lane_f32(t93, 0);
                                                            m201 = t94;
                                                        }
                                                        m210 = v116;
                                                        m208 = t80;
                                                        m206 = t84;
                                                        m205 = m201;
                                                        m214 = v114;
                                                        m211 = v115;
                                                        m204 = v110;
                                                        m212 = v111;
                                                        m202 = v108;
                                                        m213 = v109;
                                                        m207 = v113;
                                                        m203 = v112;
                                                        goto tail40;
                                                    }
                                                } else {
                                                    u64 t95 = (u64)(l19 - 0x1ull);
                                                    if (l19 != 0x1ull) {
                                                        u64 nl19 = t95;
                                                        u64 nl20 = (u64)((u64)l20 + 0x4);
                                                        u64 nl21 = (u64)((u64)l21 + 0x4);
                                                        l19 = nl19;
                                                        l20 = nl20;
                                                        l21 = nl21;
                                                        continue;
                                                    } else {
                                                        goto tail43;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail40:;
                                    {
                                        [[gnu::nodebug]] f32 t96 = __builtin_elementwise_fma(m210, m210, m208);
                                        [[gnu::nodebug]] f32 m218;
                                        if (!(m206 > 0.0f)) {
                                            m218 = 0.0f;
                                        } else {
                                            u64 v120 = At<u64>(loc8, 0x28);
                                            u64 v121 = At<u64>(loc8, 0x30);
                                            f64 v122 = At<f64>(G_71013BF2E0, 0);
                                            v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m206, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), 0);
                                            v4f t98 = vcombine_f32(vget_low_f32(vmaxq_f32(t97, vreinterpretq_f32_f64(vsetq_lane_f64(v122, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t99 = vcombine_f32(vrsqrte_f32(vget_low_f32(t98)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                                            v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                                            v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t103)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t106 = m206 * vgetq_lane_f32(t105, 0);
                                            m218 = t106;
                                        }
                                        m227 = t96;
                                        m224 = m205;
                                        m233 = m214;
                                        m223 = m218;
                                        m230 = m211;
                                        m222 = m204;
                                        m231 = m212;
                                        m220 = m202;
                                        m232 = m213;
                                        m226 = m207;
                                        m221 = m203;
                                        m229 = m210;
                                        goto tail41;
                                    }
                                    tail41:;
                                    {
                                        [[gnu::nodebug]] f32 m237;
                                        if (!(m227 > 0.0f)) {
                                            m237 = 0.0f;
                                        } else {
                                            u64 v123 = At<u64>(loc8, 0x28);
                                            u64 v124 = At<u64>(loc8, 0x30);
                                            f64 v125 = At<f64>(G_71013BF2E0, 0);
                                            v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m227, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v123), vcreate_u64(v124))), 0);
                                            v4f t108 = vcombine_f32(vget_low_f32(vmaxq_f32(t107, vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t109 = vcombine_f32(vrsqrte_f32(vget_low_f32(t108)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
                                            v4f t111 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
                                            v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t113)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t116 = m227 * vgetq_lane_f32(t115, 0);
                                            m237 = t116;
                                        }
                                        m243 = m224;
                                        m252 = m233;
                                        m242 = m223;
                                        m249 = m230;
                                        m241 = m222;
                                        m250 = m231;
                                        m239 = m220;
                                        m251 = m232;
                                        m244 = m237;
                                        m245 = m226;
                                        m240 = m221;
                                        m248 = m229;
                                        goto tail42;
                                    }
                                    tail42:;
                                    {
                                        f32 t117 = 1.0f / m243;
                                        [[gnu::nodebug]] f32 t118 = m252 * t117;
                                        f32 t119 = 1.0f / m242;
                                        [[gnu::nodebug]] f32 t120 = m249 * t119;
                                        [[gnu::nodebug]] f32 t121 = m241 * t117;
                                        [[gnu::nodebug]] f32 t122 = m250 * t119;
                                        [[gnu::nodebug]] f32 t123 = m239 * t117;
                                        At<f32>(loc90, 0x20) = t118;
                                        At<f32>(loc90, 0x24) = t120;
                                        At<f32>(loc90, 0x0) = t121;
                                        At<f32>(loc90, 0x4) = t122;
                                        [[gnu::nodebug]] f32 t124 = m251 * t119;
                                        At<f32>(loc90, 0x10) = t123;
                                        At<f32>(loc90, 0x14) = t124;
                                        f32 t125 = 1.0f / m244;
                                        [[gnu::nodebug]] f32 t126 = m245 * t125;
                                        [[gnu::nodebug]] f32 t127 = m240 * t125;
                                        At<f32>(loc90, 0x18) = t126;
                                        [[gnu::nodebug]] f32 t128 = m248 * t125;
                                        At<f32>(loc90, 0x8) = t127;
                                        At<f32>(loc90, 0x28) = t128;
                                        goto tail45;
                                    }
                                    tail43:;
                                    {
                                        u64 v126 = At<u64>((void*)v1, 0x38);
                                        Fn_memcpy((loc90 + 0x0), v126, 0x30);
                                        goto tail45;
                                    }
                                    tail45:;
                                    Fn_memcpy((u8*)self + 0x17C, (u64)(u64)(loc90 + 0x0), 0x30);
                                    u64 v127 = self->mUnk30;
                                    u32 v128 = At<u32>((void*)v1, 0xF8);
                                    u64 m278;
                                    u64 m279;
                                    u64 m277;
                                    u64 m284;
                                    u64 m292;
                                    u64 m308;
                                    u32 m309;
                                    [[gnu::nodebug]] f32 m320;
                                    [[gnu::nodebug]] f32 m318;
                                    [[gnu::nodebug]] f32 m316;
                                    [[gnu::nodebug]] f32 m337;
                                    [[gnu::nodebug]] f32 m315;
                                    [[gnu::nodebug]] f32 m334;
                                    [[gnu::nodebug]] f32 m353;
                                    [[gnu::nodebug]] f32 m324;
                                    [[gnu::nodebug]] f32 m343;
                                    [[gnu::nodebug]] f32 m362;
                                    [[gnu::nodebug]] f32 m333;
                                    [[gnu::nodebug]] f32 m352;
                                    [[gnu::nodebug]] f32 m321;
                                    [[gnu::nodebug]] f32 m340;
                                    [[gnu::nodebug]] f32 m359;
                                    [[gnu::nodebug]] f32 m314;
                                    [[gnu::nodebug]] f32 m332;
                                    [[gnu::nodebug]] f32 m351;
                                    [[gnu::nodebug]] f32 m322;
                                    [[gnu::nodebug]] f32 m341;
                                    [[gnu::nodebug]] f32 m360;
                                    [[gnu::nodebug]] f32 m312;
                                    [[gnu::nodebug]] f32 m330;
                                    [[gnu::nodebug]] f32 m349;
                                    [[gnu::nodebug]] f32 m323;
                                    [[gnu::nodebug]] f32 m342;
                                    [[gnu::nodebug]] f32 m361;
                                    [[gnu::nodebug]] f32 m354;
                                    [[gnu::nodebug]] f32 m317;
                                    [[gnu::nodebug]] f32 m336;
                                    [[gnu::nodebug]] f32 m355;
                                    [[gnu::nodebug]] f32 m313;
                                    [[gnu::nodebug]] f32 m331;
                                    [[gnu::nodebug]] f32 m350;
                                    [[gnu::nodebug]] f32 m339;
                                    [[gnu::nodebug]] f32 m358;
                                    if (v128 == 0) {
                                        goto tail53;
                                    } else {
                                        u64 v129 = At<u64>((void*)v1, 0x120);
                                        u64 v130 = At<u64>((void*)v129, 0x0);
                                        if (v130 == 0) {
                                            goto tail53;
                                        } else {
                                            m292 = v130;
                                            goto tail56;
                                        }
                                    }
                                    tail53:;
                                    {
                                        u64 v131 = At<u64>((void*)v1, 0xD0);
                                        u64 v132 = (u64)(s32)At<u32>((void*)v1, 0xC8);
                                        if ((u32)v132 == 0) {
                                            m278 = v131;
                                            m279 = v132;
                                            m277 = v131;
                                            goto tail54;
                                        }
                                        u64 t129 = (u64)(v132 << 2);
                                        u64 l22 = v131;
                                        u64 l23 = t129;
                                        for (;;) {
                                            u32 v133 = At<u32>((void*)l22, 0x0);
                                            if (v133 == 0xDF31EC16u) {
                                                m278 = v131;
                                                m279 = v132;
                                                m277 = l22;
                                                goto tail54;
                                            } else {
                                                u64 t130 = (u64)(l23 - 0x4ull);
                                                if (l23 != 0x4ull) {
                                                    u64 nl22 = (u64)((u64)l22 + 0x4);
                                                    u64 nl23 = t130;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m284 = (u64)(u64)G_71013CE3C0;
                                        goto tail55;
                                    }
                                    tail54:;
                                    {
                                        u64 t131 = (u64)&((f32*)(m278))[m279];
                                        u64 m280;
                                        if (m277 != t131) {
                                            u64 v134 = At<u64>((void*)v1, 0xB0);
                                            u64 t132 = (u64)(m277 - m278);
                                            u64 t133 = (u64)(v134 + t132);
                                            m280 = t133;
                                        } else {
                                            m280 = (u64)(u64)G_71013CE3C0;
                                        }
                                        m284 = m280;
                                        goto tail55;
                                    }
                                    tail55:;
                                    {
                                        u32 v135 = At<u32>((void*)m284, 0x0);
                                        if ((u32)(v135 + 0x1u) == 0) {
                                            goto tail61;
                                        } else {
                                            u64 v136 = At<u64>(loc8, 0x38);
                                            u64 t134 = (u64)((u64)v135 & 0x1FFFFull);
                                            u64 t135 = (u64)&((Stride<16>*)(v136))[t134];
                                            u64 t136 = (u64)((u8*)t135) + 0x570160ull;
                                            u64 v137 = At<u64>((void*)t136, 0x0);
                                            if (v137 == 0) {
                                                goto tail61;
                                            } else {
                                                u32 v138 = At<u32>((void*)v137, 0x18);
                                                if (v138 != v135) {
                                                    goto tail61;
                                                } else {
                                                    u32 v139 = (u32)At<u8>((void*)v137, 0x1C);
                                                    u32 t137 = (u32)(v139 & 0x6u);
                                                    if (t137 != 0x2u) {
                                                        goto tail61;
                                                    } else {
                                                        u64 v140 = At<u64>((void*)v137, 0x0);
                                                        u64 v141 = At<u64>((void*)v140, 0x10);
                                                        u64 r13 = ((u64 (*)(u64))v141)(v137);
                                                        if ((u32)r13 == 0xDF31EC16u) {
                                                            u64 v142 = At<u64>((void*)v137, 0x148);
                                                            if (v142 != 0) {
                                                                m292 = v142;
                                                                goto tail56;
                                                            } else {
                                                                goto tail61;
                                                            }
                                                        } else {
                                                            goto tail61;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail56:;
                                    {
                                        u64 v143 = At<u64>((void*)m292, 0x0);
                                        u64 v144 = At<u64>((void*)v143, 0x90);
                                        u64 r14 = ((u64 (*)(u64))v144)(m292);
                                        if (r14 == 0) {
                                            goto tail61;
                                        } else {
                                            u32 v145 = At<u32>((void*)v127, 0x30);
                                            u32 m299;
                                            if ((s32)v145 < (s32)0x1u) {
                                                m299 = 0x811C9DC5;
                                            } else {
                                                u64 v146 = At<u64>((void*)v127, 0x20);
                                                u32 m297;
                                                u64 l24 = v146;
                                                u64 l25 = 0x811C9DC5;
                                                u64 l26 = (u64)v145;
                                                for (;;) {
                                                    u32 v147 = (u32)At<u8>((void*)l24, 0x0);
                                                    u32 t138 = (u32)((u32)l26 - 0x1u);
                                                    u32 t139 = (u32)((u32)l25 ^ v147);
                                                    u32 t140 = (u32)(t139 * 0x1000193u);
                                                    if ((u32)l26 != 0x1u) {
                                                        u64 nl24 = (u64)((u64)l24 + 0x1);
                                                        u64 nl25 = (u64)t140;
                                                        u64 nl26 = (u64)t138;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        l26 = nl26;
                                                        continue;
                                                    } else {
                                                        m297 = t140;
                                                        break;
                                                    }
                                                }
                                                m299 = m297;
                                            }
                                            m308 = r14;
                                            m309 = m299;
                                            goto tail57;
                                        }
                                    }
                                    tail57:;
                                    {
                                        u64 v148 = At<u64>((void*)m308, 0x8);
                                        u64 v149 = At<u64>((void*)v148, 0x18);
                                        u64 v150 = At<u64>((void*)v149, 0x18);
                                        u64 v151 = At<u64>((void*)v150, 0x8);
                                        u32 v152 = (u32)At<u16>((void*)v151, 0x0);
                                        if ((u64)v152 == 0) {
                                            goto tail61;
                                        } else {
                                            u64 l27 = (u64)v152;
                                            u64 l28 = (u64)((u64)v150 + 0x10);
                                            u64 l29 = (u64)((u64)v151 + 0x8);
                                            for (;;) {
                                                u32 v153 = At<u32>((void*)l29, 0x0);
                                                if (v153 == m309) {
                                                    u32 v154 = At<u32>((void*)l28, 0x0);
                                                    if ((u32)(v154 + 0x1u) == 0) {
                                                        goto tail61;
                                                    } else {
                                                        Fn_71000A79A0(m308);
                                                        new ((loc90 + 0x0)) Result(Fn_NodeMatrixA7714(m308, (u64)v154));
                                                        f32 v155 = At<f32>(loc90, 0x10);
                                                        f32 v156 = At<f32>(loc90, 0x14);
                                                        f32 v157 = At<f32>(loc90, 0x0);
                                                        [[gnu::nodebug]] f32 t141 = v155 * v155;
                                                        [[gnu::nodebug]] f32 t142 = __builtin_elementwise_fma(v157, v157, t141);
                                                        f32 v158 = At<f32>(loc90, 0x4);
                                                        f32 v159 = At<f32>(loc90, 0x8);
                                                        f32 v160 = At<f32>(loc90, 0x18);
                                                        f32 v161 = At<f32>(loc90, 0x20);
                                                        f32 v162 = At<f32>(loc90, 0x24);
                                                        [[gnu::nodebug]] f32 t143 = v160 * v160;
                                                        [[gnu::nodebug]] f32 t144 = __builtin_elementwise_fma(v159, v159, t143);
                                                        [[gnu::nodebug]] f32 t145 = __builtin_elementwise_fma(v161, v161, t142);
                                                        [[gnu::nodebug]] f32 t146 = v156 * v156;
                                                        [[gnu::nodebug]] f32 t147 = __builtin_elementwise_fma(v158, v158, t146);
                                                        [[gnu::nodebug]] f32 t148 = __builtin_elementwise_fma(v162, v162, t147);
                                                        f32 v163 = At<f32>(loc90, 0x28);
                                                        [[gnu::nodebug]] f32 m311;
                                                        if (!(t145 > 0.0f)) {
                                                            m311 = 0.0f;
                                                        } else {
                                                            u64 v164 = At<u64>(loc8, 0x28);
                                                            u64 v165 = At<u64>(loc8, 0x30);
                                                            f64 v166 = At<f64>(G_71013BF2E0, 0);
                                                            v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t145, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v164), vcreate_u64(v165))), 0);
                                                            v4f t150 = vcombine_f32(vget_low_f32(vmaxq_f32(t149, vreinterpretq_f32_f64(vsetq_lane_f64(v166, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t151 = vcombine_f32(vrsqrte_f32(vget_low_f32(t150)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                                                            v4f t153 = vcombine_f32(vrsqrts_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
                                                            v4f t156 = vcombine_f32(vrsqrts_f32(vget_low_f32(t150), vget_low_f32(t155)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] f32 t158 = t145 * vgetq_lane_f32(t157, 0);
                                                            m311 = t158;
                                                        }
                                                        m320 = v163;
                                                        m318 = t144;
                                                        m316 = t148;
                                                        m315 = m311;
                                                        m324 = v161;
                                                        m321 = v162;
                                                        m314 = v157;
                                                        m322 = v158;
                                                        m312 = v155;
                                                        m323 = v156;
                                                        m317 = v160;
                                                        m313 = v159;
                                                        goto tail58;
                                                    }
                                                } else {
                                                    u64 t159 = (u64)(l27 - 0x1ull);
                                                    if (l27 != 0x1ull) {
                                                        u64 nl27 = t159;
                                                        u64 nl28 = (u64)((u64)l28 + 0x4);
                                                        u64 nl29 = (u64)((u64)l29 + 0x4);
                                                        l27 = nl27;
                                                        l28 = nl28;
                                                        l29 = nl29;
                                                        continue;
                                                    } else {
                                                        goto tail61;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail58:;
                                    {
                                        [[gnu::nodebug]] f32 t160 = __builtin_elementwise_fma(m320, m320, m318);
                                        [[gnu::nodebug]] f32 m328;
                                        if (!(m316 > 0.0f)) {
                                            m328 = 0.0f;
                                        } else {
                                            u64 v167 = At<u64>(loc8, 0x28);
                                            u64 v168 = At<u64>(loc8, 0x30);
                                            f64 v169 = At<f64>(G_71013BF2E0, 0);
                                            v4f t161 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m316, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v167), vcreate_u64(v168))), 0);
                                            v4f t162 = vcombine_f32(vget_low_f32(vmaxq_f32(t161, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t163 = vcombine_f32(vrsqrte_f32(vget_low_f32(t162)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t163), vget_low_f32(t163)), vdup_n_f32(0));
                                            v4f t165 = vcombine_f32(vrsqrts_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t163), vget_low_f32(t165)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
                                            v4f t168 = vcombine_f32(vrsqrts_f32(vget_low_f32(t162), vget_low_f32(t167)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t168)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t170 = m316 * vgetq_lane_f32(t169, 0);
                                            m328 = t170;
                                        }
                                        m337 = t160;
                                        m334 = m315;
                                        m343 = m324;
                                        m333 = m328;
                                        m340 = m321;
                                        m332 = m314;
                                        m341 = m322;
                                        m330 = m312;
                                        m342 = m323;
                                        m336 = m317;
                                        m331 = m313;
                                        m339 = m320;
                                        goto tail59;
                                    }
                                    tail59:;
                                    {
                                        [[gnu::nodebug]] f32 m347;
                                        if (!(m337 > 0.0f)) {
                                            m347 = 0.0f;
                                        } else {
                                            u64 v170 = At<u64>(loc8, 0x28);
                                            u64 v171 = At<u64>(loc8, 0x30);
                                            f64 v172 = At<f64>(G_71013BF2E0, 0);
                                            v4f t171 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m337, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v170), vcreate_u64(v171))), 0);
                                            v4f t172 = vcombine_f32(vget_low_f32(vmaxq_f32(t171, vreinterpretq_f32_f64(vsetq_lane_f64(v172, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t173 = vcombine_f32(vrsqrte_f32(vget_low_f32(t172)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
                                            v4f t175 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
                                            v4f t178 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t177)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t178)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t180 = m337 * vgetq_lane_f32(t179, 0);
                                            m347 = t180;
                                        }
                                        m353 = m334;
                                        m362 = m343;
                                        m352 = m333;
                                        m359 = m340;
                                        m351 = m332;
                                        m360 = m341;
                                        m349 = m330;
                                        m361 = m342;
                                        m354 = m347;
                                        m355 = m336;
                                        m350 = m331;
                                        m358 = m339;
                                        goto tail60;
                                    }
                                    tail60:;
                                    {
                                        f32 t181 = 1.0f / m353;
                                        [[gnu::nodebug]] f32 t182 = m362 * t181;
                                        f32 t183 = 1.0f / m352;
                                        [[gnu::nodebug]] f32 t184 = m359 * t183;
                                        [[gnu::nodebug]] f32 t185 = m351 * t181;
                                        [[gnu::nodebug]] f32 t186 = m360 * t183;
                                        [[gnu::nodebug]] f32 t187 = m349 * t181;
                                        At<f32>(loc90, 0x20) = t182;
                                        At<f32>(loc90, 0x24) = t184;
                                        At<f32>(loc90, 0x0) = t185;
                                        At<f32>(loc90, 0x4) = t186;
                                        [[gnu::nodebug]] f32 t188 = m361 * t183;
                                        At<f32>(loc90, 0x10) = t187;
                                        At<f32>(loc90, 0x14) = t188;
                                        f32 t189 = 1.0f / m354;
                                        [[gnu::nodebug]] f32 t190 = m355 * t189;
                                        [[gnu::nodebug]] f32 t191 = m350 * t189;
                                        At<f32>(loc90, 0x18) = t190;
                                        [[gnu::nodebug]] f32 t192 = m358 * t189;
                                        At<f32>(loc90, 0x8) = t191;
                                        At<f32>(loc90, 0x28) = t192;
                                        goto tail63;
                                    }
                                    tail61:;
                                    {
                                        u64 v173 = At<u64>((void*)v1, 0x38);
                                        Fn_memcpy((loc90 + 0x0), v173, 0x30);
                                        goto tail63;
                                    }
                                    tail63:;
                                    Fn_memcpy((u8*)self + 0x1AC, (u64)(u64)(loc90 + 0x0), 0x30);
                                    u64 v174 = self->mUnk30;
                                    u32 v175 = At<u32>((void*)v1, 0xF8);
                                    u64 m388;
                                    u64 m389;
                                    u64 m387;
                                    u64 m394;
                                    u64 m402;
                                    u64 m418;
                                    u32 m419;
                                    [[gnu::nodebug]] f32 m430;
                                    [[gnu::nodebug]] f32 m428;
                                    [[gnu::nodebug]] f32 m426;
                                    [[gnu::nodebug]] f32 m447;
                                    [[gnu::nodebug]] f32 m425;
                                    [[gnu::nodebug]] f32 m444;
                                    [[gnu::nodebug]] f32 m463;
                                    [[gnu::nodebug]] f32 m434;
                                    [[gnu::nodebug]] f32 m453;
                                    [[gnu::nodebug]] f32 m472;
                                    [[gnu::nodebug]] f32 m443;
                                    [[gnu::nodebug]] f32 m462;
                                    [[gnu::nodebug]] f32 m431;
                                    [[gnu::nodebug]] f32 m450;
                                    [[gnu::nodebug]] f32 m469;
                                    [[gnu::nodebug]] f32 m424;
                                    [[gnu::nodebug]] f32 m442;
                                    [[gnu::nodebug]] f32 m461;
                                    [[gnu::nodebug]] f32 m432;
                                    [[gnu::nodebug]] f32 m451;
                                    [[gnu::nodebug]] f32 m470;
                                    [[gnu::nodebug]] f32 m422;
                                    [[gnu::nodebug]] f32 m440;
                                    [[gnu::nodebug]] f32 m459;
                                    [[gnu::nodebug]] f32 m433;
                                    [[gnu::nodebug]] f32 m452;
                                    [[gnu::nodebug]] f32 m471;
                                    [[gnu::nodebug]] f32 m464;
                                    [[gnu::nodebug]] f32 m427;
                                    [[gnu::nodebug]] f32 m446;
                                    [[gnu::nodebug]] f32 m465;
                                    [[gnu::nodebug]] f32 m423;
                                    [[gnu::nodebug]] f32 m441;
                                    [[gnu::nodebug]] f32 m460;
                                    [[gnu::nodebug]] f32 m449;
                                    [[gnu::nodebug]] f32 m468;
                                    if (v175 == 0) {
                                        goto tail71;
                                    } else {
                                        u64 v176 = At<u64>((void*)v1, 0x120);
                                        u64 v177 = At<u64>((void*)v176, 0x0);
                                        if (v177 == 0) {
                                            goto tail71;
                                        } else {
                                            m402 = v177;
                                            goto tail74;
                                        }
                                    }
                                    tail71:;
                                    {
                                        u64 v178 = At<u64>((void*)v1, 0xD0);
                                        u64 v179 = (u64)(s32)At<u32>((void*)v1, 0xC8);
                                        if ((u32)v179 == 0) {
                                            m388 = v178;
                                            m389 = v179;
                                            m387 = v178;
                                            goto tail72;
                                        }
                                        u64 t193 = (u64)(v179 << 2);
                                        u64 l30 = v178;
                                        u64 l31 = t193;
                                        for (;;) {
                                            u32 v180 = At<u32>((void*)l30, 0x0);
                                            if (v180 == 0xDF31EC16u) {
                                                m388 = v178;
                                                m389 = v179;
                                                m387 = l30;
                                                goto tail72;
                                            } else {
                                                u64 t194 = (u64)(l31 - 0x4ull);
                                                if (l31 != 0x4ull) {
                                                    u64 nl30 = (u64)((u64)l30 + 0x4);
                                                    u64 nl31 = t194;
                                                    l30 = nl30;
                                                    l31 = nl31;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m394 = (u64)(u64)G_71013CE3C0;
                                        goto tail73;
                                    }
                                    tail72:;
                                    {
                                        u64 t195 = (u64)&((f32*)(m388))[m389];
                                        u64 m390;
                                        if (m387 != t195) {
                                            u64 v181 = At<u64>((void*)v1, 0xB0);
                                            u64 t196 = (u64)(m387 - m388);
                                            u64 t197 = (u64)(v181 + t196);
                                            m390 = t197;
                                        } else {
                                            m390 = (u64)(u64)G_71013CE3C0;
                                        }
                                        m394 = m390;
                                        goto tail73;
                                    }
                                    tail73:;
                                    {
                                        u32 v182 = At<u32>((void*)m394, 0x0);
                                        if ((u32)(v182 + 0x1u) == 0) {
                                            goto tail79;
                                        } else {
                                            u64 v183 = At<u64>(loc8, 0x38);
                                            u64 t198 = (u64)((u64)v182 & 0x1FFFFull);
                                            u64 t199 = (u64)&((Stride<16>*)(v183))[t198];
                                            u64 t200 = (u64)((u8*)t199) + 0x570160ull;
                                            u64 v184 = At<u64>((void*)t200, 0x0);
                                            if (v184 == 0) {
                                                goto tail79;
                                            } else {
                                                u32 v185 = At<u32>((void*)v184, 0x18);
                                                if (v185 != v182) {
                                                    goto tail79;
                                                } else {
                                                    u32 v186 = (u32)At<u8>((void*)v184, 0x1C);
                                                    u32 t201 = (u32)(v186 & 0x6u);
                                                    if (t201 != 0x2u) {
                                                        goto tail79;
                                                    } else {
                                                        u64 v187 = At<u64>((void*)v184, 0x0);
                                                        u64 v188 = At<u64>((void*)v187, 0x10);
                                                        u64 r19 = ((u64 (*)(u64))v188)(v184);
                                                        if ((u32)r19 == 0xDF31EC16u) {
                                                            u64 v189 = At<u64>((void*)v184, 0x148);
                                                            if (v189 != 0) {
                                                                m402 = v189;
                                                                goto tail74;
                                                            } else {
                                                                goto tail79;
                                                            }
                                                        } else {
                                                            goto tail79;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail74:;
                                    {
                                        u64 v190 = At<u64>((void*)m402, 0x0);
                                        u64 v191 = At<u64>((void*)v190, 0x90);
                                        u64 r20 = ((u64 (*)(u64))v191)(m402);
                                        if (r20 == 0) {
                                            goto tail79;
                                        } else {
                                            u32 v192 = At<u32>((void*)v174, 0x48);
                                            u32 m409;
                                            if ((s32)v192 < (s32)0x1u) {
                                                m409 = 0x811C9DC5;
                                            } else {
                                                u64 v193 = At<u64>((void*)v174, 0x38);
                                                u32 m407;
                                                u64 l32 = v193;
                                                u64 l33 = 0x811C9DC5;
                                                u64 l34 = (u64)v192;
                                                for (;;) {
                                                    u32 v194 = (u32)At<u8>((void*)l32, 0x0);
                                                    u32 t202 = (u32)((u32)l34 - 0x1u);
                                                    u32 t203 = (u32)((u32)l33 ^ v194);
                                                    u32 t204 = (u32)(t203 * 0x1000193u);
                                                    if ((u32)l34 != 0x1u) {
                                                        u64 nl32 = (u64)((u64)l32 + 0x1);
                                                        u64 nl33 = (u64)t204;
                                                        u64 nl34 = (u64)t202;
                                                        l32 = nl32;
                                                        l33 = nl33;
                                                        l34 = nl34;
                                                        continue;
                                                    } else {
                                                        m407 = t204;
                                                        break;
                                                    }
                                                }
                                                m409 = m407;
                                            }
                                            m418 = r20;
                                            m419 = m409;
                                            goto tail75;
                                        }
                                    }
                                    tail75:;
                                    {
                                        u64 v195 = At<u64>((void*)m418, 0x8);
                                        u64 v196 = At<u64>((void*)v195, 0x18);
                                        u64 v197 = At<u64>((void*)v196, 0x18);
                                        u64 v198 = At<u64>((void*)v197, 0x8);
                                        u32 v199 = (u32)At<u16>((void*)v198, 0x0);
                                        if ((u64)v199 == 0) {
                                            goto tail79;
                                        } else {
                                            u64 l35 = (u64)v199;
                                            u64 l36 = (u64)((u64)v197 + 0x10);
                                            u64 l37 = (u64)((u64)v198 + 0x8);
                                            for (;;) {
                                                u32 v200 = At<u32>((void*)l37, 0x0);
                                                if (v200 == m419) {
                                                    u32 v201 = At<u32>((void*)l36, 0x0);
                                                    if ((u32)(v201 + 0x1u) == 0) {
                                                        goto tail79;
                                                    } else {
                                                        Fn_71000A79A0(m418);
                                                        new ((loc90 + 0x0)) Result(Fn_NodeMatrixA7714(m418, (u64)v201));
                                                        f32 v202 = At<f32>(loc90, 0x10);
                                                        f32 v203 = At<f32>(loc90, 0x14);
                                                        f32 v204 = At<f32>(loc90, 0x0);
                                                        [[gnu::nodebug]] f32 t205 = v202 * v202;
                                                        [[gnu::nodebug]] f32 t206 = __builtin_elementwise_fma(v204, v204, t205);
                                                        f32 v205 = At<f32>(loc90, 0x4);
                                                        f32 v206 = At<f32>(loc90, 0x8);
                                                        f32 v207 = At<f32>(loc90, 0x18);
                                                        f32 v208 = At<f32>(loc90, 0x20);
                                                        f32 v209 = At<f32>(loc90, 0x24);
                                                        [[gnu::nodebug]] f32 t207 = v207 * v207;
                                                        [[gnu::nodebug]] f32 t208 = __builtin_elementwise_fma(v206, v206, t207);
                                                        [[gnu::nodebug]] f32 t209 = __builtin_elementwise_fma(v208, v208, t206);
                                                        [[gnu::nodebug]] f32 t210 = v203 * v203;
                                                        [[gnu::nodebug]] f32 t211 = __builtin_elementwise_fma(v205, v205, t210);
                                                        [[gnu::nodebug]] f32 t212 = __builtin_elementwise_fma(v209, v209, t211);
                                                        f32 v210 = At<f32>(loc90, 0x28);
                                                        [[gnu::nodebug]] f32 m421;
                                                        if (!(t209 > 0.0f)) {
                                                            m421 = 0.0f;
                                                        } else {
                                                            u64 v211 = At<u64>(loc8, 0x28);
                                                            u64 v212 = At<u64>(loc8, 0x30);
                                                            f64 v213 = At<f64>(G_71013BF2E0, 0);
                                                            v4f t213 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t209, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v211), vcreate_u64(v212))), 0);
                                                            v4f t214 = vcombine_f32(vget_low_f32(vmaxq_f32(t213, vreinterpretq_f32_f64(vsetq_lane_f64(v213, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t215 = vcombine_f32(vrsqrte_f32(vget_low_f32(t214)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t216 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));
                                                            v4f t217 = vcombine_f32(vrsqrts_f32(vget_low_f32(t214), vget_low_f32(t216)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t218 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t217)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t218)), vdup_n_f32(0));
                                                            v4f t220 = vcombine_f32(vrsqrts_f32(vget_low_f32(t214), vget_low_f32(t219)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t220)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] f32 t222 = t209 * vgetq_lane_f32(t221, 0);
                                                            m421 = t222;
                                                        }
                                                        m430 = v210;
                                                        m428 = t208;
                                                        m426 = t212;
                                                        m425 = m421;
                                                        m434 = v208;
                                                        m431 = v209;
                                                        m424 = v204;
                                                        m432 = v205;
                                                        m422 = v202;
                                                        m433 = v203;
                                                        m427 = v207;
                                                        m423 = v206;
                                                        goto tail76;
                                                    }
                                                } else {
                                                    u64 t223 = (u64)(l35 - 0x1ull);
                                                    if (l35 != 0x1ull) {
                                                        u64 nl35 = t223;
                                                        u64 nl36 = (u64)((u64)l36 + 0x4);
                                                        u64 nl37 = (u64)((u64)l37 + 0x4);
                                                        l35 = nl35;
                                                        l36 = nl36;
                                                        l37 = nl37;
                                                        continue;
                                                    } else {
                                                        goto tail79;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail76:;
                                    {
                                        [[gnu::nodebug]] f32 t224 = __builtin_elementwise_fma(m430, m430, m428);
                                        [[gnu::nodebug]] f32 m438;
                                        if (!(m426 > 0.0f)) {
                                            m438 = 0.0f;
                                        } else {
                                            u64 v214 = At<u64>(loc8, 0x28);
                                            u64 v215 = At<u64>(loc8, 0x30);
                                            f64 v216 = At<f64>(G_71013BF2E0, 0);
                                            v4f t225 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m426, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v214), vcreate_u64(v215))), 0);
                                            v4f t226 = vcombine_f32(vget_low_f32(vmaxq_f32(t225, vreinterpretq_f32_f64(vsetq_lane_f64(v216, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t227 = vcombine_f32(vrsqrte_f32(vget_low_f32(t226)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
                                            v4f t229 = vcombine_f32(vrsqrts_f32(vget_low_f32(t226), vget_low_f32(t228)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t229)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t231 = vcombine_f32(vmul_f32(vget_low_f32(t230), vget_low_f32(t230)), vdup_n_f32(0));
                                            v4f t232 = vcombine_f32(vrsqrts_f32(vget_low_f32(t226), vget_low_f32(t231)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t233 = vcombine_f32(vmul_f32(vget_low_f32(t230), vget_low_f32(t232)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t234 = m426 * vgetq_lane_f32(t233, 0);
                                            m438 = t234;
                                        }
                                        m447 = t224;
                                        m444 = m425;
                                        m453 = m434;
                                        m443 = m438;
                                        m450 = m431;
                                        m442 = m424;
                                        m451 = m432;
                                        m440 = m422;
                                        m452 = m433;
                                        m446 = m427;
                                        m441 = m423;
                                        m449 = m430;
                                        goto tail77;
                                    }
                                    tail77:;
                                    {
                                        [[gnu::nodebug]] f32 m457;
                                        if (!(m447 > 0.0f)) {
                                            m457 = 0.0f;
                                        } else {
                                            u64 v217 = At<u64>(loc8, 0x28);
                                            u64 v218 = At<u64>(loc8, 0x30);
                                            f64 v219 = At<f64>(G_71013BF2E0, 0);
                                            v4f t235 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m447, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v217), vcreate_u64(v218))), 0);
                                            v4f t236 = vcombine_f32(vget_low_f32(vmaxq_f32(t235, vreinterpretq_f32_f64(vsetq_lane_f64(v219, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t237 = vcombine_f32(vrsqrte_f32(vget_low_f32(t236)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
                                            v4f t239 = vcombine_f32(vrsqrts_f32(vget_low_f32(t236), vget_low_f32(t238)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t239)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t240)), vdup_n_f32(0));
                                            v4f t242 = vcombine_f32(vrsqrts_f32(vget_low_f32(t236), vget_low_f32(t241)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t242)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t244 = m447 * vgetq_lane_f32(t243, 0);
                                            m457 = t244;
                                        }
                                        m463 = m444;
                                        m472 = m453;
                                        m462 = m443;
                                        m469 = m450;
                                        m461 = m442;
                                        m470 = m451;
                                        m459 = m440;
                                        m471 = m452;
                                        m464 = m457;
                                        m465 = m446;
                                        m460 = m441;
                                        m468 = m449;
                                        goto tail78;
                                    }
                                    tail78:;
                                    {
                                        f32 t245 = 1.0f / m463;
                                        [[gnu::nodebug]] f32 t246 = m472 * t245;
                                        f32 t247 = 1.0f / m462;
                                        [[gnu::nodebug]] f32 t248 = m469 * t247;
                                        [[gnu::nodebug]] f32 t249 = m461 * t245;
                                        [[gnu::nodebug]] f32 t250 = m470 * t247;
                                        [[gnu::nodebug]] f32 t251 = m459 * t245;
                                        At<f32>(loc90, 0x20) = t246;
                                        At<f32>(loc90, 0x24) = t248;
                                        At<f32>(loc90, 0x0) = t249;
                                        At<f32>(loc90, 0x4) = t250;
                                        [[gnu::nodebug]] f32 t252 = m471 * t247;
                                        At<f32>(loc90, 0x10) = t251;
                                        At<f32>(loc90, 0x14) = t252;
                                        f32 t253 = 1.0f / m464;
                                        [[gnu::nodebug]] f32 t254 = m465 * t253;
                                        [[gnu::nodebug]] f32 t255 = m460 * t253;
                                        At<f32>(loc90, 0x18) = t254;
                                        [[gnu::nodebug]] f32 t256 = m468 * t253;
                                        At<f32>(loc90, 0x8) = t255;
                                        At<f32>(loc90, 0x28) = t256;
                                        goto tail81;
                                    }
                                    tail79:;
                                    {
                                        u64 v220 = At<u64>((void*)v1, 0x38);
                                        Fn_memcpy((loc90 + 0x0), v220, 0x30);
                                        goto tail81;
                                    }
                                    tail81:;
                                    Fn_memcpy((u8*)self + 0x1DC, (u64)(u64)(loc90 + 0x0), 0x30);
                                    u64 v221 = At<u64>(loc48, 0x0);
                                    u64 v222 = self->mUnk30;
                                    u32 v223 = At<u32>((void*)v221, 0xF8);
                                    u64 m498;
                                    u64 m499;
                                    u64 m497;
                                    u64 m504;
                                    u64 m512;
                                    u64 m528;
                                    u32 m529;
                                    [[gnu::nodebug]] f32 m540;
                                    [[gnu::nodebug]] f32 m538;
                                    [[gnu::nodebug]] f32 m536;
                                    [[gnu::nodebug]] f32 m558;
                                    [[gnu::nodebug]] f32 m535;
                                    [[gnu::nodebug]] f32 m555;
                                    [[gnu::nodebug]] f32 m575;
                                    [[gnu::nodebug]] f32 m544;
                                    [[gnu::nodebug]] f32 m564;
                                    [[gnu::nodebug]] f32 m584;
                                    [[gnu::nodebug]] f32 m554;
                                    [[gnu::nodebug]] f32 m574;
                                    [[gnu::nodebug]] f32 m541;
                                    [[gnu::nodebug]] f32 m561;
                                    [[gnu::nodebug]] f32 m581;
                                    [[gnu::nodebug]] f32 m534;
                                    [[gnu::nodebug]] f32 m553;
                                    [[gnu::nodebug]] f32 m573;
                                    [[gnu::nodebug]] f32 m542;
                                    [[gnu::nodebug]] f32 m562;
                                    [[gnu::nodebug]] f32 m582;
                                    [[gnu::nodebug]] f32 m532;
                                    [[gnu::nodebug]] f32 m551;
                                    [[gnu::nodebug]] f32 m571;
                                    [[gnu::nodebug]] f32 m543;
                                    [[gnu::nodebug]] f32 m563;
                                    [[gnu::nodebug]] f32 m583;
                                    [[gnu::nodebug]] f32 m576;
                                    [[gnu::nodebug]] f32 m537;
                                    [[gnu::nodebug]] f32 m557;
                                    [[gnu::nodebug]] f32 m577;
                                    [[gnu::nodebug]] f32 m533;
                                    [[gnu::nodebug]] f32 m552;
                                    [[gnu::nodebug]] f32 m572;
                                    [[gnu::nodebug]] f32 m560;
                                    [[gnu::nodebug]] f32 m580;
                                    u64 m585;
                                    u64 m603;
                                    if (v223 == 0) {
                                        goto tail89;
                                    } else {
                                        u64 v224 = At<u64>((void*)v221, 0x120);
                                        u64 v225 = At<u64>((void*)v224, 0x0);
                                        if (v225 == 0) {
                                            goto tail89;
                                        } else {
                                            m512 = v225;
                                            goto tail92;
                                        }
                                    }
                                    tail89:;
                                    {
                                        u64 v226 = At<u64>((void*)v221, 0xD0);
                                        u64 v227 = (u64)(s32)At<u32>((void*)v221, 0xC8);
                                        if ((u32)v227 == 0) {
                                            m498 = v226;
                                            m499 = v227;
                                            m497 = v226;
                                            goto tail90;
                                        }
                                        u64 t257 = (u64)(v227 << 2);
                                        u64 l38 = v226;
                                        u64 l39 = t257;
                                        for (;;) {
                                            u32 v228 = At<u32>((void*)l38, 0x0);
                                            if (v228 == 0xDF31EC16u) {
                                                m498 = v226;
                                                m499 = v227;
                                                m497 = l38;
                                                goto tail90;
                                            } else {
                                                u64 t258 = (u64)(l39 - 0x4ull);
                                                if (l39 != 0x4ull) {
                                                    u64 nl38 = (u64)((u64)l38 + 0x4);
                                                    u64 nl39 = t258;
                                                    l38 = nl38;
                                                    l39 = nl39;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m504 = (u64)(u64)G_71013CE3C0;
                                        goto tail91;
                                    }
                                    tail90:;
                                    {
                                        u64 t259 = (u64)&((f32*)(m498))[m499];
                                        u64 m500;
                                        if (m497 != t259) {
                                            u64 v229 = At<u64>((void*)v221, 0xB0);
                                            u64 t260 = (u64)(m497 - m498);
                                            u64 t261 = (u64)(v229 + t260);
                                            m500 = t261;
                                        } else {
                                            m500 = (u64)(u64)G_71013CE3C0;
                                        }
                                        m504 = m500;
                                        goto tail91;
                                    }
                                    tail91:;
                                    {
                                        u32 v230 = At<u32>((void*)m504, 0x0);
                                        if ((u32)(v230 + 0x1u) == 0) {
                                            goto tail97;
                                        } else {
                                            u64 v231 = At<u64>(loc8, 0x38);
                                            u64 t262 = (u64)((u64)v230 & 0x1FFFFull);
                                            u64 t263 = (u64)&((Stride<16>*)(v231))[t262];
                                            u64 t264 = (u64)((u8*)t263) + 0x570160ull;
                                            u64 v232 = At<u64>((void*)t264, 0x0);
                                            if (v232 == 0) {
                                                goto tail97;
                                            } else {
                                                u32 v233 = At<u32>((void*)v232, 0x18);
                                                if (v233 != v230) {
                                                    goto tail97;
                                                } else {
                                                    u32 v234 = (u32)At<u8>((void*)v232, 0x1C);
                                                    u32 t265 = (u32)(v234 & 0x6u);
                                                    if (t265 != 0x2u) {
                                                        goto tail97;
                                                    } else {
                                                        u64 v235 = At<u64>((void*)v232, 0x0);
                                                        u64 v236 = At<u64>((void*)v235, 0x10);
                                                        u64 r25 = ((u64 (*)(u64))v236)(v232);
                                                        if ((u32)r25 == 0xDF31EC16u) {
                                                            u64 v237 = At<u64>((void*)v232, 0x148);
                                                            if (v237 != 0) {
                                                                m512 = v237;
                                                                goto tail92;
                                                            } else {
                                                                goto tail97;
                                                            }
                                                        } else {
                                                            goto tail97;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail92:;
                                    {
                                        u64 v238 = At<u64>((void*)m512, 0x0);
                                        u64 v239 = At<u64>((void*)v238, 0x90);
                                        u64 r26 = ((u64 (*)(u64))v239)(m512);
                                        if (r26 == 0) {
                                            goto tail97;
                                        } else {
                                            u32 v240 = At<u32>((void*)v222, 0x60);
                                            u32 m519;
                                            if ((s32)v240 < (s32)0x1u) {
                                                m519 = 0x811C9DC5;
                                            } else {
                                                u64 v241 = At<u64>((void*)v222, 0x50);
                                                u32 m517;
                                                u64 l40 = 0x811C9DC5;
                                                u64 l41 = (u64)v240;
                                                u64 l42 = v241;
                                                for (;;) {
                                                    u32 v242 = (u32)At<u8>((void*)l42, 0x0);
                                                    u32 t266 = (u32)((u32)l41 - 0x1u);
                                                    u32 t267 = (u32)((u32)l40 ^ v242);
                                                    u32 t268 = (u32)(t267 * 0x1000193u);
                                                    if ((u32)l41 != 0x1u) {
                                                        u64 nl40 = (u64)t268;
                                                        u64 nl41 = (u64)t266;
                                                        u64 nl42 = (u64)((u64)l42 + 0x1);
                                                        l40 = nl40;
                                                        l41 = nl41;
                                                        l42 = nl42;
                                                        continue;
                                                    } else {
                                                        m517 = t268;
                                                        break;
                                                    }
                                                }
                                                m519 = m517;
                                            }
                                            m528 = r26;
                                            m529 = m519;
                                            goto tail93;
                                        }
                                    }
                                    tail93:;
                                    {
                                        u64 v243 = At<u64>((void*)m528, 0x8);
                                        u64 v244 = At<u64>((void*)v243, 0x18);
                                        u64 v245 = At<u64>((void*)v244, 0x18);
                                        u64 v246 = At<u64>((void*)v245, 0x8);
                                        u32 v247 = (u32)At<u16>((void*)v246, 0x0);
                                        if ((u64)v247 == 0) {
                                            goto tail97;
                                        } else {
                                            u64 l43 = (u64)((u64)v245 + 0x10);
                                            u64 l44 = (u64)((u64)v246 + 0x8);
                                            u64 l45 = (u64)v247;
                                            for (;;) {
                                                u32 v248 = At<u32>((void*)l44, 0x0);
                                                if (v248 == m529) {
                                                    u32 v249 = At<u32>((void*)l43, 0x0);
                                                    if ((u32)(v249 + 0x1u) == 0) {
                                                        goto tail97;
                                                    } else {
                                                        Fn_71000A79A0(m528);
                                                        new ((loc90 + 0x0)) Result(Fn_NodeMatrixA7714(m528, (u64)v249));
                                                        f32 v250 = At<f32>(loc90, 0x10);
                                                        f32 v251 = At<f32>(loc90, 0x14);
                                                        f32 v252 = At<f32>(loc90, 0x0);
                                                        [[gnu::nodebug]] f32 t269 = v250 * v250;
                                                        [[gnu::nodebug]] f32 t270 = __builtin_elementwise_fma(v252, v252, t269);
                                                        f32 v253 = At<f32>(loc90, 0x4);
                                                        f32 v254 = At<f32>(loc90, 0x8);
                                                        f32 v255 = At<f32>(loc90, 0x18);
                                                        f32 v256 = At<f32>(loc90, 0x20);
                                                        f32 v257 = At<f32>(loc90, 0x24);
                                                        [[gnu::nodebug]] f32 t271 = v255 * v255;
                                                        [[gnu::nodebug]] f32 t272 = __builtin_elementwise_fma(v254, v254, t271);
                                                        [[gnu::nodebug]] f32 t273 = __builtin_elementwise_fma(v256, v256, t270);
                                                        [[gnu::nodebug]] f32 t274 = v251 * v251;
                                                        [[gnu::nodebug]] f32 t275 = __builtin_elementwise_fma(v253, v253, t274);
                                                        [[gnu::nodebug]] f32 t276 = __builtin_elementwise_fma(v257, v257, t275);
                                                        f32 v258 = At<f32>(loc90, 0x28);
                                                        [[gnu::nodebug]] f32 m531;
                                                        if (!(t273 > 0.0f)) {
                                                            m531 = 0.0f;
                                                        } else {
                                                            u64 v259 = At<u64>(loc8, 0x28);
                                                            u64 v260 = At<u64>(loc8, 0x30);
                                                            f64 v261 = At<f64>(G_71013BF2E0, 0);
                                                            v4f t277 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t273, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260))), 0);
                                                            v4f t278 = vcombine_f32(vget_low_f32(vmaxq_f32(t277, vreinterpretq_f32_f64(vsetq_lane_f64(v261, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t279 = vcombine_f32(vrsqrte_f32(vget_low_f32(t278)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t280 = vcombine_f32(vmul_f32(vget_low_f32(t279), vget_low_f32(t279)), vdup_n_f32(0));
                                                            v4f t281 = vcombine_f32(vrsqrts_f32(vget_low_f32(t278), vget_low_f32(t280)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t282 = vcombine_f32(vmul_f32(vget_low_f32(t279), vget_low_f32(t281)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t283 = vcombine_f32(vmul_f32(vget_low_f32(t282), vget_low_f32(t282)), vdup_n_f32(0));
                                                            v4f t284 = vcombine_f32(vrsqrts_f32(vget_low_f32(t278), vget_low_f32(t283)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] v4f t285 = vcombine_f32(vmul_f32(vget_low_f32(t282), vget_low_f32(t284)), vdup_n_f32(0));
                                                            [[gnu::nodebug]] f32 t286 = t273 * vgetq_lane_f32(t285, 0);
                                                            m531 = t286;
                                                        }
                                                        m540 = v258;
                                                        m538 = t272;
                                                        m536 = t276;
                                                        m535 = m531;
                                                        m544 = v256;
                                                        m541 = v257;
                                                        m534 = v252;
                                                        m542 = v253;
                                                        m532 = v250;
                                                        m543 = v251;
                                                        m537 = v255;
                                                        m533 = v254;
                                                        goto tail94;
                                                    }
                                                } else {
                                                    u64 t287 = (u64)(l45 - 0x1ull);
                                                    if (l45 != 0x1ull) {
                                                        u64 nl43 = (u64)((u64)l43 + 0x4);
                                                        u64 nl44 = (u64)((u64)l44 + 0x4);
                                                        u64 nl45 = t287;
                                                        l43 = nl43;
                                                        l44 = nl44;
                                                        l45 = nl45;
                                                        continue;
                                                    } else {
                                                        goto tail97;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail94:;
                                    {
                                        [[gnu::nodebug]] f32 t288 = __builtin_elementwise_fma(m540, m540, m538);
                                        [[gnu::nodebug]] f32 m549;
                                        if (!(m536 > 0.0f)) {
                                            m549 = 0.0f;
                                        } else {
                                            u64 v262 = At<u64>(loc8, 0x28);
                                            u64 v263 = At<u64>(loc8, 0x30);
                                            f64 v264 = At<f64>(G_71013BF2E0, 0);
                                            v4f t289 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m536, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v262), vcreate_u64(v263))), 0);
                                            v4f t290 = vcombine_f32(vget_low_f32(vmaxq_f32(t289, vreinterpretq_f32_f64(vsetq_lane_f64(v264, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t291 = vcombine_f32(vrsqrte_f32(vget_low_f32(t290)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t292 = vcombine_f32(vmul_f32(vget_low_f32(t291), vget_low_f32(t291)), vdup_n_f32(0));
                                            v4f t293 = vcombine_f32(vrsqrts_f32(vget_low_f32(t290), vget_low_f32(t292)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t294 = vcombine_f32(vmul_f32(vget_low_f32(t291), vget_low_f32(t293)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t295 = vcombine_f32(vmul_f32(vget_low_f32(t294), vget_low_f32(t294)), vdup_n_f32(0));
                                            v4f t296 = vcombine_f32(vrsqrts_f32(vget_low_f32(t290), vget_low_f32(t295)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t297 = vcombine_f32(vmul_f32(vget_low_f32(t294), vget_low_f32(t296)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t298 = m536 * vgetq_lane_f32(t297, 0);
                                            m549 = t298;
                                        }
                                        m558 = t288;
                                        m555 = m535;
                                        m564 = m544;
                                        m554 = m549;
                                        m561 = m541;
                                        m553 = m534;
                                        m562 = m542;
                                        m551 = m532;
                                        m563 = m543;
                                        m557 = m537;
                                        m552 = m533;
                                        m560 = m540;
                                        goto tail95;
                                    }
                                    tail95:;
                                    {
                                        u64 v265 = At<u64>(loc8, 0x20);
                                        [[gnu::nodebug]] f32 m569;
                                        if (!(m558 > 0.0f)) {
                                            m569 = 0.0f;
                                        } else {
                                            u64 v266 = At<u64>(loc8, 0x28);
                                            u64 v267 = At<u64>(loc8, 0x30);
                                            f64 v268 = At<f64>(G_71013BF2E0, 0);
                                            v4f t299 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m558, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v266), vcreate_u64(v267))), 0);
                                            v4f t300 = vcombine_f32(vget_low_f32(vmaxq_f32(t299, vreinterpretq_f32_f64(vsetq_lane_f64(v268, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t301 = vcombine_f32(vrsqrte_f32(vget_low_f32(t300)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t302 = vcombine_f32(vmul_f32(vget_low_f32(t301), vget_low_f32(t301)), vdup_n_f32(0));
                                            v4f t303 = vcombine_f32(vrsqrts_f32(vget_low_f32(t300), vget_low_f32(t302)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t304 = vcombine_f32(vmul_f32(vget_low_f32(t301), vget_low_f32(t303)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t305 = vcombine_f32(vmul_f32(vget_low_f32(t304), vget_low_f32(t304)), vdup_n_f32(0));
                                            v4f t306 = vcombine_f32(vrsqrts_f32(vget_low_f32(t300), vget_low_f32(t305)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t307 = vcombine_f32(vmul_f32(vget_low_f32(t304), vget_low_f32(t306)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t308 = m558 * vgetq_lane_f32(t307, 0);
                                            m569 = t308;
                                        }
                                        m575 = m555;
                                        m584 = m564;
                                        m574 = m554;
                                        m581 = m561;
                                        m573 = m553;
                                        m582 = m562;
                                        m571 = m551;
                                        m583 = m563;
                                        m576 = m569;
                                        m577 = m557;
                                        m572 = m552;
                                        m580 = m560;
                                        m585 = v265;
                                        goto tail96;
                                    }
                                    tail96:;
                                    {
                                        f32 t309 = 1.0f / m575;
                                        [[gnu::nodebug]] f32 t310 = m584 * t309;
                                        f32 t311 = 1.0f / m574;
                                        [[gnu::nodebug]] f32 t312 = m581 * t311;
                                        [[gnu::nodebug]] f32 t313 = m573 * t309;
                                        [[gnu::nodebug]] f32 t314 = m582 * t311;
                                        [[gnu::nodebug]] f32 t315 = m571 * t309;
                                        At<f32>(loc90, 0x20) = t310;
                                        At<f32>(loc90, 0x24) = t312;
                                        At<f32>(loc90, 0x0) = t313;
                                        At<f32>(loc90, 0x4) = t314;
                                        [[gnu::nodebug]] f32 t316 = m583 * t311;
                                        At<f32>(loc90, 0x10) = t315;
                                        At<f32>(loc90, 0x14) = t316;
                                        f32 t317 = 1.0f / m576;
                                        [[gnu::nodebug]] f32 t318 = m577 * t317;
                                        [[gnu::nodebug]] f32 t319 = m572 * t317;
                                        At<f32>(loc90, 0x18) = t318;
                                        [[gnu::nodebug]] f32 t320 = m580 * t317;
                                        At<f32>(loc90, 0x8) = t319;
                                        At<f32>(loc90, 0x28) = t320;
                                        m603 = m585;
                                        goto tail99;
                                    }
                                    tail97:;
                                    {
                                        u64 v269 = At<u64>((void*)v221, 0x38);
                                        Fn_memcpy((loc90 + 0x0), v269, 0x30);
                                        u64 v270 = At<u64>(loc8, 0x20);
                                        m603 = v270;
                                        goto tail99;
                                    }
                                    tail99:;
                                    Fn_memcpy((u8*)self + 0x20C, (u64)(u64)(loc90 + 0x0), 0x30);
                                    u64 v271 = At<u64>((void*)v221, 0x38);
                                    Floats4f r31 = Fn_RotationToQuat(v271);
                                    self->mUnk23C = r31.f0;
                                    u32 v272 = self->mUnk178;
                                    u64 v273 = At<u64>(loc8, 0x38);
                                    self->mUnk240 = r31.f1;
                                    self->mUnk244 = r31.f2;
                                    u32 t321 = (u32)(v272 & 0xFFFFFFFEu);
                                    self->mUnk248 = r31.f3;
                                    u32 v274 = (u32)At<u8>((void*)m161, 0x783);
                                    u32 t322 = (u32)(t321 | v274);
                                    self->mUnk178 = t322;
                                    u64 r32 = Fn_Get56D328(m603, v273);
                                    u32 v275 = self->mUnk178;
                                    u32 t323 = (u32)(((u32)((u32)r32 & 0x1u) != 0) ? 0x2u : 0x0u);
                                    u32 t324 = (u32)(v275 & 0xFFFFFFFDu);
                                    u32 t325 = (u32)(t324 | t323);
                                    self->mUnk178 = t325;
                                    u32 m615;
                                    [[gnu::nodebug]] f32 m620;
                                    [[gnu::nodebug]] f32 m616;
                                    [[gnu::nodebug]] f32 m619;
                                    u32 m618;
                                    u32 m623;
                                    u32 m625;
                                    u32 m626;
                                    if (v274 != 0) {
                                        goto tail108;
                                    } else {
                                        if ((((u32)r32 >> 0) & 1) == 0) {
                                            f32 v276 = At<f32>((void*)m161, 0x3B8);
                                            f32 t326 = __builtin_fabsf(v276);
                                            f32 v277 = At<f32>(G_71013BEE0C, 0);
                                            u32 m614;
                                            u32 m613;
                                            if (!(t326 < v277)) {
                                                m614 = 0x4;
                                                m613 = 0x0;
                                            } else {
                                                f32 v278 = At<f32>((void*)m161, 0x3BC);
                                                f32 t327 = __builtin_fabsf(v278);
                                                u32 m611;
                                                u32 m610;
                                                if (!(t327 < v277)) {
                                                    m611 = 0x4;
                                                    m610 = 0x0;
                                                } else {
                                                    f32 v279 = At<f32>((void*)m161, 0x3C0);
                                                    f32 t328 = __builtin_fabsf(v279);
                                                    u32 m608;
                                                    u32 m607;
                                                    if (!(t328 < v277)) {
                                                        m608 = 0x4;
                                                        m607 = 0x0;
                                                    } else {
                                                        m608 = 0x0;
                                                        m607 = 0x1;
                                                    }
                                                    m611 = m608;
                                                    m610 = m607;
                                                }
                                                m614 = m611;
                                                m613 = m610;
                                            }
                                            u32 t329 = (u32)(t325 & 0xFFFFFFFBu);
                                            u32 t330 = (u32)(m614 | t329);
                                            self->mUnk178 = t330;
                                            if (((m613 >> 0) & 1) != 0) {
                                                m615 = t330;
                                                goto tail109;
                                            } else {
                                                f32 v280 = At<f32>((void*)m161, 0x710);
                                                f32 t331 = __builtin_fabsf(v280);
                                                f32 v281 = At<f32>(G_71013BEE04, 0);
                                                [[gnu::nodebug]] f32 t332 = t331 * v281;
                                                [[gnu::nodebug]] f32 t333 = t332 * 360.0f;
                                                m616 = t333;
                                                m618 = t330;
                                                goto tail110;
                                            }
                                        } else {
                                            goto tail108;
                                        }
                                    }
                                    tail108:;
                                    {
                                        u32 t334 = (u32)(t325 | 0x4u);
                                        self->mUnk178 = t334;
                                        if ((((u32)r32 >> 0) & 1) == 0) {
                                            f32 v282 = At<f32>((void*)m161, 0x710);
                                            f32 t335 = __builtin_fabsf(v282);
                                            f32 v283 = At<f32>(G_71013BEE04, 0);
                                            [[gnu::nodebug]] f32 t336 = t335 * v283;
                                            [[gnu::nodebug]] f32 t337 = t336 * 360.0f;
                                            if (!(v274 != 0)) {
                                                m616 = t337;
                                                m618 = t334;
                                                goto tail110;
                                            }
                                            u64 v284 = self->mUnk30;
                                            f32 v285 = At<f32>((void*)v284, 0x3E8);
                                            m620 = v285;
                                            m619 = t337;
                                            m623 = t334;
                                            goto tail111;
                                        } else {
                                            m615 = t334;
                                            goto tail109;
                                        }
                                    }
                                    tail109:;
                                    {
                                        u32 t338 = (u32)(m615 & 0xFFFFFFF7u);
                                        m625 = 0x0;
                                        m626 = t338;
                                        goto tail113;
                                    }
                                    tail110:;
                                    {
                                        u64 v286 = self->mUnk30;
                                        f32 v287 = At<f32>((void*)v286, 0x3E4);
                                        m620 = v287;
                                        m619 = m616;
                                        m623 = m618;
                                        goto tail111;
                                    }
                                    tail111:;
                                    {
                                        f32 t339 = __builtin_fabsf(m620 - m619);
                                        f32 v288 = At<f32>(G_71013BEEAC, 0);
                                        u32 t340 = (u32)(m623 & 0xFFFFFFF7u);
                                        u32 m624;
                                        if ((!(t339 < v288)) ? !(m619 >= m620) : 0) {
                                            m624 = 0x0;
                                        } else {
                                            m624 = 0x8;
                                        }
                                        m625 = m624;
                                        m626 = t340;
                                        goto tail113;
                                    }
                                    tail113:;
                                    u64 v289 = At<u64>(loc48, 0x18);
                                    u32 t341 = (u32)(m625 | m626);
                                    self->mUnk178 = t341;
                                    u64 v290 = At<u64>(loc8, 0x38);
                                    u64 r33 = Fn_GetF22E4(v289, v290);
                                    u32 v291 = self->mUnk178;
                                    u32 t342 = (u32)(((u32)((u32)r33 & 0x1u) != 0) ? 0x10u : 0x0u);
                                    u32 t343 = (u32)(v291 & 0xFFFFFFEFu);
                                    u32 t344 = (u32)(t343 | t342);
                                    self->mUnk178 = t344;
                                    u64 v292 = At<u64>((void*)m161, 0x20);
                                    u64 v293 = At<u64>((void*)v292, 0xF0);
                                    u64 v294 = (u64)(s32)At<u32>((void*)v292, 0xE8);
                                    u64 m630;
                                    u64 m635;
                                    if ((u32)v294 == 0) {
                                        m630 = v293;
                                        goto tail114;
                                    }
                                    {
                                        u64 t345 = (u64)(v294 << 2);
                                        u64 l46 = v293;
                                        u64 l47 = t345;
                                        for (;;) {
                                            u32 v295 = At<u32>((void*)l46, 0x0);
                                            if (v295 == 0xA6893ABu) {
                                                m630 = l46;
                                                goto tail114;
                                            } else {
                                                u64 t346 = (u64)(l47 - 0x4ull);
                                                if (l47 != 0x4ull) {
                                                    u64 nl46 = (u64)((u64)l46 + 0x4);
                                                    u64 nl47 = t346;
                                                    l46 = nl46;
                                                    l47 = nl47;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m635 = (u64)(u64)G_71013CE3C0;
                                        goto tail115;
                                    }
                                    tail114:;
                                    {
                                        u64 t347 = (u64)&((f32*)(v293))[v294];
                                        u64 m631;
                                        if (m630 == t347) {
                                            m631 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v296 = At<u64>((void*)v292, 0xB0);
                                            u64 t348 = (u64)(m630 - v293);
                                            u64 t349 = (u64)(v296 + t348);
                                            m631 = t349;
                                        }
                                        m635 = m631;
                                    }
                                    tail115:;
                                    u32 v297 = At<u32>((void*)m635, 0x0);
                                    u32 m645;
                                    u64 m639;
                                    u64 m642;
                                    if ((u32)(v297 + 0x1u) == 0) {
                                        m639 = r33;
                                        goto tail116;
                                    }
                                    {
                                        u64 v298 = At<u64>(loc8, 0x38);
                                        u64 t350 = (u64)((u64)v297 & 0x1FFFFull);
                                        u64 t351 = (u64)&((Stride<16>*)(v298))[t350];
                                        u64 t352 = (u64)((u8*)t351) + 0x570160ull;
                                        u64 v299 = At<u64>((void*)t352, 0x0);
                                        if (v299 == 0) {
                                            m639 = r33;
                                            goto tail116;
                                        }
                                        u32 v300 = At<u32>((void*)v299, 0x18);
                                        if (v300 != v297) {
                                            m639 = r33;
                                            goto tail116;
                                        }
                                        u32 v301 = (u32)At<u8>((void*)v299, 0x1C);
                                        u32 t353 = (u32)(v301 & 0x6u);
                                        if (t353 != 0x2u) {
                                            m639 = r33;
                                            goto tail116;
                                        }
                                        u64 v302 = At<u64>((void*)v299, 0x0);
                                        u64 v303 = At<u64>((void*)v302, 0x10);
                                        u64 r34 = ((u64 (*)(u64))v303)(v299);
                                        if ((u32)r34 != 0xA6893ABu) {
                                            m639 = r34;
                                            goto tail116;
                                        }
                                        u64 v304 = At<u64>((void*)v299, 0x0);
                                        u64 v305 = At<u64>((void*)v304, 0x10);
                                        u64 r35 = ((u64 (*)(u64))v305)(v299);
                                        if ((u32)r35 != 0xA6893ABu) {
                                            m639 = r35;
                                            goto tail116;
                                        }
                                        u64 v306 = At<u64>(loc8, 0x38);
                                        u64 r36 = Fn_7100252DE8(v299, v306);
                                        m645 = 0x1;
                                        m642 = r36;
                                        goto tail118;
                                    }
                                    tail116:;
                                    {
                                        m645 = 0x0;
                                        m642 = m639;
                                    }
                                    tail118:;
                                    u32 v307 = self->mUnk178;
                                    u32 t354 = (u32)(((u32)(v291 & 0x20u) == 0) ? 1 : 0);
                                    u32 t355 = (u32)(v272 & 0x1u);
                                    u32 t356 = (u32)((v274 != 0x0u) ? 1 : 0);
                                    u32 t357 = (u32)(m645 & (u32)m642);
                                    u32 t358 = (u32)(v307 & 0xFFFFFF5Fu);
                                    u32 t359 = (u32)(((u32)(m645 & (u32)m642) != 0) ? 0x20u : 0x0u);
                                    u64 v308 = At<u64>(loc48, 0x10);
                                    u32 t360 = (u32)(((u32)(t354 & t357) != 0) ? 0x80u : 0x0u);
                                    u32 t361 = (u32)(t359 | t360);
                                    u32 t362 = (u32)(t358 | t361);
                                    self->mUnk178 = t362;
                                    u32 t363 = (u32)(t362 & 0xFFFFFFBFu);
                                    u64 t364 = (u64)((u8*)v308) + 0x11E1ull;
                                    u32 v309 = (u32)At<u8>((void*)t364, 0x0);
                                    u32 t365 = (u32)(t363 | (v309 << 6));
                                    self->mUnk178 = t365;
                                    if (t355 != t356) {
                                        u64 v310 = At<u64>(loc8, 0x38);
                                        u64 t366 = (u64)((v274 != 0x0u) ? 0xF21BF80Dull : 0xBAD12D8Eull);
                                        Fn_CEntityComponent_SendState(self, (u32)t366, v310);
                                    }
                                    u32 v311 = (u32)self->mUnk3DC;
                                    if (v311 != 0) {
                                        Fn_71005C610C((u8*)self + 0x278, (u8*)self + 0x48);
                                    } else {
                                        f32 v312 = At<f32>(loc48, 0x40);
                                        f32 v313 = self->mUnk2C8;
                                        f32 t367 = v313 - v312;
                                        f32 t368 = 0.0f - t367;
                                        f32 t369 = (t368 >= 0.0f) ? 0.0f : t367;
                                        self->mUnk2C8 = t369;
                                    }
                                    u32 v314 = self->mUnk178;
                                    u32 m661;
                                    u32 m662;
                                    if (((v314 >> 5) & 1) == 0) {
                                        Fn_71005C610C((u8*)self + 0x2D0, (u8*)self + 0x48);
                                        u32 v315 = self->mUnk178;
                                        u32 t370 = (u32)(v315 & 0x20u);
                                        m661 = v315;
                                        m662 = t370;
                                    } else {
                                        if (((v314 >> 7) & 1) != 0) {
                                            At<u32>(self, 0x320) = 0x0;
                                        } else {
                                            f32 v316 = At<f32>(loc48, 0x40);
                                            f32 v317 = At<f32>(self, 0x320);
                                            f32 t371 = v317 - v316;
                                            f32 t372 = 0.0f - t371;
                                            f32 t373 = (t372 >= 0.0f) ? 0.0f : t371;
                                            At<f32>(self, 0x320) = t373;
                                        }
                                        m661 = v314;
                                        m662 = 0x1;
                                    }
                                    u32 m711;
                                    if ((u32)(m661 & 0x42u) == 0) {
                                        u32 m668;
                                        if (((m661 >> 3) & 1) != 0) {
                                            m668 = 0x3;
                                        } else {
                                            u32 m664;
                                            if (((m661 >> 0) & 1) != 0) {
                                                m664 = 0x0;
                                            } else {
                                                u64 v318 = self->mUnk30;
                                                u32 v319 = (u32)At<u8>((void*)v318, 0x3F8);
                                                u32 t374 = (u32)(m662 | v319);
                                                u32 t375 = (u32)((t374 != 0x0u) ? 1 : 0);
                                                u32 t376 = (u32)(((u32)(t375 & (m661 >> 2)) != 0) ? 0x1u + 1 : 0x1u);
                                                m664 = t376;
                                            }
                                            m668 = m664;
                                        }
                                        m711 = m668;
                                    } else {
                                        u32 m704;
                                        if (m662 == 0) {
                                            u32 v320 = self->mUnk24C;
                                            m704 = v320;
                                        } else {
                                            f32 v321 = At<f32>((void*)m161, 0x370);
                                            [[gnu::nodebug]] f32 t377 = v321 * v321;
                                            f32 v322 = At<f32>((void*)m161, 0x374);
                                            f32 v323 = At<f32>((void*)m161, 0x378);
                                            [[gnu::nodebug]] f32 t378 = __builtin_elementwise_fma(v322, v322, t377);
                                            [[gnu::nodebug]] f32 t379 = __builtin_elementwise_fma(v323, v323, t378);
                                            [[gnu::nodebug]] f32 m671;
                                            if (!(t379 > 0.0f)) {
                                                m671 = 0.0f;
                                            } else {
                                                u64 v324 = At<u64>(loc8, 0x28);
                                                u64 v325 = At<u64>(loc8, 0x30);
                                                f64 v326 = At<f64>(G_71013BF2E0, 0);
                                                v4f t380 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t379, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v324), vcreate_u64(v325))), 0);
                                                v4f t381 = vcombine_f32(vget_low_f32(vmaxq_f32(t380, vreinterpretq_f32_f64(vsetq_lane_f64(v326, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t382 = vcombine_f32(vrsqrte_f32(vget_low_f32(t381)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t383 = vcombine_f32(vmul_f32(vget_low_f32(t382), vget_low_f32(t382)), vdup_n_f32(0));
                                                v4f t384 = vcombine_f32(vrsqrts_f32(vget_low_f32(t381), vget_low_f32(t383)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t385 = vcombine_f32(vmul_f32(vget_low_f32(t382), vget_low_f32(t384)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t386 = vcombine_f32(vmul_f32(vget_low_f32(t385), vget_low_f32(t385)), vdup_n_f32(0));
                                                v4f t387 = vcombine_f32(vrsqrts_f32(vget_low_f32(t381), vget_low_f32(t386)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t388 = vcombine_f32(vmul_f32(vget_low_f32(t385), vget_low_f32(t387)), vdup_n_f32(0));
                                                [[gnu::nodebug]] f32 t389 = t379 * vgetq_lane_f32(t388, 0);
                                                m671 = t389;
                                            }
                                            u32 v327 = self->mUnk390;
                                            u32 m677;
                                            u32 m679;
                                            if (v327 != 0x1u) {
                                                goto tail119;
                                            } else {
                                                f32 v328 = self->mUnk38C;
                                                if (v328 <= m671) {
                                                    m677 = 0x0;
                                                    goto tail120;
                                                } else {
                                                    goto tail119;
                                                }
                                            }
                                            tail119:;
                                            {
                                                if (!(v327 != 0)) {
                                                    f32 v329 = self->mUnk388;
                                                    if (v329 >= m671) {
                                                        m677 = 0x1;
                                                        goto tail120;
                                                    }
                                                }
                                                m679 = v327;
                                                goto tail122;
                                            }
                                            tail120:;
                                            {
                                                self->mUnk390 = m677;
                                                m679 = m677;
                                                goto tail122;
                                            }
                                            tail122:;
                                            u32 v330 = self->mUnk39C;
                                            u32 m683;
                                            u32 m685;
                                            if (v330 != 0x1u) {
                                                goto tail123;
                                            } else {
                                                f32 v331 = self->mUnk398;
                                                if (v331 <= m671) {
                                                    m683 = 0x0;
                                                    goto tail124;
                                                } else {
                                                    goto tail123;
                                                }
                                            }
                                            tail123:;
                                            {
                                                if (!(v330 != 0)) {
                                                    f32 v332 = self->mUnk394;
                                                    if (v332 >= m671) {
                                                        m683 = 0x1;
                                                        goto tail124;
                                                    }
                                                }
                                                m685 = v330;
                                                goto tail126;
                                            }
                                            tail124:;
                                            {
                                                self->mUnk39C = m683;
                                                m685 = m683;
                                                goto tail126;
                                            }
                                            tail126:;
                                            u32 v333 = self->mUnk3A8;
                                            u32 m688;
                                            u32 m698;
                                            if (v333 != 0x1u) {
                                                goto tail127;
                                            } else {
                                                f32 v334 = self->mUnk3A4;
                                                if (v334 <= m671) {
                                                    m688 = 0x0;
                                                    goto tail128;
                                                } else {
                                                    goto tail127;
                                                }
                                            }
                                            tail127:;
                                            {
                                                if (v333 != 0) {
                                                    goto tail129;
                                                } else {
                                                    f32 v335 = self->mUnk3A0;
                                                    if (v335 >= m671) {
                                                        m688 = 0x1;
                                                        goto tail128;
                                                    } else {
                                                        goto tail129;
                                                    }
                                                }
                                            }
                                            tail128:;
                                            {
                                                self->mUnk3A8 = m688;
                                                if (m688 != 0) {
                                                    goto tail130;
                                                } else {
                                                    goto tail131;
                                                }
                                            }
                                            tail129:;
                                            {
                                                if (v333 == 0) {
                                                    goto tail131;
                                                } else {
                                                    goto tail130;
                                                }
                                            }
                                            tail130:;
                                            {
                                                u32 m692;
                                                if (m685 == 0) {
                                                    m692 = 0x6;
                                                } else {
                                                    u32 t390 = (u32)((m679 == 0x0u) ? 0x4u + 1 : 0x4u);
                                                    m692 = t390;
                                                }
                                                m698 = m692;
                                                goto tail133;
                                            }
                                            tail131:;
                                            {
                                                m698 = 0x7;
                                                goto tail133;
                                            }
                                            tail133:;
                                            m704 = m698;
                                        }
                                        m711 = m704;
                                    }
                                    u32 v336 = self->mUnk24C;
                                    u64 v337 = At<u64>(G_7101822E08, 0);
                                    u64 m734;
                                    if (m711 != v336) {
                                        self->mUnk250 = v336;
                                        self->mUnk24C = m711;
                                        Fn_Init1350234((u8*)self + 0x328, (u64)m711);
                                        Fn_Init1350234((u8*)self + 0x358, (u64)m711);
                                        u32 v338 = self->mUnk250;
                                        At<u64>(loc90, 0x38) = 0x0;
                                        At<u64>(loc90, 0x40) = v337;
                                        u32 v339 = self->mUnk24C;
                                        __atomic_add_fetch((u32*)((u8*)v337 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v340 = self->mUnk20;
                                        u32 v341 = self->mUnk18;
                                        At<u8>(loc90, 0x34) = 0x1;
                                        u64 v342 = At<u64>((void*)v340, 0x38);
                                        At<u32>(loc90, 0x0) = v341;
                                        Fn_memcpy((loc90 + 0x4), v342, 0x30);
                                        u64 v343 = self->mUnk10;
                                        u64 v344 = At<u64>((void*)v343, 0x38);
                                        u32 v345 = At<u32>((void*)v343, 0x30);
                                        u64 m719;
                                        if (v345 == 0) {
                                            m719 = v344;
                                        } else {
                                            u64 t395 = (u64)(s32)v345;
                                            u64 t396 = (u64)(v344 + (t395 << 6));
                                            u64 t397 = (u64)(t395 << 6);
                                            u64 m718;
                                            u64 l48 = t397;
                                            u64 l49 = v344;
                                            for (;;) {
                                                u32 v346 = At<u32>((void*)l49, 0x0);
                                                if (v346 == 0x2DB1A07Fu) {
                                                    m718 = l49;
                                                    break;
                                                } else {
                                                    u64 t398 = (u64)(l48 - 0x40ull);
                                                    if (l48 != 0x40ull) {
                                                        u64 nl48 = t398;
                                                        u64 nl49 = (u64)((u64)l49 + 0x40);
                                                        l48 = nl48;
                                                        l49 = nl49;
                                                        continue;
                                                    } else {
                                                        m718 = t396;
                                                        break;
                                                    }
                                                }
                                            }
                                            m719 = m718;
                                        }
                                        u64 t399 = (u64)(s32)v345;
                                        u64 t400 = (u64)(v344 + (t399 << 6));
                                        u32 t401 = (u32)(((s32)v338 >= (s32)v339) ? 1 : 0);
                                        if (!(m719 == t400)) {
                                            u32 t402 = (u32)(0x1u << (t401 & 31));
                                            u64 l50 = m719;
                                            for (;;) {
                                                u64 v347 = At<u64>((void*)l50, 0x20);
                                                u32 v348 = At<u32>((void*)v347, 0xC);
                                                if (v348 == m711) {
                                                    u32 v349 = (u32)At<u8>((void*)v347, 0x8);
                                                    u32 v350 = (u32)At<u8>((void*)v347, 0x9);
                                                    u32 t403 = (u32)(v349 | (v350 << 1));
                                                    if (!((u32)(t402 & t403) == 0)) {
                                                        u64 v351 = At<u64>(loc8, 0x38);
                                                        Fn_FireConnection(self, v351, l50, (loc90 + 0x38), (loc90 + 0x0));
                                                    }
                                                }
                                                u64 v352 = At<u64>((void*)v343, 0x38);
                                                u64 v353 = (u64)(s32)At<u32>((void*)v343, 0x30);
                                                u64 t404 = (u64)(v352 + (v353 << 6));
                                                u64 m722;
                                                if ((u64)((u64)l50 + 0x40) == t404) {
                                                    m722 = (u64)((u64)l50 + 0x40);
                                                } else {
                                                    u64 m720;
                                                    u64 l51 = (u64)((u64)l50 + 0x40);
                                                    for (;;) {
                                                        u32 v354 = At<u32>((void*)l51, 0x0);
                                                        if (v354 == 0x2DB1A07Fu) {
                                                            m720 = l51;
                                                            break;
                                                        } else {
                                                            if ((u64)((u64)l51 + 0x40) != t404) {
                                                                l51 = (u64)((u64)l51 + 0x40);
                                                                continue;
                                                            } else {
                                                                m720 = t404;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m722 = m720;
                                                }
                                                if (m722 != t400) {
                                                    l50 = m722;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v355 = At<u64>(loc90, 0x40);
                                        u32 m732;
                                        u32 t406 = __atomic_sub_fetch((u32*)((u8*)v355 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m732 = t406;
                                        if ((s32)m732 <= (s32)0x0u) {
                                            u64 v356 = At<u64>(loc90, 0x40);
                                            u64 v357 = At<u64>((void*)v356, 0x0);
                                            u64 v358 = At<u64>((void*)v357, 0x8);
                                            ((void (*)(u64))v358)(v356);
                                        }
                                        u64 v359 = At<u64>(loc48, 0x38);
                                        m734 = v359;
                                    } else {
                                        m734 = m161;
                                    }
                                    u64 v360 = At<u64>((void*)m734, 0x20);
                                    u64 v361 = At<u64>((void*)v360, 0xF0);
                                    u64 v362 = (u64)(s32)At<u32>((void*)v360, 0xE8);
                                    u64 m740;
                                    u64 m745;
                                    if ((u32)v362 == 0) {
                                        m740 = v361;
                                        goto tail136;
                                    }
                                    {
                                        u64 t409 = (u64)(v362 << 2);
                                        u64 l52 = v361;
                                        u64 l53 = t409;
                                        for (;;) {
                                            u32 v363 = At<u32>((void*)l52, 0x0);
                                            if (v363 == 0xA6893ABu) {
                                                m740 = l52;
                                                goto tail136;
                                            } else {
                                                u64 t410 = (u64)(l53 - 0x4ull);
                                                if (l53 != 0x4ull) {
                                                    u64 nl52 = (u64)((u64)l52 + 0x4);
                                                    u64 nl53 = t410;
                                                    l52 = nl52;
                                                    l53 = nl53;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m745 = (u64)(u64)G_71013CE3C0;
                                        goto tail137;
                                    }
                                    tail136:;
                                    {
                                        u64 t411 = (u64)&((f32*)(v361))[v362];
                                        u64 m741;
                                        if (m740 == t411) {
                                            m741 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v364 = At<u64>((void*)v360, 0xB0);
                                            u64 t412 = (u64)(m740 - v361);
                                            u64 t413 = (u64)(v364 + t412);
                                            m741 = t413;
                                        }
                                        m745 = m741;
                                    }
                                    tail137:;
                                    u32 v365 = At<u32>((void*)m745, 0x0);
                                    At<f32>(loc8, 0x1C) = f0;
                                    u64 m775;
                                    [[gnu::nodebug]] f32 m777;
                                    if ((u32)(v365 + 0x1u) == 0) {
                                        m775 = m734;
                                        goto tail138;
                                    }
                                    {
                                        u64 v366 = At<u64>(loc8, 0x38);
                                        u64 t414 = (u64)((u64)v365 & 0x1FFFFull);
                                        u64 t416 = (u64)&((Elem10*)((u8*)v366 + 0x570160))[t414];
                                        u64 v367 = At<u64>((void*)t416, 0x0);
                                        if (v367 == 0) {
                                            m775 = m734;
                                            goto tail138;
                                        }
                                        u32 v368 = At<u32>((void*)v367, 0x18);
                                        if (v368 != v365) {
                                            m775 = m734;
                                            goto tail138;
                                        }
                                        u32 v369 = (u32)At<u8>((void*)v367, 0x1C);
                                        u32 t417 = (u32)(v369 & 0x6u);
                                        if (t417 != 0x2u) {
                                            m775 = m734;
                                            goto tail138;
                                        }
                                        u64 v370 = At<u64>((void*)v367, 0x0);
                                        u64 v371 = At<u64>((void*)v370, 0x10);
                                        u64 r45 = ((u64 (*)(u64, f32, f32, f32, f32))v371)(v367, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                        if ((u32)r45 != 0xA6893ABu) {
                                            u64 v372 = At<u64>(loc48, 0x38);
                                            m775 = v372;
                                            goto tail138;
                                        }
                                        u64 v373 = At<u64>((void*)v367, 0x0);
                                        u64 v374 = At<u64>((void*)v373, 0x10);
                                        u64 r46 = ((u64 (*)(u64))v374)(v367);
                                        u64 v375 = At<u64>(loc48, 0x38);
                                        if ((u32)r46 != 0xA6893ABu) {
                                            m775 = v375;
                                            goto tail138;
                                        }
                                        u32 v376 = (u32)At<u8>((void*)v367, 0x5BC);
                                        if (!(v376 != 0)) {
                                            m775 = v375;
                                            goto tail138;
                                        }
                                        u64 v377 = At<u64>((void*)v375, 0x20);
                                        u64 v378 = At<u64>((void*)v377, 0xF0);
                                        u64 v379 = (u64)(s32)At<u32>((void*)v377, 0xE8);
                                        u64 m751;
                                        u64 m756;
                                        if ((u32)v379 == 0) {
                                            m751 = v378;
                                            goto tail144;
                                        }
                                        {
                                            u64 t418 = (u64)(v379 << 2);
                                            u64 l54 = v378;
                                            u64 l55 = t418;
                                            for (;;) {
                                                u32 v380 = At<u32>((void*)l54, 0x0);
                                                if (v380 == 0xA6893ABu) {
                                                    m751 = l54;
                                                    goto tail144;
                                                } else {
                                                    u64 t419 = (u64)(l55 - 0x4ull);
                                                    if (l55 != 0x4ull) {
                                                        u64 nl54 = (u64)((u64)l54 + 0x4);
                                                        u64 nl55 = t419;
                                                        l54 = nl54;
                                                        l55 = nl55;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m756 = (u64)(u64)G_71013CE3C0;
                                            goto tail145;
                                        }
                                        tail144:;
                                        {
                                            u64 t420 = (u64)&((f32*)(v378))[v379];
                                            u64 m752;
                                            if (m751 == t420) {
                                                m752 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v381 = At<u64>((void*)v377, 0xB0);
                                                u64 t421 = (u64)(m751 - v378);
                                                u64 t422 = (u64)(v381 + t421);
                                                m752 = t422;
                                            }
                                            m756 = m752;
                                        }
                                        tail145:;
                                        u32 v382 = At<u32>((void*)m756, 0x0);
                                        u64 m773;
                                        if ((u32)(v382 + 0x1u) == 0) {
                                            goto tail146;
                                        }
                                        {
                                            u64 t423 = (u64)((u64)v382 & 0x1FFFFull);
                                            u64 t425 = (u64)&((Elem10*)((u8*)v366 + 0x570160))[t423];
                                            u64 v383 = At<u64>((void*)t425, 0x0);
                                            if (v383 == 0) {
                                                goto tail146;
                                            }
                                            u32 v384 = At<u32>((void*)v383, 0x18);
                                            if (v384 != v382) {
                                                goto tail146;
                                            }
                                            u32 v385 = (u32)At<u8>((void*)v383, 0x1C);
                                            u32 t426 = (u32)(v385 & 0x6u);
                                            if (t426 != 0x2u) {
                                                goto tail146;
                                            }
                                            u64 v386 = At<u64>((void*)v383, 0x0);
                                            u64 v387 = At<u64>((void*)v386, 0x10);
                                            u64 r47 = ((u64 (*)(u64))v387)(v383);
                                            if ((u32)r47 != 0xA6893ABu) {
                                                goto tail146;
                                            }
                                            u64 v388 = At<u64>((void*)v383, 0x0);
                                            u64 v389 = At<u64>((void*)v388, 0x10);
                                            u64 r48 = ((u64 (*)(u64))v389)(v383);
                                            if ((u32)r48 != 0xA6893ABu) {
                                                goto tail146;
                                            }
                                            m773 = v383;
                                            goto tail148;
                                        }
                                        tail146:;
                                        {
                                            m773 = 0x0;
                                        }
                                        tail148:;
                                        u64 t427 = (u64)((m773 == 0x0ull) ? (u64)(u64)G_71013BFA7C : (u64)((u64)m773 + 0x578));
                                        f32 v390 = At<f32>((void*)t427, 0x0);
                                        f32 v391 = At<f32>((void*)t427, 0x4);
                                        [[gnu::nodebug]] f32 t428 = v390 * v390;
                                        [[gnu::nodebug]] f32 t429 = __builtin_elementwise_fma(v391, v391, t428);
                                        f32 v392 = At<f32>((void*)t427, 0x8);
                                        [[gnu::nodebug]] f32 t430 = __builtin_elementwise_fma(v392, v392, t429);
                                        m777 = t430;
                                        goto tail149;
                                    }
                                    tail138:;
                                    {
                                        f32 v393 = At<f32>((void*)m775, 0x370);
                                        [[gnu::nodebug]] f32 t431 = v393 * v393;
                                        f32 v394 = At<f32>((void*)m775, 0x374);
                                        f32 v395 = At<f32>((void*)m775, 0x378);
                                        [[gnu::nodebug]] f32 t432 = __builtin_elementwise_fma(v394, v394, t431);
                                        [[gnu::nodebug]] f32 t433 = __builtin_elementwise_fma(v395, v395, t432);
                                        m777 = t433;
                                    }
                                    tail149:;
                                    [[gnu::nodebug]] f32 m783;
                                    if (!(m777 > 0.0f)) {
                                        m783 = 0.0f;
                                    } else {
                                        u64 v396 = At<u64>(loc8, 0x28);
                                        u64 v397 = At<u64>(loc8, 0x30);
                                        f64 v398 = At<f64>(G_71013BF2E0, 0);
                                        v4f t434 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m777, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v396), vcreate_u64(v397))), 0);
                                        v4f t435 = vcombine_f32(vget_low_f32(vmaxq_f32(t434, vreinterpretq_f32_f64(vsetq_lane_f64(v398, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t436 = vcombine_f32(vrsqrte_f32(vget_low_f32(t435)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t437 = vcombine_f32(vmul_f32(vget_low_f32(t436), vget_low_f32(t436)), vdup_n_f32(0));
                                        v4f t438 = vcombine_f32(vrsqrts_f32(vget_low_f32(t435), vget_low_f32(t437)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t439 = vcombine_f32(vmul_f32(vget_low_f32(t436), vget_low_f32(t438)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t440 = vcombine_f32(vmul_f32(vget_low_f32(t439), vget_low_f32(t439)), vdup_n_f32(0));
                                        v4f t441 = vcombine_f32(vrsqrts_f32(vget_low_f32(t435), vget_low_f32(t440)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t442 = vcombine_f32(vmul_f32(vget_low_f32(t439), vget_low_f32(t441)), vdup_n_f32(0));
                                        [[gnu::nodebug]] f32 t443 = m777 * vgetq_lane_f32(t442, 0);
                                        m783 = t443;
                                    }
                                    u64 v399 = self->mUnk30;
                                    u64 v400 = At<u64>(loc48, 0x38);
                                    u64 v401 = At<u64>(loc8, 0x38);
                                    f32 v402 = At<f32>((void*)v399, 0x3E0);
                                    f32 t444 = m783 / v402;
                                    f32 t445 = 0.0f - t444;
                                    f32 t446 = (t445 >= 0.0f) ? 0.0f : t444;
                                    f32 t447 = t446 + -1.0f;
                                    f32 t448 = (t447 >= 0.0f) ? 1.0f : t446;
                                    f32 r49 = Fn_Get121A23C(v400, v401);
                                    u64 v403 = self->mUnk30;
                                    u64 v404 = At<u64>(loc48, 0x18);
                                    f32 v405 = At<f32>((void*)v403, 0x3E0);
                                    u32 v406 = At<u32>((void*)v404, 0x598);
                                    f32 t449 = r49 / v405;
                                    f32 t450 = 0.0f - t449;
                                    f32 t451 = (t450 >= 0.0f) ? 0.0f : t449;
                                    f32 t452 = t451 + -1.0f;
                                    f32 t453 = (t452 >= 0.0f) ? 1.0f : t451;
                                    At<f32>(loc8, 0x20) = t453;
                                    [[gnu::nodebug]] f32 m1098;
                                    [[gnu::nodebug]] f32 m1101;
                                    [[gnu::nodebug]] f32 m1097;
                                    [[gnu::nodebug]] f32 m1110;
                                    u64 m1109;
                                    u64 m1122;
                                    [[gnu::nodebug]] f32 m1125;
                                    [[gnu::nodebug]] f32 m1124;
                                    [[gnu::nodebug]] f32 m1081;
                                    [[gnu::nodebug]] f32 m1099;
                                    [[gnu::nodebug]] f32 m1112;
                                    [[gnu::nodebug]] f32 m1126;
                                    [[gnu::nodebug]] f32 m1141;
                                    [[gnu::nodebug]] f32 m1082;
                                    [[gnu::nodebug]] f32 m1100;
                                    [[gnu::nodebug]] f32 m1113;
                                    [[gnu::nodebug]] f32 m1127;
                                    [[gnu::nodebug]] f32 m1142;
                                    [[gnu::nodebug]] f32 m1114;
                                    [[gnu::nodebug]] f32 m1128;
                                    [[gnu::nodebug]] f32 m1143;
                                    [[gnu::nodebug]] f32 m1147;
                                    if (!(v406 != 0)) {
                                        u64 v462 = At<u64>(loc48, 0x8);
                                        f32 v463 = At<f32>((void*)v462, 0x88);
                                        f32 v464 = At<f32>((void*)v462, 0x1D4);
                                        u32 t614 = __builtin_bit_cast(u32, v463);
                                        [[gnu::nodebug]] f32 m1002;
                                        [[gnu::nodebug]] v4f m1001;
                                        [[gnu::nodebug]] f32 m1003;
                                        if ((u32)(0x7F800000u & (u32)~t614) == 0) {
                                            m1002 = 0.0f;
                                            m1001 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m1003 = 0.0f;
                                        } else {
                                            f32 v465 = At<f32>((void*)v462, 0x98);
                                            u32 t615 = __builtin_bit_cast(u32, v465);
                                            [[gnu::nodebug]] f32 m997;
                                            [[gnu::nodebug]] v4f m996;
                                            [[gnu::nodebug]] f32 m998;
                                            if ((u32)(0x7F800000u & (u32)~t615) == 0) {
                                                m997 = 0.0f;
                                                m996 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m998 = 0.0f;
                                            } else {
                                                f32 v466 = At<f32>((void*)v462, 0xA8);
                                                u32 t616 = __builtin_bit_cast(u32, v466);
                                                [[gnu::nodebug]] f32 m992;
                                                [[gnu::nodebug]] v4f m991;
                                                [[gnu::nodebug]] f32 m993;
                                                if ((u32)(0x7F800000u & (u32)~t616) == 0) {
                                                    m992 = 0.0f;
                                                    m991 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m993 = 0.0f;
                                                } else {
                                                    [[gnu::nodebug]] f32 t617 = v465 * v465;
                                                    [[gnu::nodebug]] f32 t618 = __builtin_elementwise_fma(v463, v463, t617);
                                                    f32 v467 = At<f32>(G_71013BE960, 0);
                                                    [[gnu::nodebug]] f32 t619 = __builtin_elementwise_fma(v466, v466, t618);
                                                    [[gnu::nodebug]] f32 m988;
                                                    [[gnu::nodebug]] v4f m987;
                                                    [[gnu::nodebug]] f32 m989;
                                                    if (!(t619 >= v467)) {
                                                        m988 = 0.0f;
                                                        m987 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m989 = 0.0f;
                                                    } else {
                                                        v4f t620 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v465, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v463, vdupq_n_f32(0), 0), 1);
                                                        f64 t621 = __builtin_bit_cast(f64, (u64)t616);
                                                        [[gnu::nodebug]] v4f t622 = vcombine_f32(vmul_f32(vget_low_f32(t620), vget_low_f32(t620)), vdup_n_f32(0));
                                                        v4f t623 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t621, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t620), 1));
                                                        [[gnu::nodebug]] v4f t624 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t621, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t621, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t625 = vcombine_f32(vget_low_f32(vaddq_f32(t624, t622)), vdup_n_f32(0));
                                                        v4f t626 = vcombine_f32(vpadd_f32(vget_low_f32(t625), vget_low_f32(t625)), vdup_n_f32(0));
                                                        v4f t627 = vcombine_f32(vrsqrte_f32(vget_low_f32(t626)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t628 = vcombine_f32(vmul_f32(vget_low_f32(t627), vget_low_f32(t627)), vdup_n_f32(0));
                                                        v4f t629 = vcombine_f32(vrsqrts_f32(vget_low_f32(t626), vget_low_f32(t628)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t630 = vcombine_f32(vmul_f32(vget_low_f32(t627), vget_low_f32(t629)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t631 = vcombine_f32(vmul_f32(vget_low_f32(t630), vget_low_f32(t630)), vdup_n_f32(0));
                                                        v4f t632 = vcombine_f32(vrsqrts_f32(vget_low_f32(t626), vget_low_f32(t631)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t633 = vcombine_f32(vmul_f32(vget_low_f32(t630), vget_low_f32(t632)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t634 = vmulxq_laneq_f32(t623, t633, 0);
                                                        f32 t635 = vgetq_lane_f32(t634, 2);
                                                        f32 t636 = vgetq_lane_f32(t634, 1);
                                                        m988 = t636;
                                                        m987 = t634;
                                                        m989 = t635;
                                                    }
                                                    m992 = m988;
                                                    m991 = m987;
                                                    m993 = m989;
                                                }
                                                m997 = m992;
                                                m996 = m991;
                                                m998 = m993;
                                            }
                                            m1002 = m997;
                                            m1001 = m996;
                                            m1003 = m998;
                                        }
                                        u32 t637 = __builtin_bit_cast(u32, v464);
                                        [[gnu::nodebug]] f32 m1013;
                                        [[gnu::nodebug]] v4f m1014;
                                        [[gnu::nodebug]] f32 m1015;
                                        if ((u32)(0x7F800000u & (u32)~t637) == 0) {
                                            goto tail173;
                                        }
                                        {
                                            f32 v468 = At<f32>((void*)v462, 0x1E4);
                                            u32 t638 = __builtin_bit_cast(u32, v468);
                                            if ((u32)(0x7F800000u & (u32)~t638) == 0) {
                                                goto tail173;
                                            }
                                            f32 v469 = At<f32>((void*)v462, 0x1F4);
                                            u32 t639 = __builtin_bit_cast(u32, v469);
                                            if ((u32)(0x7F800000u & (u32)~t639) == 0) {
                                                goto tail173;
                                            }
                                            [[gnu::nodebug]] f32 t640 = v468 * v468;
                                            [[gnu::nodebug]] f32 t641 = __builtin_elementwise_fma(v464, v464, t640);
                                            f32 v470 = At<f32>(G_71013BE960, 0);
                                            [[gnu::nodebug]] f32 t642 = __builtin_elementwise_fma(v469, v469, t641);
                                            [[gnu::nodebug]] f32 m1006;
                                            [[gnu::nodebug]] v4f m1007;
                                            [[gnu::nodebug]] f32 m1008;
                                            if (!(t642 >= v470)) {
                                                m1006 = 0.0f;
                                                m1007 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m1008 = 0.0f;
                                            } else {
                                                v4f t643 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v468, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v464, vdupq_n_f32(0), 0), 1);
                                                f64 t644 = __builtin_bit_cast(f64, (u64)t639);
                                                [[gnu::nodebug]] v4f t645 = vcombine_f32(vmul_f32(vget_low_f32(t643), vget_low_f32(t643)), vdup_n_f32(0));
                                                v4f t646 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t644, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t643), 1));
                                                [[gnu::nodebug]] v4f t647 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t644, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t644, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t648 = vcombine_f32(vget_low_f32(vaddq_f32(t647, t645)), vdup_n_f32(0));
                                                v4f t649 = vcombine_f32(vpadd_f32(vget_low_f32(t648), vget_low_f32(t648)), vdup_n_f32(0));
                                                v4f t650 = vcombine_f32(vrsqrte_f32(vget_low_f32(t649)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t651 = vcombine_f32(vmul_f32(vget_low_f32(t650), vget_low_f32(t650)), vdup_n_f32(0));
                                                v4f t652 = vcombine_f32(vrsqrts_f32(vget_low_f32(t649), vget_low_f32(t651)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t653 = vcombine_f32(vmul_f32(vget_low_f32(t650), vget_low_f32(t652)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t654 = vcombine_f32(vmul_f32(vget_low_f32(t653), vget_low_f32(t653)), vdup_n_f32(0));
                                                v4f t655 = vcombine_f32(vrsqrts_f32(vget_low_f32(t649), vget_low_f32(t654)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t656 = vcombine_f32(vmul_f32(vget_low_f32(t653), vget_low_f32(t655)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t657 = vmulxq_laneq_f32(t646, t656, 0);
                                                f32 t658 = vgetq_lane_f32(t657, 2);
                                                f32 t659 = vgetq_lane_f32(t657, 1);
                                                m1006 = t659;
                                                m1007 = t657;
                                                m1008 = t658;
                                            }
                                            m1013 = m1006;
                                            m1014 = m1007;
                                            m1015 = m1008;
                                            goto tail175;
                                        }
                                        tail173:;
                                        {
                                            m1013 = 0.0f;
                                            m1014 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m1015 = 0.0f;
                                        }
                                        tail175:;
                                        u32 v471 = At<u32>((void*)v404, 0x560);
                                        [[gnu::nodebug]] f32 m1023;
                                        [[gnu::nodebug]] f32 m1027;
                                        [[gnu::nodebug]] f32 m1028;
                                        [[gnu::nodebug]] v4f m1025;
                                        [[gnu::nodebug]] f32 m1026;
                                        if ((u32)(0x7F800000u & (u32)~v471) == 0) {
                                            f32 v472 = At<f32>((void*)v404, 0x564);
                                            m1023 = v472;
                                            goto tail176;
                                        }
                                        {
                                            u32 v473 = At<u32>((void*)v404, 0x564);
                                            f32 t660 = __builtin_bit_cast(f32, v473);
                                            if ((u32)(0x7F800000u & (u32)~v473) == 0) {
                                                m1023 = t660;
                                                goto tail176;
                                            }
                                            u32 v474 = At<u32>((void*)v404, 0x568);
                                            if ((u32)(0x7F800000u & (u32)~v474) == 0) {
                                                m1023 = t660;
                                                goto tail176;
                                            }
                                            f32 t661 = __builtin_bit_cast(f32, v471);
                                            [[gnu::nodebug]] f32 t662 = t660 * t660;
                                            f32 t663 = __builtin_bit_cast(f32, v474);
                                            [[gnu::nodebug]] f32 t664 = __builtin_elementwise_fma(t661, t661, t662);
                                            [[gnu::nodebug]] f32 t665 = __builtin_elementwise_fma(t663, t663, t664);
                                            f32 v475 = At<f32>(G_71013BE960, 0);
                                            [[gnu::nodebug]] f32 m1021;
                                            [[gnu::nodebug]] f32 m1022;
                                            [[gnu::nodebug]] v4f m1019;
                                            [[gnu::nodebug]] f32 m1020;
                                            if (!(t665 >= v475)) {
                                                m1021 = t660;
                                                m1022 = 0.0f;
                                                m1019 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m1020 = 0.0f;
                                            } else {
                                                f64 v476 = At<f64>((void*)v404, 0x560);
                                                [[gnu::nodebug]] v4f t666 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v476, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v476, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                f64 t667 = __builtin_bit_cast(f64, (u64)v474);
                                                f32 t668 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v476, vdupq_n_f64(0), 0)), 1);
                                                v4f t669 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t667, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v476, vdupq_n_f64(0), 0))), 1));
                                                [[gnu::nodebug]] v4f t670 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t667, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t667, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t671 = vcombine_f32(vget_low_f32(vaddq_f32(t670, t666)), vdup_n_f32(0));
                                                v4f t672 = vcombine_f32(vpadd_f32(vget_low_f32(t671), vget_low_f32(t671)), vdup_n_f32(0));
                                                v4f t673 = vcombine_f32(vrsqrte_f32(vget_low_f32(t672)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t674 = vcombine_f32(vmul_f32(vget_low_f32(t673), vget_low_f32(t673)), vdup_n_f32(0));
                                                v4f t675 = vcombine_f32(vrsqrts_f32(vget_low_f32(t672), vget_low_f32(t674)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t676 = vcombine_f32(vmul_f32(vget_low_f32(t673), vget_low_f32(t675)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t677 = vcombine_f32(vmul_f32(vget_low_f32(t676), vget_low_f32(t676)), vdup_n_f32(0));
                                                v4f t678 = vcombine_f32(vrsqrts_f32(vget_low_f32(t672), vget_low_f32(t677)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t679 = vcombine_f32(vmul_f32(vget_low_f32(t676), vget_low_f32(t678)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t680 = vmulxq_laneq_f32(t669, t679, 0);
                                                f32 t681 = vgetq_lane_f32(t680, 2);
                                                f32 t682 = vgetq_lane_f32(t680, 1);
                                                m1021 = t668;
                                                m1022 = t682;
                                                m1019 = t680;
                                                m1020 = t681;
                                            }
                                            m1027 = m1021;
                                            m1028 = m1022;
                                            m1025 = m1019;
                                            m1026 = m1020;
                                            goto tail178;
                                        }
                                        tail176:;
                                        {
                                            m1027 = m1023;
                                            m1028 = 0.0f;
                                            m1025 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m1026 = 0.0f;
                                        }
                                        tail178:;
                                        f32 v477 = At<f32>((void*)v404, 0x560);
                                        f32 v478 = At<f32>((void*)v404, 0x568);
                                        [[gnu::nodebug]] f32 t683 = v477 * v477;
                                        [[gnu::nodebug]] f32 t684 = __builtin_elementwise_fma(m1027, m1027, t683);
                                        [[gnu::nodebug]] f32 t685 = __builtin_elementwise_fma(v478, v478, t684);
                                        [[gnu::nodebug]] f32 m1031;
                                        if (!(t685 > 0.0f)) {
                                            m1031 = 0.0f;
                                        } else {
                                            u64 v479 = At<u64>(loc8, 0x28);
                                            u64 v480 = At<u64>(loc8, 0x30);
                                            f64 v481 = At<f64>(G_71013BF2E0, 0);
                                            v4f t686 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t685, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v479), vcreate_u64(v480))), 0);
                                            v4f t687 = vcombine_f32(vget_low_f32(vmaxq_f32(t686, vreinterpretq_f32_f64(vsetq_lane_f64(v481, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t688 = vcombine_f32(vrsqrte_f32(vget_low_f32(t687)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t689 = vcombine_f32(vmul_f32(vget_low_f32(t688), vget_low_f32(t688)), vdup_n_f32(0));
                                            v4f t690 = vcombine_f32(vrsqrts_f32(vget_low_f32(t687), vget_low_f32(t689)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t691 = vcombine_f32(vmul_f32(vget_low_f32(t688), vget_low_f32(t690)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t692 = vcombine_f32(vmul_f32(vget_low_f32(t691), vget_low_f32(t691)), vdup_n_f32(0));
                                            v4f t693 = vcombine_f32(vrsqrts_f32(vget_low_f32(t687), vget_low_f32(t692)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t694 = vcombine_f32(vmul_f32(vget_low_f32(t691), vget_low_f32(t693)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t695 = t685 * vgetq_lane_f32(t694, 0);
                                            m1031 = t695;
                                        }
                                        f32 t696 = m1031 / v405;
                                        f32 t697 = __builtin_fabsf(v477);
                                        f32 v482 = At<f32>(G_71013BEE0C, 0);
                                        f32 v483 = At<f32>((void*)v462, 0x80);
                                        f32 v484 = At<f32>((void*)v462, 0x90);
                                        f32 v485 = At<f32>((void*)v462, 0xA0);
                                        f32 v486 = At<f32>((void*)v462, 0x1CC);
                                        f32 v487 = At<f32>((void*)v462, 0x1DC);
                                        f32 v488 = At<f32>((void*)v462, 0x1EC);
                                        u32 v489 = (u32)At<u8>((void*)v462, 0x1A8);
                                        u32 v490 = (u32)At<u8>((void*)v462, 0x2F4);
                                        f32 t698 = 0.0f - t696;
                                        f32 t699 = (t698 >= 0.0f) ? 0.0f : t696;
                                        f32 t700 = t699 + -1.0f;
                                        f32 t701 = (t700 >= 0.0f) ? 1.0f : t699;
                                        u32 m1047;
                                        [[gnu::nodebug]] f32 m1055;
                                        [[gnu::nodebug]] f32 m1054;
                                        [[gnu::nodebug]] f32 m1069;
                                        [[gnu::nodebug]] f32 m1042;
                                        [[gnu::nodebug]] f32 m1052;
                                        [[gnu::nodebug]] f32 m1058;
                                        [[gnu::nodebug]] f32 m1070;
                                        if (!(t697 < v482)) {
                                            goto tail179;
                                        }
                                        {
                                            f32 t702 = __builtin_fabsf(m1027);
                                            if (!(t702 < v482)) {
                                                goto tail179;
                                            }
                                            f32 t703 = __builtin_fabsf(v478);
                                            if (!(t703 < v482)) {
                                                goto tail179;
                                            }
                                            m1069 = 0.0f;
                                            m1070 = 0.0f;
                                            goto tail184;
                                        }
                                        tail179:;
                                        {
                                            u32 v491 = self->mUnk178;
                                            if (((v491 >> 4) & 1) != 0) {
                                                [[gnu::nodebug]] f32 m1033;
                                                if (v489 == 0) {
                                                    m1033 = 0.0f;
                                                } else {
                                                    [[gnu::nodebug]] f32 t704 = v484 * m1028;
                                                    [[gnu::nodebug]] f32 t705 = __builtin_elementwise_fma(v483, vgetq_lane_f32(m1025, 0), t704);
                                                    [[gnu::nodebug]] f32 t706 = m1002 * m1028;
                                                    [[gnu::nodebug]] f32 t707 = __builtin_elementwise_fma(vgetq_lane_f32(m1001, 0), vgetq_lane_f32(m1025, 0), t706);
                                                    [[gnu::nodebug]] f32 t708 = __builtin_elementwise_fma(m1003, m1026, t707);
                                                    [[gnu::nodebug]] f32 t709 = __builtin_elementwise_fma(v485, m1026, t705);
                                                    f32 t710 = __builtin_fabsf(t708);
                                                    f32 t711 = __builtin_fabsf(t709);
                                                    [[gnu::nodebug]] f32 t712 = t710 * t701;
                                                    [[gnu::nodebug]] f32 t713 = t712 * 0.25f;
                                                    [[gnu::nodebug]] f32 t714 = __builtin_elementwise_fma(t711, 0.75f, t713);
                                                    m1033 = t714;
                                                }
                                                m1058 = m1033;
                                                goto tail182;
                                            } else {
                                                [[gnu::nodebug]] f32 m1038;
                                                if (v489 == 0) {
                                                    m1038 = 0.0f;
                                                } else {
                                                    [[gnu::nodebug]] f32 t715 = v484 * m1028;
                                                    [[gnu::nodebug]] f32 t716 = __builtin_elementwise_fma(v483, vgetq_lane_f32(m1025, 0), t715);
                                                    [[gnu::nodebug]] f32 t717 = t701 * 0.0f;
                                                    [[gnu::nodebug]] f32 t718 = __builtin_elementwise_fma(v485, m1026, t716);
                                                    [[gnu::nodebug]] f32 t719 = t717 * 0.25f;
                                                    f32 t720 = __builtin_fabsf(t718);
                                                    [[gnu::nodebug]] f32 t721 = __builtin_elementwise_fma(t720, 0.75f, t719);
                                                    m1038 = t721;
                                                }
                                                m1047 = v491;
                                                m1042 = m1038;
                                                goto tail180;
                                            }
                                        }
                                        tail180:;
                                        {
                                            if (!(v490 == 0)) {
                                                [[gnu::nodebug]] f32 t722 = v487 * m1028;
                                                [[gnu::nodebug]] f32 t723 = __builtin_elementwise_fma(v486, vgetq_lane_f32(m1025, 0), t722);
                                                [[gnu::nodebug]] f32 t724 = __builtin_elementwise_fma(v488, m1026, t723);
                                                f32 t725 = __builtin_fabsf(t724);
                                                [[gnu::nodebug]] f32 m1049;
                                                if (((m1047 >> 1) & 1) == 0) {
                                                    m1049 = 0.0f;
                                                } else {
                                                    [[gnu::nodebug]] f32 t726 = m1013 * m1028;
                                                    [[gnu::nodebug]] f32 t727 = __builtin_elementwise_fma(vgetq_lane_f32(m1014, 0), vgetq_lane_f32(m1025, 0), t726);
                                                    [[gnu::nodebug]] f32 t728 = __builtin_elementwise_fma(m1015, m1026, t727);
                                                    [[gnu::nodebug]] f32 t729 = __builtin_elementwise_fma(-(m1015), m1026, -(t727));
                                                    f32 t730 = t728 + 0.0f;
                                                    f32 t731 = (t730 >= 0.0f) ? 0.0f : t729;
                                                    f32 t732 = t731 + -1.0f;
                                                    f32 t733 = (t732 >= 0.0f) ? 1.0f : t731;
                                                    m1049 = t733;
                                                }
                                                m1055 = m1049;
                                                m1054 = t725;
                                                m1052 = m1042;
                                                goto tail181;
                                            }
                                            m1069 = 0.0f;
                                            m1070 = m1042;
                                            goto tail184;
                                        }
                                        tail181:;
                                        {
                                            [[gnu::nodebug]] f32 t734 = t701 * m1055;
                                            [[gnu::nodebug]] f32 t735 = t734 * 0.25f;
                                            [[gnu::nodebug]] f32 t736 = __builtin_elementwise_fma(m1054, 0.75f, t735);
                                            m1069 = t736;
                                            m1070 = m1052;
                                            goto tail184;
                                        }
                                        tail182:;
                                        {
                                            [[gnu::nodebug]] f32 m1065;
                                            if (v490 == 0) {
                                                m1065 = 0.0f;
                                            } else {
                                                [[gnu::nodebug]] f32 t737 = m1013 * m1028;
                                                [[gnu::nodebug]] f32 t738 = __builtin_elementwise_fma(vgetq_lane_f32(m1014, 0), vgetq_lane_f32(m1025, 0), t737);
                                                [[gnu::nodebug]] f32 t739 = v487 * m1028;
                                                [[gnu::nodebug]] f32 t740 = __builtin_elementwise_fma(v486, vgetq_lane_f32(m1025, 0), t739);
                                                [[gnu::nodebug]] f32 t741 = __builtin_elementwise_fma(m1015, m1026, t738);
                                                [[gnu::nodebug]] f32 t742 = __builtin_elementwise_fma(v488, m1026, t740);
                                                f32 t743 = __builtin_fabsf(t741);
                                                f32 t744 = __builtin_fabsf(t742);
                                                [[gnu::nodebug]] f32 t745 = t743 * t701;
                                                [[gnu::nodebug]] f32 t746 = t745 * 0.25f;
                                                [[gnu::nodebug]] f32 t747 = __builtin_elementwise_fma(t744, 0.75f, t746);
                                                m1065 = t747;
                                            }
                                            m1069 = m1065;
                                            m1070 = m1058;
                                            goto tail184;
                                        }
                                        tail184:;
                                        m1081 = m1069;
                                        m1082 = m1070;
                                        goto tail150;
                                    }
                                    {
                                        if (!(v406 != 0x1u)) {
                                            u64 v407 = At<u64>(loc48, 0x0);
                                            u64 v408 = At<u64>(loc48, 0x8);
                                            f32 v409 = self->mUnk168;
                                            f32 v410 = self->mUnk16C;
                                            f32 v411 = self->mUnk170;
                                            u32 v412 = (u32)self->mUnk164;
                                            u32 v413 = (u32)self->mUnk174;
                                            u64 v414 = At<u64>((void*)v407, 0x38);
                                            f32 v415 = At<f32>((void*)v408, 0x1D8);
                                            f32 v416 = At<f32>((void*)v408, 0x1E8);
                                            f32 v417 = At<f32>((void*)v408, 0x1F8);
                                            f32 v418 = At<f32>((void*)v414, 0x4);
                                            f32 v419 = At<f32>((void*)v414, 0x8);
                                            f32 v420 = At<f32>((void*)v414, 0x14);
                                            f32 v421 = At<f32>((void*)v414, 0x18);
                                            f32 v422 = At<f32>((void*)v414, 0x24);
                                            f32 v423 = At<f32>((void*)v414, 0x28);
                                            [[gnu::nodebug]] f32 m879;
                                            [[gnu::nodebug]] f32 m882;
                                            [[gnu::nodebug]] f32 m878;
                                            [[gnu::nodebug]] f32 m881;
                                            [[gnu::nodebug]] f32 m876;
                                            [[gnu::nodebug]] f32 m883;
                                            [[gnu::nodebug]] f32 m880;
                                            [[gnu::nodebug]] f32 m875;
                                            if (v412 == 0) {
                                                m879 = v415;
                                                m882 = v409;
                                                m878 = v416;
                                                m881 = v410;
                                                m876 = v417;
                                                m883 = v411;
                                                m880 = v420;
                                                m875 = 0.0f;
                                            } else {
                                                f32 v424 = self->mUnk158;
                                                f32 v425 = self->mUnk15C;
                                                f32 v426 = At<f32>((void*)v408, 0x9C);
                                                f32 t454 = v426 - v425;
                                                f32 v427 = At<f32>((void*)v408, 0x8C);
                                                f32 v428 = self->mUnk160;
                                                f32 v429 = At<f32>((void*)v408, 0xAC);
                                                f32 t455 = v427 - v424;
                                                f32 t456 = v429 - v428;
                                                [[gnu::nodebug]] f32 t457 = v420 * t454;
                                                [[gnu::nodebug]] f32 t458 = __builtin_elementwise_fma(t455, v418, t457);
                                                [[gnu::nodebug]] f32 t459 = __builtin_elementwise_fma(t456, v422, t458);
                                                [[gnu::nodebug]] f32 t460 = v418 * t459;
                                                [[gnu::nodebug]] f32 t461 = v420 * t459;
                                                [[gnu::nodebug]] f32 t462 = v422 * t459;
                                                f32 v430 = At<f32>(G_71013BEE0C, 0);
                                                f32 t463 = __builtin_fabsf(t455 - t460);
                                                [[gnu::nodebug]] f32 m809;
                                                [[gnu::nodebug]] f32 m808;
                                                [[gnu::nodebug]] f32 m807;
                                                [[gnu::nodebug]] f32 m819;
                                                [[gnu::nodebug]] f32 m811;
                                                [[gnu::nodebug]] f32 m824;
                                                [[gnu::nodebug]] v4f m810;
                                                [[gnu::nodebug]] v4f m823;
                                                [[gnu::nodebug]] f32 m812;
                                                [[gnu::nodebug]] f32 m825;
                                                [[gnu::nodebug]] f32 m834;
                                                [[gnu::nodebug]] f32 m842;
                                                [[gnu::nodebug]] f32 m850;
                                                [[gnu::nodebug]] f32 m832;
                                                [[gnu::nodebug]] f32 m840;
                                                [[gnu::nodebug]] f32 m848;
                                                [[gnu::nodebug]] f32 m862;
                                                [[gnu::nodebug]] f32 m865;
                                                [[gnu::nodebug]] f32 m861;
                                                [[gnu::nodebug]] f32 m864;
                                                [[gnu::nodebug]] f32 m859;
                                                [[gnu::nodebug]] f32 m866;
                                                [[gnu::nodebug]] f32 m863;
                                                [[gnu::nodebug]] f32 m858;
                                                if (!(t463 < v430)) {
                                                    goto tail154;
                                                }
                                                {
                                                    f32 t464 = __builtin_fabsf(t454 - t461);
                                                    if (!(t464 < v430)) {
                                                        goto tail154;
                                                    }
                                                    f32 t465 = __builtin_fabsf(t456 - t462);
                                                    if (!(t465 < v430)) {
                                                        goto tail154;
                                                    }
                                                    m862 = v415;
                                                    m865 = v409;
                                                    m861 = v416;
                                                    m864 = v410;
                                                    m859 = v417;
                                                    m866 = v411;
                                                    m863 = v420;
                                                    m858 = 0.0f;
                                                    goto tail161;
                                                }
                                                tail154:;
                                                {
                                                    f32 t466 = t455 - t460;
                                                    f32 t467 = t454 - t461;
                                                    f32 t468 = t456 - t462;
                                                    u32 t469 = __builtin_bit_cast(u32, t466);
                                                    [[gnu::nodebug]] f32 m802;
                                                    [[gnu::nodebug]] v4f m801;
                                                    [[gnu::nodebug]] f32 m803;
                                                    if ((u32)(0x7F800000u & (u32)~t469) == 0) {
                                                        m802 = 0.0f;
                                                        m801 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m803 = 0.0f;
                                                    } else {
                                                        u32 t470 = __builtin_bit_cast(u32, t467);
                                                        [[gnu::nodebug]] f32 m796;
                                                        [[gnu::nodebug]] v4f m795;
                                                        [[gnu::nodebug]] f32 m797;
                                                        if ((u32)(0x7F800000u & (u32)~t470) == 0) {
                                                            m796 = 0.0f;
                                                            m795 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            m797 = 0.0f;
                                                        } else {
                                                            u32 t471 = __builtin_bit_cast(u32, t468);
                                                            [[gnu::nodebug]] f32 m792;
                                                            [[gnu::nodebug]] v4f m791;
                                                            [[gnu::nodebug]] f32 m793;
                                                            if ((u32)(0x7F800000u & (u32)~t471) == 0) {
                                                                m792 = 0.0f;
                                                                m791 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m793 = 0.0f;
                                                            } else {
                                                                [[gnu::nodebug]] f32 t472 = t467 * t467;
                                                                [[gnu::nodebug]] f32 t473 = __builtin_elementwise_fma(t466, t466, t472);
                                                                f32 v431 = At<f32>(G_71013BE960, 0);
                                                                [[gnu::nodebug]] f32 t474 = __builtin_elementwise_fma(t468, t468, t473);
                                                                [[gnu::nodebug]] f32 m788;
                                                                [[gnu::nodebug]] v4f m787;
                                                                [[gnu::nodebug]] f32 m789;
                                                                if (!(t474 >= v431)) {
                                                                    m788 = 0.0f;
                                                                    m787 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                    m789 = 0.0f;
                                                                } else {
                                                                    f64 t475 = __builtin_bit_cast(f64, (u64)t471);
                                                                    v4f t476 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t467, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t466, vdupq_n_f32(0), 0), 1);
                                                                    [[gnu::nodebug]] v4f t477 = vcombine_f32(vmul_f32(vget_low_f32(t476), vget_low_f32(t476)), vdup_n_f32(0));
                                                                    v4f t478 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t475, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t476), 1));
                                                                    [[gnu::nodebug]] v4f t479 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t475, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t475, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t480 = vcombine_f32(vget_low_f32(vaddq_f32(t479, t477)), vdup_n_f32(0));
                                                                    v4f t481 = vcombine_f32(vpadd_f32(vget_low_f32(t480), vget_low_f32(t480)), vdup_n_f32(0));
                                                                    v4f t482 = vcombine_f32(vrsqrte_f32(vget_low_f32(t481)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t483 = vcombine_f32(vmul_f32(vget_low_f32(t482), vget_low_f32(t482)), vdup_n_f32(0));
                                                                    v4f t484 = vcombine_f32(vrsqrts_f32(vget_low_f32(t481), vget_low_f32(t483)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t485 = vcombine_f32(vmul_f32(vget_low_f32(t482), vget_low_f32(t484)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t486 = vcombine_f32(vmul_f32(vget_low_f32(t485), vget_low_f32(t485)), vdup_n_f32(0));
                                                                    v4f t487 = vcombine_f32(vrsqrts_f32(vget_low_f32(t481), vget_low_f32(t486)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t488 = vcombine_f32(vmul_f32(vget_low_f32(t485), vget_low_f32(t487)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t489 = vmulxq_laneq_f32(t478, t488, 0);
                                                                    f32 t490 = vgetq_lane_f32(t489, 2);
                                                                    f32 t491 = vgetq_lane_f32(t489, 1);
                                                                    m788 = t491;
                                                                    m787 = t489;
                                                                    m789 = t490;
                                                                }
                                                                m792 = m788;
                                                                m791 = m787;
                                                                m793 = m789;
                                                            }
                                                            m796 = m792;
                                                            m795 = m791;
                                                            m797 = m793;
                                                        }
                                                        m802 = m796;
                                                        m801 = m795;
                                                        m803 = m797;
                                                    }
                                                    m809 = t466;
                                                    m808 = t467;
                                                    m807 = t468;
                                                    m811 = m802;
                                                    m810 = m801;
                                                    m812 = m803;
                                                    goto tail155;
                                                }
                                                tail155:;
                                                {
                                                    [[gnu::nodebug]] f32 t492 = m809 * m809;
                                                    [[gnu::nodebug]] f32 t493 = __builtin_elementwise_fma(m808, m808, t492);
                                                    At<f32>(loc8, 0x0) = v411;
                                                    At<f32>(loc8, 0x4) = v409;
                                                    At<f32>(loc8, 0x8) = v410;
                                                    At<f32>(loc8, 0xC) = v420;
                                                    [[gnu::nodebug]] f32 t494 = __builtin_elementwise_fma(m807, m807, t493);
                                                    At<f32>(loc8, 0x10) = v415;
                                                    At<f32>(loc8, 0x14) = v416;
                                                    At<f32>(loc8, 0x18) = v417;
                                                    [[gnu::nodebug]] f32 m816;
                                                    if (!(t494 > 0.0f)) {
                                                        m816 = 0.0f;
                                                    } else {
                                                        u64 v432 = At<u64>(loc8, 0x28);
                                                        u64 v433 = At<u64>(loc8, 0x30);
                                                        f64 v434 = At<f64>(G_71013BF2E0, 0);
                                                        v4f t495 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t494, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v432), vcreate_u64(v433))), 0);
                                                        v4f t496 = vcombine_f32(vget_low_f32(vmaxq_f32(t495, vreinterpretq_f32_f64(vsetq_lane_f64(v434, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t497 = vcombine_f32(vrsqrte_f32(vget_low_f32(t496)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t498 = vcombine_f32(vmul_f32(vget_low_f32(t497), vget_low_f32(t497)), vdup_n_f32(0));
                                                        v4f t499 = vcombine_f32(vrsqrts_f32(vget_low_f32(t496), vget_low_f32(t498)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t500 = vcombine_f32(vmul_f32(vget_low_f32(t497), vget_low_f32(t499)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t501 = vcombine_f32(vmul_f32(vget_low_f32(t500), vget_low_f32(t500)), vdup_n_f32(0));
                                                        v4f t502 = vcombine_f32(vrsqrts_f32(vget_low_f32(t496), vget_low_f32(t501)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t503 = vcombine_f32(vmul_f32(vget_low_f32(t500), vget_low_f32(t502)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] f32 t504 = t494 * vgetq_lane_f32(t503, 0);
                                                        m816 = t504;
                                                    }
                                                    m819 = m816;
                                                    m824 = m811;
                                                    m823 = m810;
                                                    m825 = m812;
                                                    goto tail156;
                                                }
                                                tail156:;
                                                {
                                                    f32 v435 = At<f32>(loc48, 0x40);
                                                    f32 t505 = m819 / v435;
                                                    f32 t506 = __builtin_fabsf(v435);
                                                    f32 v436 = At<f32>(G_71013BEEAC, 0);
                                                    f32 t507 = (t506 < v436) ? 0.0f : t505;
                                                    [[gnu::nodebug]] f32 t508 = v421 * m824;
                                                    [[gnu::nodebug]] f32 t509 = __builtin_elementwise_fma(vgetq_lane_f32(m823, 0), v419, t508);
                                                    [[gnu::nodebug]] f32 t510 = __builtin_elementwise_fma(m825, v423, t509);
                                                    f32 t511 = __builtin_fabsf(t510);
                                                    f32 t512 = 1.0f - t511;
                                                    f32 r50 = Fn_EvaluateCurveRaw((u8*)v403 + 0x328, 0x0, t507);
                                                    u32 v437 = (u32)(s8)At<u8>((void*)v403, 0x352);
                                                    if (v437 == 0x1u) {
                                                        f32 v438 = At<f32>((void*)v403, 0x348);
                                                        f32 t513 = v438 - r50;
                                                        f32 v439 = At<f32>((void*)v403, 0x34C);
                                                        f32 t514 = (t513 >= 0.0f) ? v438 : r50;
                                                        f32 t515 = t514 - v439;
                                                        f32 t516 = (t515 >= 0.0f) ? v439 : t514;
                                                        m842 = t512;
                                                        m840 = t516;
                                                        goto tail158;
                                                    }
                                                    if (!(v437 == 0x2u)) {
                                                        m842 = t512;
                                                        m840 = r50;
                                                        goto tail158;
                                                    }
                                                    f32 v440 = At<f32>((void*)v403, 0x34C);
                                                    f32 v441 = At<f32>((void*)v403, 0x348);
                                                    f32 t517 = v440 - v441;
                                                    if (!(t517 > 0.0f)) {
                                                        m834 = t512;
                                                        m832 = v441;
                                                        goto tail157;
                                                    }
                                                    f32 t518 = v440 + 1.1920928955078125e-07f;
                                                    if (r50 > t518) {
                                                        f32 t519 = r50 - v440;
                                                        f32 t520 = t519 / t517;
                                                        u32 t521 = (u32)(t520 != t520 ? 0 : t520 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t520 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t520);
                                                        u32 t522 = (u32)(t521 + 0x1u);
                                                        f32 t523 = (f32)(s32)t522;
                                                        [[gnu::nodebug]] f32 t524 = __builtin_elementwise_fma(-(t517), t523, r50);
                                                        m834 = t512;
                                                        m832 = t524;
                                                        goto tail157;
                                                    }
                                                    f32 t525 = v441 + -1.1920928955078125e-07f;
                                                    [[gnu::nodebug]] f32 m829;
                                                    if (!(r50 < t525)) {
                                                        m829 = r50;
                                                    } else {
                                                        f32 t526 = r50 - v441;
                                                        f32 t527 = t526 / t517;
                                                        u32 t528 = (u32)(t527 != t527 ? 0 : t527 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t527 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t527);
                                                        u32 t529 = (u32)(((s32)(t528 - 0x0u) < 0) ? -t528 : t528);
                                                        u32 t530 = (u32)(t529 + 0x1u);
                                                        f32 t531 = (f32)(s32)t530;
                                                        [[gnu::nodebug]] f32 t532 = __builtin_elementwise_fma(t517, t531, r50);
                                                        m829 = t532;
                                                    }
                                                    m850 = t512;
                                                    m848 = m829;
                                                    goto tail159;
                                                }
                                                tail157:;
                                                {
                                                    m842 = m834;
                                                    m840 = m832;
                                                    goto tail158;
                                                }
                                                tail158:;
                                                {
                                                    m850 = m842;
                                                    m848 = m840;
                                                    goto tail159;
                                                }
                                                tail159:;
                                                {
                                                    [[gnu::nodebug]] f32 t533 = m850 * m848;
                                                    f32 v442 = At<f32>(loc8, 0x14);
                                                    f32 v443 = At<f32>(loc8, 0x18);
                                                    f32 v444 = At<f32>(loc8, 0xC);
                                                    f32 v445 = At<f32>(loc8, 0x10);
                                                    f32 v446 = At<f32>(loc8, 0x0);
                                                    f32 v447 = At<f32>(loc8, 0x4);
                                                    f32 v448 = At<f32>(loc8, 0x8);
                                                    m862 = v445;
                                                    m865 = v447;
                                                    m861 = v442;
                                                    m864 = v448;
                                                    m859 = v443;
                                                    m866 = v446;
                                                    m863 = v444;
                                                    m858 = t533;
                                                    goto tail161;
                                                }
                                                tail161:;
                                                m879 = m862;
                                                m882 = m865;
                                                m878 = m861;
                                                m881 = m864;
                                                m876 = m859;
                                                m883 = m866;
                                                m880 = m863;
                                                m875 = m858;
                                            }
                                            [[gnu::nodebug]] f32 m979;
                                            if (v413 == 0) {
                                                goto tail165;
                                            }
                                            {
                                                f32 t534 = m879 - m882;
                                                f32 t535 = m878 - m881;
                                                f32 t536 = m876 - m883;
                                                [[gnu::nodebug]] f32 t537 = t535 * m880;
                                                [[gnu::nodebug]] f32 t538 = __builtin_elementwise_fma(t534, v418, t537);
                                                [[gnu::nodebug]] f32 t539 = __builtin_elementwise_fma(t536, v422, t538);
                                                [[gnu::nodebug]] f32 t540 = v418 * t539;
                                                [[gnu::nodebug]] f32 t541 = m880 * t539;
                                                [[gnu::nodebug]] f32 t542 = v422 * t539;
                                                f32 v449 = At<f32>(G_71013BEE0C, 0);
                                                f32 t543 = __builtin_fabsf(t534 - t540);
                                                [[gnu::nodebug]] f32 m913;
                                                [[gnu::nodebug]] f32 m912;
                                                [[gnu::nodebug]] f32 m911;
                                                [[gnu::nodebug]] f32 m923;
                                                [[gnu::nodebug]] f32 m915;
                                                [[gnu::nodebug]] f32 m928;
                                                [[gnu::nodebug]] v4f m914;
                                                [[gnu::nodebug]] v4f m927;
                                                [[gnu::nodebug]] f32 m916;
                                                [[gnu::nodebug]] f32 m929;
                                                [[gnu::nodebug]] f32 m958;
                                                [[gnu::nodebug]] f32 m954;
                                                [[gnu::nodebug]] f32 m965;
                                                if (!(t543 < v449)) {
                                                    goto tail166;
                                                } else {
                                                    f32 t544 = __builtin_fabsf(t535 - t541);
                                                    if (!(t544 < v449)) {
                                                        goto tail166;
                                                    } else {
                                                        f32 t545 = __builtin_fabsf(t536 - t542);
                                                        if (t545 < v449) {
                                                            goto tail165;
                                                        } else {
                                                            goto tail166;
                                                        }
                                                    }
                                                }
                                                tail166:;
                                                {
                                                    f32 t546 = t534 - t540;
                                                    f32 t547 = t535 - t541;
                                                    f32 t548 = t536 - t542;
                                                    u32 t549 = __builtin_bit_cast(u32, t546);
                                                    [[gnu::nodebug]] f32 m906;
                                                    [[gnu::nodebug]] v4f m905;
                                                    [[gnu::nodebug]] f32 m907;
                                                    if ((u32)(0x7F800000u & (u32)~t549) == 0) {
                                                        m906 = 0.0f;
                                                        m905 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m907 = 0.0f;
                                                    } else {
                                                        u32 t550 = __builtin_bit_cast(u32, t547);
                                                        [[gnu::nodebug]] f32 m900;
                                                        [[gnu::nodebug]] v4f m899;
                                                        [[gnu::nodebug]] f32 m901;
                                                        if ((u32)(0x7F800000u & (u32)~t550) == 0) {
                                                            m900 = 0.0f;
                                                            m899 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            m901 = 0.0f;
                                                        } else {
                                                            u32 t551 = __builtin_bit_cast(u32, t548);
                                                            [[gnu::nodebug]] f32 m896;
                                                            [[gnu::nodebug]] v4f m895;
                                                            [[gnu::nodebug]] f32 m897;
                                                            if ((u32)(0x7F800000u & (u32)~t551) == 0) {
                                                                m896 = 0.0f;
                                                                m895 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m897 = 0.0f;
                                                            } else {
                                                                [[gnu::nodebug]] f32 t552 = t547 * t547;
                                                                [[gnu::nodebug]] f32 t553 = __builtin_elementwise_fma(t546, t546, t552);
                                                                f32 v450 = At<f32>(G_71013BE960, 0);
                                                                [[gnu::nodebug]] f32 t554 = __builtin_elementwise_fma(t548, t548, t553);
                                                                [[gnu::nodebug]] f32 m892;
                                                                [[gnu::nodebug]] v4f m891;
                                                                [[gnu::nodebug]] f32 m893;
                                                                if (!(t554 >= v450)) {
                                                                    m892 = 0.0f;
                                                                    m891 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                    m893 = 0.0f;
                                                                } else {
                                                                    f64 t555 = __builtin_bit_cast(f64, (u64)t551);
                                                                    v4f t556 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t547, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t546, vdupq_n_f32(0), 0), 1);
                                                                    [[gnu::nodebug]] v4f t557 = vcombine_f32(vmul_f32(vget_low_f32(t556), vget_low_f32(t556)), vdup_n_f32(0));
                                                                    v4f t558 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t555, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t556), 1));
                                                                    [[gnu::nodebug]] v4f t559 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t555, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t555, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t560 = vcombine_f32(vget_low_f32(vaddq_f32(t559, t557)), vdup_n_f32(0));
                                                                    v4f t561 = vcombine_f32(vpadd_f32(vget_low_f32(t560), vget_low_f32(t560)), vdup_n_f32(0));
                                                                    v4f t562 = vcombine_f32(vrsqrte_f32(vget_low_f32(t561)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t563 = vcombine_f32(vmul_f32(vget_low_f32(t562), vget_low_f32(t562)), vdup_n_f32(0));
                                                                    v4f t564 = vcombine_f32(vrsqrts_f32(vget_low_f32(t561), vget_low_f32(t563)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t565 = vcombine_f32(vmul_f32(vget_low_f32(t562), vget_low_f32(t564)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t566 = vcombine_f32(vmul_f32(vget_low_f32(t565), vget_low_f32(t565)), vdup_n_f32(0));
                                                                    v4f t567 = vcombine_f32(vrsqrts_f32(vget_low_f32(t561), vget_low_f32(t566)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t568 = vcombine_f32(vmul_f32(vget_low_f32(t565), vget_low_f32(t567)), vdup_n_f32(0));
                                                                    [[gnu::nodebug]] v4f t569 = vmulxq_laneq_f32(t558, t568, 0);
                                                                    f32 t570 = vgetq_lane_f32(t569, 2);
                                                                    f32 t571 = vgetq_lane_f32(t569, 1);
                                                                    m892 = t571;
                                                                    m891 = t569;
                                                                    m893 = t570;
                                                                }
                                                                m896 = m892;
                                                                m895 = m891;
                                                                m897 = m893;
                                                            }
                                                            m900 = m896;
                                                            m899 = m895;
                                                            m901 = m897;
                                                        }
                                                        m906 = m900;
                                                        m905 = m899;
                                                        m907 = m901;
                                                    }
                                                    m913 = t546;
                                                    m912 = t547;
                                                    m911 = t548;
                                                    m915 = m906;
                                                    m914 = m905;
                                                    m916 = m907;
                                                    goto tail167;
                                                }
                                                tail167:;
                                                {
                                                    [[gnu::nodebug]] f32 t572 = m913 * m913;
                                                    [[gnu::nodebug]] f32 t573 = __builtin_elementwise_fma(m912, m912, t572);
                                                    [[gnu::nodebug]] f32 t574 = __builtin_elementwise_fma(m911, m911, t573);
                                                    [[gnu::nodebug]] f32 m920;
                                                    if (!(t574 > 0.0f)) {
                                                        m920 = 0.0f;
                                                    } else {
                                                        u64 v451 = At<u64>(loc8, 0x28);
                                                        u64 v452 = At<u64>(loc8, 0x30);
                                                        f64 v453 = At<f64>(G_71013BF2E0, 0);
                                                        v4f t575 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t574, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v451), vcreate_u64(v452))), 0);
                                                        v4f t576 = vcombine_f32(vget_low_f32(vmaxq_f32(t575, vreinterpretq_f32_f64(vsetq_lane_f64(v453, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t577 = vcombine_f32(vrsqrte_f32(vget_low_f32(t576)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t578 = vcombine_f32(vmul_f32(vget_low_f32(t577), vget_low_f32(t577)), vdup_n_f32(0));
                                                        v4f t579 = vcombine_f32(vrsqrts_f32(vget_low_f32(t576), vget_low_f32(t578)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t580 = vcombine_f32(vmul_f32(vget_low_f32(t577), vget_low_f32(t579)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t581 = vcombine_f32(vmul_f32(vget_low_f32(t580), vget_low_f32(t580)), vdup_n_f32(0));
                                                        v4f t582 = vcombine_f32(vrsqrts_f32(vget_low_f32(t576), vget_low_f32(t581)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t583 = vcombine_f32(vmul_f32(vget_low_f32(t580), vget_low_f32(t582)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] f32 t584 = t574 * vgetq_lane_f32(t583, 0);
                                                        m920 = t584;
                                                    }
                                                    m923 = m920;
                                                    m928 = m915;
                                                    m927 = m914;
                                                    m929 = m916;
                                                    goto tail168;
                                                }
                                                tail168:;
                                                {
                                                    f32 v454 = At<f32>(loc48, 0x40);
                                                    u64 v455 = self->mUnk30;
                                                    f32 t585 = m923 / v454;
                                                    f32 t586 = __builtin_fabsf(v454);
                                                    f32 v456 = At<f32>(G_71013BEEAC, 0);
                                                    f32 t587 = (t586 < v456) ? 0.0f : t585;
                                                    [[gnu::nodebug]] f32 t588 = v421 * m928;
                                                    [[gnu::nodebug]] f32 t589 = __builtin_elementwise_fma(vgetq_lane_f32(m927, 0), v419, t588);
                                                    [[gnu::nodebug]] f32 t590 = __builtin_elementwise_fma(m929, v423, t589);
                                                    f32 t591 = __builtin_fabsf(t590);
                                                    f32 t592 = 1.0f - t591;
                                                    f32 r51 = Fn_EvaluateCurveRaw((u8*)v455 + 0x328, 0x0, t587);
                                                    u32 v457 = (u32)(s8)At<u8>((void*)v455, 0x352);
                                                    [[gnu::nodebug]] f32 m949;
                                                    if (v457 == 0x1u) {
                                                        f32 v458 = At<f32>((void*)v455, 0x348);
                                                        f32 t593 = v458 - r51;
                                                        f32 v459 = At<f32>((void*)v455, 0x34C);
                                                        f32 t594 = (t593 >= 0.0f) ? v458 : r51;
                                                        f32 t595 = t594 - v459;
                                                        f32 t596 = (t595 >= 0.0f) ? v459 : t594;
                                                        m949 = t596;
                                                    } else {
                                                        [[gnu::nodebug]] f32 m944;
                                                        if (v457 == 0x2u) {
                                                            f32 v460 = At<f32>((void*)v455, 0x34C);
                                                            f32 v461 = At<f32>((void*)v455, 0x348);
                                                            f32 t597 = v460 - v461;
                                                            [[gnu::nodebug]] f32 m940;
                                                            if (!(t597 > 0.0f)) {
                                                                m940 = v461;
                                                            } else {
                                                                f32 t598 = v460 + 1.1920928955078125e-07f;
                                                                [[gnu::nodebug]] f32 m936;
                                                                if (r51 > t598) {
                                                                    f32 t599 = r51 - v460;
                                                                    f32 t600 = t599 / t597;
                                                                    u32 t601 = (u32)(t600 != t600 ? 0 : t600 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t600 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t600);
                                                                    u32 t602 = (u32)(t601 + 0x1u);
                                                                    f32 t603 = (f32)(s32)t602;
                                                                    [[gnu::nodebug]] f32 t604 = __builtin_elementwise_fma(-(t597), t603, r51);
                                                                    m936 = t604;
                                                                } else {
                                                                    f32 t605 = v461 + -1.1920928955078125e-07f;
                                                                    [[gnu::nodebug]] f32 m933;
                                                                    if (!(r51 < t605)) {
                                                                        m933 = r51;
                                                                    } else {
                                                                        f32 t606 = r51 - v461;
                                                                        f32 t607 = t606 / t597;
                                                                        u32 t608 = (u32)(t607 != t607 ? 0 : t607 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t607 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t607);
                                                                        u32 t609 = (u32)(((s32)(t608 - 0x0u) < 0) ? -t608 : t608);
                                                                        u32 t610 = (u32)(t609 + 0x1u);
                                                                        f32 t611 = (f32)(s32)t610;
                                                                        [[gnu::nodebug]] f32 t612 = __builtin_elementwise_fma(t597, t611, r51);
                                                                        m933 = t612;
                                                                    }
                                                                    m936 = m933;
                                                                }
                                                                m940 = m936;
                                                            }
                                                            m944 = m940;
                                                        } else {
                                                            m944 = r51;
                                                        }
                                                        m949 = m944;
                                                    }
                                                    m958 = t592;
                                                    m954 = m949;
                                                    goto tail169;
                                                }
                                                tail169:;
                                                {
                                                    [[gnu::nodebug]] f32 t613 = m958 * m954;
                                                    m965 = t613;
                                                    goto tail171;
                                                }
                                                tail171:;
                                                m979 = m965;
                                                goto tail172;
                                            }
                                            tail165:;
                                            {
                                                m979 = 0.0f;
                                            }
                                            tail172:;
                                            m1081 = m979;
                                            m1082 = m875;
                                            goto tail150;
                                        }
                                        m1141 = 0.0f;
                                        m1142 = 0.0f;
                                        m1143 = 0.5f;
                                        m1147 = 0.5f;
                                        goto tail185;
                                    }
                                    tail150:;
                                    {
                                        u32 v492 = At<u32>((void*)v404, 0x598);
                                        if (!(v492 != 0)) {
                                            u64 v493 = At<u64>(loc48, 0x8);
                                            u64 v494 = At<u64>(loc48, 0x28);
                                            f32 v495 = At<f32>((void*)v493, 0x150);
                                            f32 v496 = At<f32>((void*)v493, 0x29C);
                                            u64 v497 = At<u64>((void*)v494, 0x30);
                                            if (!(v495 < 0.0f)) {
                                                if (!(!(v495 > 0.0f))) {
                                                    f32 v498 = At<f32>((void*)v497, 0x3C);
                                                    f32 t748 = __builtin_fabsf(v498);
                                                    f32 v499 = At<f32>(G_71013BEEAC, 0);
                                                    if (!(t748 < v499)) {
                                                        m1098 = v495;
                                                        m1101 = v498;
                                                        m1097 = v496;
                                                        m1109 = v497;
                                                        m1099 = m1081;
                                                        m1100 = m1082;
                                                        goto tail151;
                                                    }
                                                }
                                            } else {
                                                f32 v500 = At<f32>((void*)v497, 0x38);
                                                f32 t749 = __builtin_fabsf(v500);
                                                f32 v501 = At<f32>(G_71013BEEAC, 0);
                                                if (!(t749 < v501)) {
                                                    m1098 = v495;
                                                    m1101 = v500;
                                                    m1097 = v496;
                                                    m1109 = v497;
                                                    m1099 = m1081;
                                                    m1100 = m1082;
                                                    goto tail151;
                                                }
                                            }
                                            m1110 = v496;
                                            m1122 = v497;
                                            m1112 = m1081;
                                            m1113 = m1082;
                                            m1114 = 0.5f;
                                            goto tail152;
                                        }
                                        m1141 = m1081;
                                        m1142 = m1082;
                                        m1143 = 0.5f;
                                        m1147 = 0.5f;
                                        goto tail185;
                                    }
                                    tail151:;
                                    {
                                        f32 t750 = m1098 / m1101;
                                        m1110 = m1097;
                                        m1122 = m1109;
                                        m1112 = m1099;
                                        m1113 = m1100;
                                        m1114 = t750;
                                        goto tail152;
                                    }
                                    tail152:;
                                    {
                                        if (!(!(m1110 < 0.0f))) {
                                            f32 v503 = At<f32>((void*)m1122, 0x78);
                                            m1125 = v503;
                                            m1124 = m1110;
                                            m1126 = m1112;
                                            m1127 = m1113;
                                            m1128 = m1114;
                                            goto tail153;
                                        }
                                        if (!(!(m1110 > 0.0f))) {
                                            f32 v502 = At<f32>((void*)m1122, 0x7C);
                                            m1125 = v502;
                                            m1124 = m1110;
                                            m1126 = m1112;
                                            m1127 = m1113;
                                            m1128 = m1114;
                                            goto tail153;
                                        }
                                        m1141 = m1112;
                                        m1142 = m1113;
                                        m1143 = m1114;
                                        m1147 = 0.5f;
                                        goto tail185;
                                    }
                                    tail153:;
                                    {
                                        f32 t751 = __builtin_fabsf(m1125);
                                        f32 v504 = At<f32>(G_71013BEEAC, 0);
                                        [[gnu::nodebug]] f32 m1138;
                                        if (t751 < v504) {
                                            m1138 = 0.5f;
                                        } else {
                                            f32 t752 = m1124 / m1125;
                                            m1138 = t752;
                                        }
                                        m1141 = m1126;
                                        m1142 = m1127;
                                        m1143 = m1128;
                                        m1147 = m1138;
                                        goto tail185;
                                    }
                                    tail185:;
                                    u32 v505 = self->mUnk178;
                                    u32 m1227;
                                    [[gnu::nodebug]] f32 m1219;
                                    if (((v505 >> 6) & 1) != 0) {
                                        f32 v506 = At<f32>(G_71013BE918, 0);
                                        m1227 = v505;
                                        m1219 = v506;
                                    } else {
                                        u32 m1216;
                                        [[gnu::nodebug]] f32 m1208;
                                        if (((v505 >> 2) & 1) == 0) {
                                            m1216 = v505;
                                            m1208 = 0.0f;
                                        } else {
                                            u32 m1205;
                                            [[gnu::nodebug]] f32 m1198;
                                            if (((v505 >> 5) & 1) == 0) {
                                                f32 v507 = At<f32>(G_71013BEC88, 0);
                                                m1205 = v505;
                                                m1198 = v507;
                                            } else {
                                                u64 v508 = self->mUnk30;
                                                [[gnu::nodebug]] f32 m1155;
                                                if (((v505 >> 4) & 1) != 0) {
                                                    u32 v509 = (u32)At<u8>((void*)v508, 0x3F9);
                                                    [[gnu::nodebug]] f32 m1153;
                                                    if (v509 == 0) {
                                                        m1153 = 1.0f;
                                                    } else {
                                                        f32 v510 = At<f32>((void*)v508, 0x3F0);
                                                        f32 t753 = v510 + 0.5f;
                                                        m1153 = t753;
                                                    }
                                                    m1155 = m1153;
                                                } else {
                                                    m1155 = 0.5f;
                                                }
                                                f32 v511 = At<f32>(loc8, 0x20);
                                                f32 t754 = t448 - v511;
                                                f32 t755 = t754 + m1155;
                                                f32 r52 = Fn_EvaluateCurveRaw((u8*)v508 + 0x2C8, 0x0, m1141);
                                                u32 v512 = (u32)(s8)At<u8>((void*)v508, 0x2F2);
                                                [[gnu::nodebug]] f32 m1172;
                                                if (v512 == 0x1u) {
                                                    f32 v513 = At<f32>((void*)v508, 0x2E8);
                                                    f32 t756 = v513 - r52;
                                                    f32 v514 = At<f32>((void*)v508, 0x2EC);
                                                    f32 t757 = (t756 >= 0.0f) ? v513 : r52;
                                                    f32 t758 = t757 - v514;
                                                    f32 t759 = (t758 >= 0.0f) ? v514 : t757;
                                                    m1172 = t759;
                                                } else {
                                                    [[gnu::nodebug]] f32 m1167;
                                                    if (v512 == 0x2u) {
                                                        f32 v515 = At<f32>((void*)v508, 0x2EC);
                                                        f32 v516 = At<f32>((void*)v508, 0x2E8);
                                                        f32 t760 = v515 - v516;
                                                        [[gnu::nodebug]] f32 m1163;
                                                        if (!(t760 > 0.0f)) {
                                                            m1163 = v516;
                                                        } else {
                                                            f32 t761 = v515 + 1.1920928955078125e-07f;
                                                            [[gnu::nodebug]] f32 m1158;
                                                            if (r52 > t761) {
                                                                f32 t762 = r52 - v515;
                                                                f32 t763 = t762 / t760;
                                                                u32 t764 = (u32)(t763 != t763 ? 0 : t763 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t763 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t763);
                                                                u32 t765 = (u32)(t764 + 0x1u);
                                                                f32 t766 = (f32)(s32)t765;
                                                                [[gnu::nodebug]] f32 t767 = __builtin_elementwise_fma(-(t760), t766, r52);
                                                                m1158 = t767;
                                                            } else {
                                                                f32 t768 = r52 - v516;
                                                                f32 t769 = v516 + -1.1920928955078125e-07f;
                                                                f32 t770 = t768 / t760;
                                                                u32 t771 = (u32)(t770 != t770 ? 0 : t770 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t770 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t770);
                                                                u32 t772 = (u32)(((s32)(t771 - 0x0u) < 0) ? -t771 : t771);
                                                                u32 t773 = (u32)(t772 + 0x1u);
                                                                f32 t774 = (f32)(s32)t773;
                                                                [[gnu::nodebug]] f32 t775 = __builtin_elementwise_fma(t760, t774, r52);
                                                                f32 t776 = (!(r52 < t769)) ? r52 : t775;
                                                                m1158 = t776;
                                                            }
                                                            m1163 = m1158;
                                                        }
                                                        m1167 = m1163;
                                                    } else {
                                                        m1167 = r52;
                                                    }
                                                    m1172 = m1167;
                                                }
                                                [[gnu::nodebug]] f32 t777 = __builtin_elementwise_fma(-(m1172), m1141, t755);
                                                u32 v517 = At<u32>((void*)v404, 0x560);
                                                [[gnu::nodebug]] v4f m1189;
                                                [[gnu::nodebug]] f32 m1188;
                                                [[gnu::nodebug]] f32 m1190;
                                                if ((u32)(0x7F800000u & (u32)~v517) == 0) {
                                                    m1189 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m1188 = 0.0f;
                                                    m1190 = 0.0f;
                                                } else {
                                                    u32 v518 = At<u32>((void*)v404, 0x564);
                                                    [[gnu::nodebug]] v4f m1184;
                                                    [[gnu::nodebug]] f32 m1183;
                                                    [[gnu::nodebug]] f32 m1185;
                                                    if ((u32)(0x7F800000u & (u32)~v518) == 0) {
                                                        m1184 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m1183 = 0.0f;
                                                        m1185 = 0.0f;
                                                    } else {
                                                        u32 v519 = At<u32>((void*)v404, 0x568);
                                                        [[gnu::nodebug]] v4f m1180;
                                                        [[gnu::nodebug]] f32 m1179;
                                                        [[gnu::nodebug]] f32 m1181;
                                                        if ((u32)(0x7F800000u & (u32)~v519) == 0) {
                                                            m1180 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            m1179 = 0.0f;
                                                            m1181 = 0.0f;
                                                        } else {
                                                            f32 t778 = __builtin_bit_cast(f32, v517);
                                                            f32 t779 = __builtin_bit_cast(f32, v518);
                                                            [[gnu::nodebug]] f32 t780 = t779 * t779;
                                                            f32 t781 = __builtin_bit_cast(f32, v519);
                                                            [[gnu::nodebug]] f32 t782 = __builtin_elementwise_fma(t778, t778, t780);
                                                            f32 v520 = At<f32>(G_71013BE960, 0);
                                                            [[gnu::nodebug]] f32 t783 = __builtin_elementwise_fma(t781, t781, t782);
                                                            [[gnu::nodebug]] v4f m1177;
                                                            [[gnu::nodebug]] f32 m1176;
                                                            [[gnu::nodebug]] f32 m1178;
                                                            if (!(t783 >= v520)) {
                                                                m1177 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m1176 = 0.0f;
                                                                m1178 = 0.0f;
                                                            } else {
                                                                f64 v521 = At<f64>((void*)v404, 0x560);
                                                                [[gnu::nodebug]] v4f t784 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v521, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v521, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                f64 t785 = __builtin_bit_cast(f64, (u64)v519);
                                                                v4f t786 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t785, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v521, vdupq_n_f64(0), 0))), 1));
                                                                [[gnu::nodebug]] v4f t787 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t785, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t785, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t788 = vcombine_f32(vget_low_f32(vaddq_f32(t787, t784)), vdup_n_f32(0));
                                                                v4f t789 = vcombine_f32(vpadd_f32(vget_low_f32(t788), vget_low_f32(t788)), vdup_n_f32(0));
                                                                v4f t790 = vcombine_f32(vrsqrte_f32(vget_low_f32(t789)), vdup_n_f32(0));
                                                                [[gnu::nodebug]] v4f t791 = vcombine_f32(vmul_f32(vget_low_f32(t790), vget_low_f32(t790)), vdup_n_f32(0));
                                                                v4f t792 = vcombine_f32(vrsqrts_f32(vget_low_f32(t789), vget_low_f32(t791)), vdup_n_f32(0));
                                                                [[gnu::nodebug]] v4f t793 = vcombine_f32(vmul_f32(vget_low_f32(t790), vget_low_f32(t792)), vdup_n_f32(0));
                                                                [[gnu::nodebug]] v4f t794 = vcombine_f32(vmul_f32(vget_low_f32(t793), vget_low_f32(t793)), vdup_n_f32(0));
                                                                v4f t795 = vcombine_f32(vrsqrts_f32(vget_low_f32(t789), vget_low_f32(t794)), vdup_n_f32(0));
                                                                [[gnu::nodebug]] v4f t796 = vcombine_f32(vmul_f32(vget_low_f32(t793), vget_low_f32(t795)), vdup_n_f32(0));
                                                                [[gnu::nodebug]] v4f t797 = vmulxq_laneq_f32(t786, t796, 0);
                                                                f32 t798 = vgetq_lane_f32(t797, 2);
                                                                f32 t799 = vgetq_lane_f32(t797, 1);
                                                                m1177 = t797;
                                                                m1176 = t799;
                                                                m1178 = t798;
                                                            }
                                                            m1180 = m1177;
                                                            m1179 = m1176;
                                                            m1181 = m1178;
                                                        }
                                                        m1184 = m1180;
                                                        m1183 = m1179;
                                                        m1185 = m1181;
                                                    }
                                                    m1189 = m1184;
                                                    m1188 = m1183;
                                                    m1190 = m1185;
                                                }
                                                [[gnu::nodebug]] f32 t800 = __builtin_elementwise_fma(vgetq_lane_f32(m1189, 0), 0.0f, m1188);
                                                f32 v522 = At<f32>(G_71013BED48, 0);
                                                [[gnu::nodebug]] f32 t801 = __builtin_elementwise_fma(m1190, 0.0f, t800);
                                                f32 t802 = v522 - t801;
                                                f32 v523 = At<f32>(G_71013BECC4, 0);
                                                f32 t803 = (t802 >= 0.0f) ? v522 : t801;
                                                f32 t804 = t803 / v523;
                                                f32 t805 = t803 + v522;
                                                f32 t806 = (t805 >= 0.0f) ? 1.0f : t804;
                                                f32 v524 = At<f32>(G_71013BEB6C, 0);
                                                u32 v525 = self->mUnk178;
                                                [[gnu::nodebug]] f32 t807 = __builtin_elementwise_fma(t806, v524, t777);
                                                [[gnu::nodebug]] f32 m1193;
                                                if (((v525 >> 3) & 1) != 0) {
                                                    u64 v526 = self->mUnk30;
                                                    f32 v527 = At<f32>((void*)v526, 0x3EC);
                                                    [[gnu::nodebug]] f32 t808 = t807 * v527;
                                                    m1193 = t808;
                                                } else {
                                                    m1193 = t807;
                                                }
                                                f32 v528 = At<f32>(G_71013BEC88, 0);
                                                f32 t809 = v528 - m1193;
                                                f32 t810 = (t809 >= 0.0f) ? v528 : m1193;
                                                f32 t811 = t810 + -1.0f;
                                                f32 t812 = (t811 >= 0.0f) ? 1.0f : t810;
                                                m1205 = v525;
                                                m1198 = t812;
                                            }
                                            m1216 = m1205;
                                            m1208 = m1198;
                                        }
                                        m1227 = m1216;
                                        m1219 = m1208;
                                    }
                                    u64 m1230;
                                    u32 m1229;
                                    u32 m1264;
                                    u32 m1228;
                                    u32 m1263;
                                    [[gnu::nodebug]] f32 m1287;
                                    [[gnu::nodebug]] f32 m1260;
                                    [[gnu::nodebug]] f32 m1290;
                                    u32 m1293;
                                    [[gnu::nodebug]] f32 m1301;
                                    [[gnu::nodebug]] f32 m1286;
                                    [[gnu::nodebug]] f32 m1299;
                                    [[gnu::nodebug]] f32 m1302;
                                    void* m1311;
                                    [[gnu::nodebug]] f32 m1310;
                                    u64 m1314;
                                    if (((m1227 >> 3) & 1) != 0) {
                                        u64 v529 = self->mUnk30;
                                        u32 t813 = (u32)(m1227 & 0x40u);
                                        u32 t814 = (u32)(((u32)(m1227 & 0x40u) == 0) ? 1 : 0);
                                        u32 v530 = (u32)At<u8>((void*)v529, 0x3FA);
                                        u32 t815 = (u32)((v530 == 0x0u) ? 1 : 0);
                                        if ((v530 == 0) || (t813 != 0)) {
                                            m1230 = v529;
                                            m1229 = t815;
                                            m1228 = t814;
                                            goto tail187;
                                        } else {
                                            m1311 = (u8*)v529 + 0x178;
                                            m1310 = 1.0f;
                                            m1314 = v529;
                                            goto tail191;
                                        }
                                    } else {
                                        u64 v531 = self->mUnk30;
                                        u32 v532 = (u32)At<u8>((void*)v531, 0x3FA);
                                        u32 t816 = (u32)((v532 == 0x0u) ? 1 : 0);
                                        m1230 = v531;
                                        m1229 = t816;
                                        m1228 = 0x0;
                                        goto tail187;
                                    }
                                    tail187:;
                                    {
                                        if (((m1227 >> 2) & 1) == 0) {
                                            m1311 = (u8*)m1230 + 0x178;
                                            m1310 = 0.0f;
                                            m1314 = m1230;
                                            goto tail191;
                                        } else {
                                            f32 r53 = Fn_EvaluateCurveRaw((u8*)m1230 + 0x178, 0x0, t448);
                                            u32 v533 = (u32)(s8)At<u8>((void*)m1230, 0x1A2);
                                            [[gnu::nodebug]] f32 m1254;
                                            if (v533 == 0x1u) {
                                                f32 v534 = At<f32>((void*)m1230, 0x198);
                                                f32 t817 = v534 - r53;
                                                f32 v535 = At<f32>((void*)m1230, 0x19C);
                                                f32 t818 = (t817 >= 0.0f) ? v534 : r53;
                                                f32 t819 = t818 - v535;
                                                f32 t820 = (t819 >= 0.0f) ? v535 : t818;
                                                m1254 = t820;
                                            } else {
                                                [[gnu::nodebug]] f32 m1248;
                                                if (v533 == 0x2u) {
                                                    f32 v536 = At<f32>((void*)m1230, 0x19C);
                                                    f32 v537 = At<f32>((void*)m1230, 0x198);
                                                    f32 t821 = v536 - v537;
                                                    [[gnu::nodebug]] f32 m1242;
                                                    if (!(t821 > 0.0f)) {
                                                        m1242 = v537;
                                                    } else {
                                                        f32 t822 = v536 + 1.1920928955078125e-07f;
                                                        [[gnu::nodebug]] f32 m1237;
                                                        if (r53 > t822) {
                                                            f32 t823 = r53 - v536;
                                                            f32 t824 = t823 / t821;
                                                            u32 t825 = (u32)(t824 != t824 ? 0 : t824 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t824 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t824);
                                                            u32 t826 = (u32)(t825 + 0x1u);
                                                            f32 t827 = (f32)(s32)t826;
                                                            [[gnu::nodebug]] f32 t828 = __builtin_elementwise_fma(-(t821), t827, r53);
                                                            m1237 = t828;
                                                        } else {
                                                            f32 t829 = v537 + -1.1920928955078125e-07f;
                                                            [[gnu::nodebug]] f32 m1233;
                                                            if (!(r53 < t829)) {
                                                                m1233 = r53;
                                                            } else {
                                                                f32 t830 = r53 - v537;
                                                                f32 t831 = t830 / t821;
                                                                u32 t832 = (u32)(t831 != t831 ? 0 : t831 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t831 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t831);
                                                                u32 t833 = (u32)(((s32)(t832 - 0x0u) < 0) ? -t832 : t832);
                                                                u32 t834 = (u32)(t833 + 0x1u);
                                                                f32 t835 = (f32)(s32)t834;
                                                                [[gnu::nodebug]] f32 t836 = __builtin_elementwise_fma(t821, t835, r53);
                                                                m1233 = t836;
                                                            }
                                                            m1237 = m1233;
                                                        }
                                                        m1242 = m1237;
                                                    }
                                                    m1248 = m1242;
                                                } else {
                                                    m1248 = r53;
                                                }
                                                m1254 = m1248;
                                            }
                                            m1264 = m1229;
                                            m1263 = m1228;
                                            m1260 = m1254;
                                            goto tail188;
                                        }
                                    }
                                    tail188:;
                                    {
                                        u32 t837 = (u32)(m1264 & m1263);
                                        u64 v538 = self->mUnk30;
                                        f32 v539 = At<f32>((void*)v538, 0x3DC);
                                        f32 r54 = Fn_EvaluateCurveRaw((u8*)v538 + 0x298, 0x0, m1219);
                                        u32 v540 = (u32)(s8)At<u8>((void*)v538, 0x2C2);
                                        [[gnu::nodebug]] f32 m1281;
                                        if (v540 == 0x1u) {
                                            f32 v541 = At<f32>((void*)v538, 0x2B8);
                                            f32 t838 = v541 - r54;
                                            f32 v542 = At<f32>((void*)v538, 0x2BC);
                                            f32 t839 = (t838 >= 0.0f) ? v541 : r54;
                                            f32 t840 = t839 - v542;
                                            f32 t841 = (t840 >= 0.0f) ? v542 : t839;
                                            m1281 = t841;
                                        } else {
                                            [[gnu::nodebug]] f32 m1276;
                                            if (v540 == 0x2u) {
                                                f32 v543 = At<f32>((void*)v538, 0x2BC);
                                                f32 v544 = At<f32>((void*)v538, 0x2B8);
                                                f32 t842 = v543 - v544;
                                                [[gnu::nodebug]] f32 m1272;
                                                if (!(t842 > 0.0f)) {
                                                    m1272 = v544;
                                                } else {
                                                    f32 t843 = v543 + 1.1920928955078125e-07f;
                                                    [[gnu::nodebug]] f32 m1267;
                                                    if (r54 > t843) {
                                                        f32 t844 = r54 - v543;
                                                        f32 t845 = t844 / t842;
                                                        u32 t846 = (u32)(t845 != t845 ? 0 : t845 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t845 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t845);
                                                        u32 t847 = (u32)(t846 + 0x1u);
                                                        f32 t848 = (f32)(s32)t847;
                                                        [[gnu::nodebug]] f32 t849 = __builtin_elementwise_fma(-(t842), t848, r54);
                                                        m1267 = t849;
                                                    } else {
                                                        f32 t850 = r54 - v544;
                                                        f32 t851 = v544 + -1.1920928955078125e-07f;
                                                        f32 t852 = t850 / t842;
                                                        u32 t853 = (u32)(t852 != t852 ? 0 : t852 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t852 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t852);
                                                        u32 t854 = (u32)(((s32)(t853 - 0x0u) < 0) ? -t853 : t853);
                                                        u32 t855 = (u32)(t854 + 0x1u);
                                                        f32 t856 = (f32)(s32)t855;
                                                        [[gnu::nodebug]] f32 t857 = __builtin_elementwise_fma(t842, t856, r54);
                                                        f32 t858 = (!(r54 < t851)) ? r54 : t857;
                                                        m1267 = t858;
                                                    }
                                                    m1272 = m1267;
                                                }
                                                m1276 = m1272;
                                            } else {
                                                m1276 = r54;
                                            }
                                            m1281 = m1276;
                                        }
                                        m1287 = v539;
                                        m1290 = m1260;
                                        m1293 = t837;
                                        m1286 = m1281;
                                        goto tail189;
                                    }
                                    tail189:;
                                    {
                                        [[gnu::nodebug]] f32 t859 = __builtin_elementwise_fma(m1141, m1287, m1290);
                                        [[gnu::nodebug]] f32 m1297;
                                        if (m1293 != 0) {
                                            u64 v545 = self->mUnk30;
                                            f32 v546 = At<f32>((void*)v545, 0x3F4);
                                            m1297 = v546;
                                        } else {
                                            m1297 = 0.0f;
                                        }
                                        m1301 = t859;
                                        m1299 = m1286;
                                        m1302 = m1297;
                                        goto tail190;
                                    }
                                    tail190:;
                                    {
                                        [[gnu::nodebug]] f32 t860 = __builtin_elementwise_fma(m1301, m1299, m1302);
                                        f32 t861 = 0.0f - t860;
                                        f32 t862 = (t861 >= 0.0f) ? 0.0f : t860;
                                        f32 t863 = t862 + -1.0f;
                                        f32 t864 = (t863 >= 0.0f) ? 1.0f : t862;
                                        level = t864;
                                        goto tail194;
                                    }
                                    tail191:;
                                    {
                                        f32 r55 = Fn_EvaluateCurveRaw(m1311, 0x0, m1310);
                                        level = r55;
                                        u32 v547 = (u32)(s8)At<u8>((void*)m1314, 0x1A2);
                                        if (v547 == 0x1u) {
                                            f32 v548 = At<f32>((void*)m1314, 0x198);
                                            f32 t865 = v548 - r55;
                                            f32 v549 = At<f32>((void*)m1314, 0x19C);
                                            f32 t866 = (t865 >= 0.0f) ? v548 : r55;
                                            f32 t867 = t866 - v549;
                                            f32 t868 = (t867 >= 0.0f) ? v549 : t866;
                                            level = t868;
                                        } else {
                                            if (!(v547 != 0x2u)) {
                                                f32 v550 = At<f32>((void*)m1314, 0x19C);
                                                f32 v551 = At<f32>((void*)m1314, 0x198);
                                                f32 t869 = v550 - v551;
                                                if (!(t869 > 0.0f)) {
                                                    level = v551;
                                                } else {
                                                    f32 t870 = v550 + 1.1920928955078125e-07f;
                                                    if (r55 > t870) {
                                                        f32 t871 = r55 - v550;
                                                        f32 t872 = t871 / t869;
                                                        u32 t873 = (u32)(t872 != t872 ? 0 : t872 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t872 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t872);
                                                        u32 t874 = (u32)(t873 + 0x1u);
                                                        f32 t875 = (f32)(s32)t874;
                                                        [[gnu::nodebug]] f32 t876 = __builtin_elementwise_fma(-(t869), t875, r55);
                                                        level = t876;
                                                    } else {
                                                        f32 t877 = v551 + -1.1920928955078125e-07f;
                                                        if (!(!(r55 < t877))) {
                                                            f32 t878 = r55 - v551;
                                                            f32 t879 = t878 / t869;
                                                            u32 t880 = (u32)(t879 != t879 ? 0 : t879 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t879 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t879);
                                                            u32 t881 = (u32)(((s32)(t880 - 0x0u) < 0) ? -t880 : t880);
                                                            u32 t882 = (u32)(t881 + 0x1u);
                                                            f32 t883 = (f32)(s32)t882;
                                                            [[gnu::nodebug]] f32 t884 = __builtin_elementwise_fma(t869, t883, r55);
                                                            level = t884;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        goto tail194;
                                    }
                                    tail194:;
                                    f32 v552 = At<f32>(loc48, 0x40);
                                    f32 r56 = Fn_Init135005C((u8*)self + 0x328, level, v552);
                                    f32 r57 = Fn_Init135005C((u8*)self + 0x358, m1219, v552);
                                    f32 v553 = self->mUnk2C8;
                                    [[gnu::nodebug]] f32 m1468;
                                    [[gnu::nodebug]] f32 m1465;
                                    [[gnu::nodebug]] f32 m1461;
                                    [[gnu::nodebug]] f32 m1463;
                                    [[gnu::nodebug]] f32 m1462;
                                    [[gnu::nodebug]] f32 m1464;
                                    [[gnu::nodebug]] f32 m1469;
                                    if (v553 > 0.0f) {
                                        u64 v554 = self->mUnk280;
                                        [[gnu::nodebug]] f32 m1360;
                                        if (v554 == 0) {
                                            m1360 = r56;
                                        } else {
                                            u32 v555 = (u32)self->mUnk2C0;
                                            [[gnu::nodebug]] f32 m1353;
                                            if (((v555 >> 1) & 1) == 0) {
                                                m1353 = r56;
                                            } else {
                                                u64 v556 = At<u64>((void*)v554, 0x0);
                                                u64 v557 = At<u64>((void*)v556, 0x30);
                                                ((void (*)(u64, f32))v557)(v554, r56);
                                                u64 v558 = self->mUnk280;
                                                u64 v559 = At<u64>((void*)v558, 0x0);
                                                u64 v560 = At<u64>((void*)v559, 0x20);
                                                ((void (*)(u64, f32))v560)(v558, v552);
                                                u64 v561 = self->mUnk280;
                                                u64 v562 = At<u64>((void*)v561, 0x0);
                                                u64 v563 = At<u64>((void*)v562, 0x50);
                                                f32 r60 = ((f32 (*)(u64))v563)(v561);
                                                m1353 = r60;
                                            }
                                            m1360 = m1353;
                                        }
                                        u64 v564 = self->mUnk288;
                                        [[gnu::nodebug]] f32 m1372;
                                        if (v564 == 0) {
                                            m1372 = r57;
                                        } else {
                                            u32 v565 = (u32)self->mUnk2C0;
                                            [[gnu::nodebug]] f32 m1365;
                                            if (((v565 >> 2) & 1) == 0) {
                                                m1365 = r57;
                                            } else {
                                                u64 v566 = At<u64>((void*)v564, 0x0);
                                                u64 v567 = At<u64>((void*)v566, 0x30);
                                                ((void (*)(u64, f32))v567)(v564, r57);
                                                u64 v568 = self->mUnk288;
                                                u64 v569 = At<u64>((void*)v568, 0x0);
                                                u64 v570 = At<u64>((void*)v569, 0x20);
                                                ((void (*)(u64, f32))v570)(v568, v552);
                                                u64 v571 = self->mUnk288;
                                                u64 v572 = At<u64>((void*)v571, 0x0);
                                                u64 v573 = At<u64>((void*)v572, 0x50);
                                                f32 r63 = ((f32 (*)(u64))v573)(v571);
                                                m1365 = r63;
                                            }
                                            m1372 = m1365;
                                        }
                                        u64 v574 = self->mUnk290;
                                        [[gnu::nodebug]] f32 m1386;
                                        if (v574 == 0) {
                                            m1386 = t448;
                                        } else {
                                            u32 v575 = (u32)self->mUnk2C0;
                                            [[gnu::nodebug]] f32 m1379;
                                            if (((v575 >> 3) & 1) == 0) {
                                                m1379 = t448;
                                            } else {
                                                u64 v576 = At<u64>((void*)v574, 0x0);
                                                u64 v577 = At<u64>((void*)v576, 0x30);
                                                ((void (*)(u64, f32))v577)(v574, t448);
                                                u64 v578 = self->mUnk290;
                                                u64 v579 = At<u64>((void*)v578, 0x0);
                                                u64 v580 = At<u64>((void*)v579, 0x20);
                                                ((void (*)(u64, f32))v580)(v578, v552);
                                                u64 v581 = self->mUnk290;
                                                u64 v582 = At<u64>((void*)v581, 0x0);
                                                u64 v583 = At<u64>((void*)v582, 0x50);
                                                f32 r66 = ((f32 (*)(u64))v583)(v581);
                                                m1379 = r66;
                                            }
                                            m1386 = m1379;
                                        }
                                        u64 v584 = self->mUnk298;
                                        if (!(v584 == 0)) {
                                            u32 v585 = (u32)self->mUnk2C0;
                                            if (!(((v585 >> 4) & 1) == 0)) {
                                                u64 v586 = At<u64>((void*)v584, 0x0);
                                                f32 v587 = At<f32>(loc8, 0x20);
                                                u64 v588 = At<u64>((void*)v586, 0x30);
                                                ((void (*)(u64, f32))v588)(v584, v587);
                                                u64 v589 = self->mUnk298;
                                                u64 v590 = At<u64>((void*)v589, 0x0);
                                                u64 v591 = At<u64>((void*)v590, 0x20);
                                                ((void (*)(u64, f32))v591)(v589, v552);
                                                u64 v592 = self->mUnk298;
                                                u64 v593 = At<u64>((void*)v592, 0x0);
                                                u64 v594 = At<u64>((void*)v593, 0x50);
                                                f32 r69 = ((f32 (*)(u64))v594)(v592);
                                                At<f32>(loc8, 0x20) = r69;
                                            }
                                        }
                                        u64 v595 = self->mUnk2A0;
                                        [[gnu::nodebug]] f32 m1412;
                                        if (v595 == 0) {
                                            m1412 = m1142;
                                        } else {
                                            u32 v596 = (u32)self->mUnk2C0;
                                            [[gnu::nodebug]] f32 m1405;
                                            if (((v596 >> 5) & 1) == 0) {
                                                m1405 = m1142;
                                            } else {
                                                u64 v597 = At<u64>((void*)v595, 0x0);
                                                u64 v598 = At<u64>((void*)v597, 0x30);
                                                ((void (*)(u64, f32))v598)(v595, m1142);
                                                u64 v599 = self->mUnk2A0;
                                                u64 v600 = At<u64>((void*)v599, 0x0);
                                                u64 v601 = At<u64>((void*)v600, 0x20);
                                                ((void (*)(u64, f32))v601)(v599, v552);
                                                u64 v602 = self->mUnk2A0;
                                                u64 v603 = At<u64>((void*)v602, 0x0);
                                                u64 v604 = At<u64>((void*)v603, 0x50);
                                                f32 r72 = ((f32 (*)(u64))v604)(v602);
                                                m1405 = r72;
                                            }
                                            m1412 = m1405;
                                        }
                                        u64 v605 = self->mUnk2A8;
                                        [[gnu::nodebug]] f32 m1426;
                                        if (v605 == 0) {
                                            m1426 = m1141;
                                        } else {
                                            u32 v606 = (u32)self->mUnk2C0;
                                            [[gnu::nodebug]] f32 m1419;
                                            if (((v606 >> 6) & 1) == 0) {
                                                m1419 = m1141;
                                            } else {
                                                u64 v607 = At<u64>((void*)v605, 0x0);
                                                u64 v608 = At<u64>((void*)v607, 0x30);
                                                ((void (*)(u64, f32))v608)(v605, m1141);
                                                u64 v609 = self->mUnk2A8;
                                                u64 v610 = At<u64>((void*)v609, 0x0);
                                                u64 v611 = At<u64>((void*)v610, 0x20);
                                                ((void (*)(u64, f32))v611)(v609, v552);
                                                u64 v612 = self->mUnk2A8;
                                                u64 v613 = At<u64>((void*)v612, 0x0);
                                                u64 v614 = At<u64>((void*)v613, 0x50);
                                                f32 r75 = ((f32 (*)(u64))v614)(v612);
                                                m1419 = r75;
                                            }
                                            m1426 = m1419;
                                        }
                                        u64 v615 = self->mUnk2B0;
                                        [[gnu::nodebug]] f32 m1440;
                                        if (v615 == 0) {
                                            m1440 = m1143;
                                        } else {
                                            u32 v616 = (u32)self->mUnk2C0;
                                            [[gnu::nodebug]] f32 m1433;
                                            if (((v616 >> 7) & 1) == 0) {
                                                m1433 = m1143;
                                            } else {
                                                u64 v617 = At<u64>((void*)v615, 0x0);
                                                u64 v618 = At<u64>((void*)v617, 0x30);
                                                ((void (*)(u64, f32))v618)(v615, m1143);
                                                u64 v619 = self->mUnk2B0;
                                                u64 v620 = At<u64>((void*)v619, 0x0);
                                                u64 v621 = At<u64>((void*)v620, 0x20);
                                                ((void (*)(u64, f32))v621)(v619, v552);
                                                u64 v622 = self->mUnk2B0;
                                                u64 v623 = At<u64>((void*)v622, 0x0);
                                                u64 v624 = At<u64>((void*)v623, 0x50);
                                                f32 r78 = ((f32 (*)(u64))v624)(v622);
                                                m1433 = r78;
                                            }
                                            m1440 = m1433;
                                        }
                                        u64 v625 = self->mUnk2B8;
                                        [[gnu::nodebug]] f32 m1456;
                                        if (v625 == 0) {
                                            m1456 = m1147;
                                        } else {
                                            u32 v626 = (u32)self->mUnk2C0;
                                            [[gnu::nodebug]] f32 m1449;
                                            if (((v626 >> 8) & 1) == 0) {
                                                m1449 = m1147;
                                            } else {
                                                u64 v627 = At<u64>((void*)v625, 0x0);
                                                u64 v628 = At<u64>((void*)v627, 0x30);
                                                ((void (*)(u64, f32))v628)(v625, m1147);
                                                u64 v629 = self->mUnk2B8;
                                                u64 v630 = At<u64>((void*)v629, 0x0);
                                                u64 v631 = At<u64>((void*)v630, 0x20);
                                                ((void (*)(u64, f32))v631)(v629, v552);
                                                u64 v632 = self->mUnk2B8;
                                                u64 v633 = At<u64>((void*)v632, 0x0);
                                                u64 v634 = At<u64>((void*)v633, 0x50);
                                                f32 r81 = ((f32 (*)(u64))v634)(v632);
                                                m1449 = r81;
                                            }
                                            m1456 = m1449;
                                        }
                                        m1468 = m1360;
                                        m1465 = m1372;
                                        m1461 = m1386;
                                        m1463 = m1412;
                                        m1462 = m1426;
                                        m1464 = m1440;
                                        m1469 = m1456;
                                    } else {
                                        m1468 = r56;
                                        m1465 = r57;
                                        m1461 = t448;
                                        m1463 = m1142;
                                        m1462 = m1141;
                                        m1464 = m1143;
                                        m1469 = m1147;
                                    }
                                    f32 v635 = At<f32>(self, 0x320);
                                    [[gnu::nodebug]] f32 m1591;
                                    [[gnu::nodebug]] f32 m1588;
                                    [[gnu::nodebug]] f32 m1584;
                                    [[gnu::nodebug]] f32 m1586;
                                    [[gnu::nodebug]] f32 m1585;
                                    [[gnu::nodebug]] f32 m1587;
                                    [[gnu::nodebug]] f32 m1592;
                                    if (v635 > 0.0f) {
                                        u64 v636 = self->mUnk2D8;
                                        [[gnu::nodebug]] f32 m1483;
                                        if (v636 == 0) {
                                            m1483 = m1468;
                                        } else {
                                            u32 v637 = (u32)self->mUnk318;
                                            [[gnu::nodebug]] f32 m1476;
                                            if (((v637 >> 1) & 1) == 0) {
                                                m1476 = m1468;
                                            } else {
                                                u64 v638 = At<u64>((void*)v636, 0x0);
                                                u64 v639 = At<u64>((void*)v638, 0x30);
                                                ((void (*)(u64, f32))v639)(v636, m1468);
                                                u64 v640 = self->mUnk2D8;
                                                u64 v641 = At<u64>((void*)v640, 0x0);
                                                u64 v642 = At<u64>((void*)v641, 0x20);
                                                ((void (*)(u64, f32))v642)(v640, v552);
                                                u64 v643 = self->mUnk2D8;
                                                u64 v644 = At<u64>((void*)v643, 0x0);
                                                u64 v645 = At<u64>((void*)v644, 0x50);
                                                f32 r84 = ((f32 (*)(u64))v645)(v643);
                                                m1476 = r84;
                                            }
                                            m1483 = m1476;
                                        }
                                        u64 v646 = self->mUnk2E0;
                                        [[gnu::nodebug]] f32 m1495;
                                        if (v646 == 0) {
                                            m1495 = m1465;
                                        } else {
                                            u32 v647 = (u32)self->mUnk318;
                                            [[gnu::nodebug]] f32 m1488;
                                            if (((v647 >> 2) & 1) == 0) {
                                                m1488 = m1465;
                                            } else {
                                                u64 v648 = At<u64>((void*)v646, 0x0);
                                                u64 v649 = At<u64>((void*)v648, 0x30);
                                                ((void (*)(u64, f32))v649)(v646, m1465);
                                                u64 v650 = self->mUnk2E0;
                                                u64 v651 = At<u64>((void*)v650, 0x0);
                                                u64 v652 = At<u64>((void*)v651, 0x20);
                                                ((void (*)(u64, f32))v652)(v650, v552);
                                                u64 v653 = self->mUnk2E0;
                                                u64 v654 = At<u64>((void*)v653, 0x0);
                                                u64 v655 = At<u64>((void*)v654, 0x50);
                                                f32 r87 = ((f32 (*)(u64))v655)(v653);
                                                m1488 = r87;
                                            }
                                            m1495 = m1488;
                                        }
                                        u64 v656 = self->mUnk2E8;
                                        [[gnu::nodebug]] f32 m1509;
                                        if (v656 == 0) {
                                            m1509 = m1461;
                                        } else {
                                            u32 v657 = (u32)self->mUnk318;
                                            [[gnu::nodebug]] f32 m1502;
                                            if (((v657 >> 3) & 1) == 0) {
                                                m1502 = m1461;
                                            } else {
                                                u64 v658 = At<u64>((void*)v656, 0x0);
                                                u64 v659 = At<u64>((void*)v658, 0x30);
                                                ((void (*)(u64, f32))v659)(v656, m1461);
                                                u64 v660 = self->mUnk2E8;
                                                u64 v661 = At<u64>((void*)v660, 0x0);
                                                u64 v662 = At<u64>((void*)v661, 0x20);
                                                ((void (*)(u64, f32))v662)(v660, v552);
                                                u64 v663 = self->mUnk2E8;
                                                u64 v664 = At<u64>((void*)v663, 0x0);
                                                u64 v665 = At<u64>((void*)v664, 0x50);
                                                f32 r90 = ((f32 (*)(u64))v665)(v663);
                                                m1502 = r90;
                                            }
                                            m1509 = m1502;
                                        }
                                        u64 v666 = self->mUnk2F0;
                                        if (!(v666 == 0)) {
                                            u32 v667 = (u32)self->mUnk318;
                                            if (!(((v667 >> 4) & 1) == 0)) {
                                                u64 v668 = At<u64>((void*)v666, 0x0);
                                                f32 v669 = At<f32>(loc8, 0x20);
                                                u64 v670 = At<u64>((void*)v668, 0x30);
                                                ((void (*)(u64, f32))v670)(v666, v669);
                                                u64 v671 = self->mUnk2F0;
                                                u64 v672 = At<u64>((void*)v671, 0x0);
                                                u64 v673 = At<u64>((void*)v672, 0x20);
                                                ((void (*)(u64, f32))v673)(v671, v552);
                                                u64 v674 = self->mUnk2F0;
                                                u64 v675 = At<u64>((void*)v674, 0x0);
                                                u64 v676 = At<u64>((void*)v675, 0x50);
                                                f32 r93 = ((f32 (*)(u64))v676)(v674);
                                                At<f32>(loc8, 0x20) = r93;
                                            }
                                        }
                                        u64 v677 = self->mUnk2F8;
                                        [[gnu::nodebug]] f32 m1535;
                                        if (v677 == 0) {
                                            m1535 = m1463;
                                        } else {
                                            u32 v678 = (u32)self->mUnk318;
                                            [[gnu::nodebug]] f32 m1528;
                                            if (((v678 >> 5) & 1) == 0) {
                                                m1528 = m1463;
                                            } else {
                                                u64 v679 = At<u64>((void*)v677, 0x0);
                                                u64 v680 = At<u64>((void*)v679, 0x30);
                                                ((void (*)(u64, f32))v680)(v677, m1463);
                                                u64 v681 = self->mUnk2F8;
                                                u64 v682 = At<u64>((void*)v681, 0x0);
                                                u64 v683 = At<u64>((void*)v682, 0x20);
                                                ((void (*)(u64, f32))v683)(v681, v552);
                                                u64 v684 = self->mUnk2F8;
                                                u64 v685 = At<u64>((void*)v684, 0x0);
                                                u64 v686 = At<u64>((void*)v685, 0x50);
                                                f32 r96 = ((f32 (*)(u64))v686)(v684);
                                                m1528 = r96;
                                            }
                                            m1535 = m1528;
                                        }
                                        u64 v687 = self->mUnk300;
                                        [[gnu::nodebug]] f32 m1549;
                                        if (v687 == 0) {
                                            m1549 = m1462;
                                        } else {
                                            u32 v688 = (u32)self->mUnk318;
                                            [[gnu::nodebug]] f32 m1542;
                                            if (((v688 >> 6) & 1) == 0) {
                                                m1542 = m1462;
                                            } else {
                                                u64 v689 = At<u64>((void*)v687, 0x0);
                                                u64 v690 = At<u64>((void*)v689, 0x30);
                                                ((void (*)(u64, f32))v690)(v687, m1462);
                                                u64 v691 = self->mUnk300;
                                                u64 v692 = At<u64>((void*)v691, 0x0);
                                                u64 v693 = At<u64>((void*)v692, 0x20);
                                                ((void (*)(u64, f32))v693)(v691, v552);
                                                u64 v694 = self->mUnk300;
                                                u64 v695 = At<u64>((void*)v694, 0x0);
                                                u64 v696 = At<u64>((void*)v695, 0x50);
                                                f32 r99 = ((f32 (*)(u64))v696)(v694);
                                                m1542 = r99;
                                            }
                                            m1549 = m1542;
                                        }
                                        u64 v697 = self->mUnk308;
                                        [[gnu::nodebug]] f32 m1563;
                                        if (v697 == 0) {
                                            m1563 = m1464;
                                        } else {
                                            u32 v698 = (u32)self->mUnk318;
                                            [[gnu::nodebug]] f32 m1556;
                                            if (((v698 >> 7) & 1) == 0) {
                                                m1556 = m1464;
                                            } else {
                                                u64 v699 = At<u64>((void*)v697, 0x0);
                                                u64 v700 = At<u64>((void*)v699, 0x30);
                                                ((void (*)(u64, f32))v700)(v697, m1464);
                                                u64 v701 = self->mUnk308;
                                                u64 v702 = At<u64>((void*)v701, 0x0);
                                                u64 v703 = At<u64>((void*)v702, 0x20);
                                                ((void (*)(u64, f32))v703)(v701, v552);
                                                u64 v704 = self->mUnk308;
                                                u64 v705 = At<u64>((void*)v704, 0x0);
                                                u64 v706 = At<u64>((void*)v705, 0x50);
                                                f32 r102 = ((f32 (*)(u64))v706)(v704);
                                                m1556 = r102;
                                            }
                                            m1563 = m1556;
                                        }
                                        u64 v707 = self->mUnk310;
                                        [[gnu::nodebug]] f32 m1579;
                                        if (v707 == 0) {
                                            m1579 = m1469;
                                        } else {
                                            u32 v708 = (u32)self->mUnk318;
                                            [[gnu::nodebug]] f32 m1572;
                                            if (((v708 >> 8) & 1) == 0) {
                                                m1572 = m1469;
                                            } else {
                                                u64 v709 = At<u64>((void*)v707, 0x0);
                                                u64 v710 = At<u64>((void*)v709, 0x30);
                                                ((void (*)(u64, f32))v710)(v707, m1469);
                                                u64 v711 = self->mUnk310;
                                                u64 v712 = At<u64>((void*)v711, 0x0);
                                                u64 v713 = At<u64>((void*)v712, 0x20);
                                                ((void (*)(u64, f32))v713)(v711, v552);
                                                u64 v714 = self->mUnk310;
                                                u64 v715 = At<u64>((void*)v714, 0x0);
                                                u64 v716 = At<u64>((void*)v715, 0x50);
                                                f32 r105 = ((f32 (*)(u64))v716)(v714);
                                                m1572 = r105;
                                            }
                                            m1579 = m1572;
                                        }
                                        m1591 = m1483;
                                        m1588 = m1495;
                                        m1584 = m1509;
                                        m1586 = m1535;
                                        m1585 = m1549;
                                        m1587 = m1563;
                                        m1592 = m1579;
                                    } else {
                                        m1591 = m1468;
                                        m1588 = m1465;
                                        m1584 = m1461;
                                        m1586 = m1463;
                                        m1585 = m1462;
                                        m1587 = m1464;
                                        m1592 = m1469;
                                    }
                                    At<u32>(loc90, 0x0) = 0x1;
                                    u64 v717 = At<u64>(G_71013CB294, 0);
                                    u64 v718 = At<u64>(G_71013CB294, 0x8);
                                    At<u64>(loc90, 0x4) = v717;
                                    u32 v719 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>(loc90, 0xC) = v718;
                                    At<u32>(loc90, 0x14) = v719;
                                    Fn_71002106E4((u8*)self + 0x48, (loc90 + 0x0), m1591);
                                    u64 v720 = At<u64>(G_71013CB294, 0);
                                    u64 v721 = At<u64>(G_71013CB294, 0x8);
                                    At<u32>(loc90, 0x0) = 0x2;
                                    u32 v722 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>(loc90, 0x4) = v720;
                                    At<u64>(loc90, 0xC) = v721;
                                    At<u32>(loc90, 0x14) = v722;
                                    Fn_71002106E4((u8*)self + 0x48, (loc90 + 0x0), m1588);
                                    u64 v723 = At<u64>(G_71013CB294, 0);
                                    u64 v724 = At<u64>(G_71013CB294, 0x8);
                                    At<u32>(loc90, 0x0) = 0x3;
                                    u32 v725 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>(loc90, 0x4) = v723;
                                    At<u64>(loc90, 0xC) = v724;
                                    At<u32>(loc90, 0x14) = v725;
                                    Fn_71002106E4((u8*)self + 0x48, (loc90 + 0x0), m1584);
                                    f32 v726 = At<f32>(loc8, 0x20);
                                    u64 v727 = At<u64>(G_71013CB294, 0);
                                    u64 v728 = At<u64>(G_71013CB294, 0x8);
                                    At<u32>(loc90, 0x0) = 0x4;
                                    u32 v729 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>(loc90, 0x4) = v727;
                                    At<u64>(loc90, 0xC) = v728;
                                    At<u32>(loc90, 0x14) = v729;
                                    Fn_71002106E4((u8*)self + 0x48, (loc90 + 0x0), v726);
                                    u64 v730 = At<u64>(G_71013CB294, 0);
                                    u64 v731 = At<u64>(G_71013CB294, 0x8);
                                    At<u32>(loc90, 0x0) = 0x5;
                                    u32 v732 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>(loc90, 0x4) = v730;
                                    At<u64>(loc90, 0xC) = v731;
                                    At<u32>(loc90, 0x14) = v732;
                                    Fn_71002106E4((u8*)self + 0x48, (loc90 + 0x0), m1586);
                                    u64 v733 = At<u64>(G_71013CB294, 0);
                                    u64 v734 = At<u64>(G_71013CB294, 0x8);
                                    At<u32>(loc90, 0x0) = 0x6;
                                    u32 v735 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>(loc90, 0x4) = v733;
                                    At<u64>(loc90, 0xC) = v734;
                                    At<u32>(loc90, 0x14) = v735;
                                    Fn_71002106E4((u8*)self + 0x48, (loc90 + 0x0), m1585);
                                    u64 v736 = At<u64>(G_71013CB294, 0);
                                    u64 v737 = At<u64>(G_71013CB294, 0x8);
                                    At<u32>(loc90, 0x0) = 0x7;
                                    u32 v738 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>(loc90, 0x4) = v736;
                                    At<u64>(loc90, 0xC) = v737;
                                    At<u32>(loc90, 0x14) = v738;
                                    Fn_71002106E4((u8*)self + 0x48, (loc90 + 0x0), m1587);
                                    u64 v739 = At<u64>(G_71013CB294, 0);
                                    u64 v740 = At<u64>(G_71013CB294, 0x8);
                                    At<u32>(loc90, 0x0) = 0x8;
                                    u32 v741 = At<u32>(G_71013CB294, 0x10);
                                    At<void*>(loc8, 0x20) = (u8*)self + 0x48;
                                    At<u64>(loc90, 0x4) = v739;
                                    At<u64>(loc90, 0xC) = v740;
                                    At<u32>(loc90, 0x14) = v741;
                                    Fn_71002106E4((u8*)self + 0x48, (loc90 + 0x0), m1592);
                                    f32 v742 = At<f32>(loc8, 0x1C);
                                    u64 v743 = (u64)(s32)self->mUnk258;
                                    if (!((u32)v743 == 0)) {
                                        u64 v744 = At<u64>(loc8, 0x38);
                                        u64 v745 = self->mUnk260;
                                        u64 t885 = (u64)&((u64*)(v745))[v743];
                                        u64 l56 = v745;
                                        for (;;) {
                                            u32 v746 = At<u32>((void*)l56, 0x0);
                                            if (!((u32)(v746 + 0x1u) == 0)) {
                                                u64 t886 = (u64)((u64)v746 & 0x1FFFFull);
                                                u64 t888 = (u64)&((Elem10*)((u8*)v744 + 0x570160))[t886];
                                                u64 v747 = At<u64>((void*)t888, 0x0);
                                                if (!(v747 == 0)) {
                                                    u32 v748 = At<u32>((void*)v747, 0x18);
                                                    if (!(v748 != v746)) {
                                                        u32 v749 = (u32)At<u8>((void*)v747, 0x1C);
                                                        u32 t889 = (u32)(v749 & 0x6u);
                                                        if (!(t889 != 0x2u)) {
                                                            u64 v750 = At<u64>((void*)v747, 0x0);
                                                            u64 v751 = At<u64>((void*)v750, 0x10);
                                                            u64 r114 = ((u64 (*)(u64))v751)(v747);
                                                            if (!((u32)r114 != 0xC04D4753u)) {
                                                                u64 v752 = (u64)(s32)At<u32>((void*)l56, 0x4);
                                                                u64 m1605;
                                                                [[gnu::nodebug]] f32 m1606;
                                                                if (!((u32)v752 == 0)) {
                                                                    u64 t904 = (u64)((u64)((u64)self + 0x50) + (v752 << 2));
                                                                    m1605 = t904;
                                                                    goto tail195;
                                                                }
                                                                {
                                                                    u64 v753 = (u64)(s32)self->mUnk78;
                                                                    u32 v754 = At<u32>(G_71013CB294, 0);
                                                                    u64 v755 = self->mUnk80;
                                                                    u64 m1601;
                                                                    if ((s32)(u32)v753 < (s32)0x1u) {
                                                                        m1601 = v755;
                                                                    } else {
                                                                        u64 t890 = (u64)&((f32*)(v753))[v753];
                                                                        u64 t891 = (u64)(t890 << 2);
                                                                        u64 t892 = (u64)(((unsigned __int128)(u64)t891 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                                        u64 t893 = (u64)(t892 >> 4);
                                                                        u64 m1595;
                                                                        u64 l57 = v755;
                                                                        u64 l58 = t893;
                                                                        for (;;) {
                                                                            u64 t894 = (u64)(l58 >> 1);
                                                                            u64 t895 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l58 >> 1));
                                                                            u64 t896 = (u64)(l58 + t895);
                                                                            u64 t897 = (u64)(l57 + t894 * 0x14ull);
                                                                            u32 v756 = At<u32>((void*)t897, 0x0);
                                                                            u64 t898 = (u64)((v756 < v754) ? t896 : t894);
                                                                            u64 t899 = (u64)((v756 < v754) ? (u64)((u64)t897 + 0x14) : l57);
                                                                            if ((s64)t898 > (s64)0x0ull) {
                                                                                u64 nl57 = t899;
                                                                                u64 nl58 = t898;
                                                                                l57 = nl57;
                                                                                l58 = nl58;
                                                                                continue;
                                                                            } else {
                                                                                m1595 = t899;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m1601 = m1595;
                                                                    }
                                                                    u64 t900 = (u64)(v755 + (u64)(s64)(s32)(u32)v753 * (u64)(s64)(s32)0x14u);
                                                                    if (!(t900 == m1601)) {
                                                                        u32 v757 = At<u32>((void*)m1601, 0x0);
                                                                        if (!(v754 < v757)) {
                                                                            u64 v758 = self->mUnk90;
                                                                            if (!(v758 == 0)) {
                                                                                u64 t901 = (u64)(m1601 - v755);
                                                                                u64 t902 = (u64)(t901 >> 2);
                                                                                u64 t903 = (u64)(v758 + t902 * 0x3333333333333334ull);
                                                                                m1605 = t903;
                                                                                goto tail195;
                                                                            }
                                                                        }
                                                                    }
                                                                    m1606 = 0.0f;
                                                                    goto tail196;
                                                                }
                                                                tail195:;
                                                                {
                                                                    f32 v759 = At<f32>((void*)m1605, 0x0);
                                                                    m1606 = v759;
                                                                }
                                                                tail196:;
                                                                u32 v760 = self->mUnk18;
                                                                u64 v761 = At<u64>(loc8, 0x38);
                                                                At<u8>(loc90, 0x34) = 0x0;
                                                                At<u32>(loc90, 0x0) = v760;
                                                                Fn_7100065CA0(v747, v761, (loc90 + 0x0), G_71013CB294, m1606);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if ((u64)((u64)l56 + 0x8) != t885) {
                                                l56 = (u64)((u64)l56 + 0x8);
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    f32 v762 = self->mUnk60;
                                    u64 v763 = At<u64>(loc48, 0x8);
                                    u64 v764 = self->mUnk30;
                                    u64 v765 = At<u64>(loc8, 0x38);
                                    u32 v766 = (u32)self->mUnkB4;
                                    u32 v767 = (u32)self->mUnkF0;
                                    Fn_Init299E70(self, v765, (loc48 + 0x0), (u8*)self + 0xA0, (u8*)v763 + 0x68, (u8*)v764 + 0x2F8, 0x1, v762);
                                    u64 v768 = self->mUnk30;
                                    f32 r117 = Fn_Init299E70(self, v765, (loc48 + 0x0), (u8*)self + 0xDC, (u8*)v763 + 0x1B4, (u8*)v768 + 0x2F8, 0x0, v762);
                                    u64 xj117_0 = JUNK_X(0);
                                    u32 v769 = (u32)self->mUnkB4;
                                    u32 v770 = (u32)At<u8>(loc48, 0x44);
                                    u32 v771 = (u32)self->mUnkF0;
                                    u32 t905 = (u32)(((v769 != 0x0u) ? v766 == 0x0u : 0) ? 1 : 0);
                                    u32 t906 = (u32)((v770 == 0x0u) ? 1 : 0);
                                    u32 t907 = (u32)((v770 != 0x0u) ? 0x0u : t905);
                                    u32 t908 = (u32)(((v771 != 0x0u) ? v767 != 0x0u : 1) ? 0x0u : t906);
                                    u32 m1619;
                                    u32 m1618;
                                    if (v770 != 0) {
                                        m1619 = 0x0;
                                        m1618 = 0x0;
                                    } else {
                                        u32 t909 = (u32)(((v766 != 0x0u) ? v769 == 0x0u : 0) ? 1 : 0);
                                        u32 t910 = (u32)(((v767 != 0x0u) ? v771 == 0x0u : 0) ? 1 : 0);
                                        m1619 = t909;
                                        m1618 = t910;
                                    }
                                    u32 t911 = (u32)(t907 | t908);
                                    u64 v772 = At<u64>(G_7101822E08, 0);
                                    [[gnu::nodebug]] f32 m1645;
                                    u32 m1649;
                                    if (t911 != 0x1u) {
                                        m1645 = r117;
                                        m1649 = 0x0;
                                    } else {
                                        u64 v773 = At<u64>(loc48, 0x18);
                                        u64 t912 = (u64)((t908 != 0x0u) ? 0x200ull : 0xB4ull);
                                        u64 t913 = (u64)((u8*)v763) + t912;
                                        f32 v774 = At<f32>((void*)t913, 0x0);
                                        u64 t914 = (u64)((t908 != 0x0u) ? 0x210ull : 0xC4ull);
                                        u64 t915 = (u64)((u8*)v763) + t914;
                                        f32 v775 = At<f32>((void*)t915, 0x0);
                                        f32 v776 = At<f32>((void*)v773, 0x56C);
                                        u64 t916 = (u64)((t908 != 0x0u) ? 0x220ull : 0xD4ull);
                                        u64 t917 = (u64)((u8*)v763) + t916;
                                        f32 v777 = At<f32>((void*)t917, 0x0);
                                        u32 t918 = __builtin_bit_cast(u32, v776);
                                        [[gnu::nodebug]] f32 m1641;
                                        [[gnu::nodebug]] v4f m1640;
                                        [[gnu::nodebug]] f32 m1638;
                                        if ((u32)(0x7F800000u & (u32)~t918) == 0) {
                                            m1641 = 0.0f;
                                            m1640 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m1638 = 0.0f;
                                        } else {
                                            f32 v778 = At<f32>((void*)v773, 0x570);
                                            u32 t919 = __builtin_bit_cast(u32, v778);
                                            [[gnu::nodebug]] f32 m1635;
                                            [[gnu::nodebug]] v4f m1634;
                                            [[gnu::nodebug]] f32 m1631;
                                            if ((u32)(0x7F800000u & (u32)~t919) == 0) {
                                                m1635 = 0.0f;
                                                m1634 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m1631 = 0.0f;
                                            } else {
                                                f32 v779 = At<f32>((void*)v773, 0x574);
                                                u32 t920 = __builtin_bit_cast(u32, v779);
                                                [[gnu::nodebug]] f32 m1629;
                                                [[gnu::nodebug]] v4f m1628;
                                                [[gnu::nodebug]] f32 m1625;
                                                if ((u32)(0x7F800000u & (u32)~t920) == 0) {
                                                    m1629 = 0.0f;
                                                    m1628 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m1625 = 0.0f;
                                                } else {
                                                    [[gnu::nodebug]] f32 t921 = v778 * v778;
                                                    [[gnu::nodebug]] f32 t922 = __builtin_elementwise_fma(v776, v776, t921);
                                                    f32 v780 = At<f32>(G_71013BE960, 0);
                                                    [[gnu::nodebug]] f32 t923 = __builtin_elementwise_fma(v779, v779, t922);
                                                    [[gnu::nodebug]] f32 m1624;
                                                    [[gnu::nodebug]] v4f m1623;
                                                    [[gnu::nodebug]] f32 m1620;
                                                    if (!(t923 >= v780)) {
                                                        m1624 = 0.0f;
                                                        m1623 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m1620 = 0.0f;
                                                    } else {
                                                        v4f t924 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v778, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v776, vdupq_n_f32(0), 0), 1);
                                                        f64 t925 = __builtin_bit_cast(f64, (u64)t920);
                                                        [[gnu::nodebug]] v4f t926 = vcombine_f32(vmul_f32(vget_low_f32(t924), vget_low_f32(t924)), vdup_n_f32(0));
                                                        v4f t927 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t925, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t924), 1));
                                                        [[gnu::nodebug]] v4f t928 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t925, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t925, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t929 = vcombine_f32(vget_low_f32(vaddq_f32(t928, t926)), vdup_n_f32(0));
                                                        v4f t930 = vcombine_f32(vpadd_f32(vget_low_f32(t929), vget_low_f32(t929)), vdup_n_f32(0));
                                                        v4f t931 = vcombine_f32(vrsqrte_f32(vget_low_f32(t930)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t932 = vcombine_f32(vmul_f32(vget_low_f32(t931), vget_low_f32(t931)), vdup_n_f32(0));
                                                        v4f t933 = vcombine_f32(vrsqrts_f32(vget_low_f32(t930), vget_low_f32(t932)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t934 = vcombine_f32(vmul_f32(vget_low_f32(t931), vget_low_f32(t933)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t935 = vcombine_f32(vmul_f32(vget_low_f32(t934), vget_low_f32(t934)), vdup_n_f32(0));
                                                        v4f t936 = vcombine_f32(vrsqrts_f32(vget_low_f32(t930), vget_low_f32(t935)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t937 = vcombine_f32(vmul_f32(vget_low_f32(t934), vget_low_f32(t936)), vdup_n_f32(0));
                                                        [[gnu::nodebug]] v4f t938 = vmulxq_laneq_f32(t927, t937, 0);
                                                        f32 t939 = vgetq_lane_f32(t938, 2);
                                                        f32 t940 = vgetq_lane_f32(t938, 1);
                                                        m1624 = t940;
                                                        m1623 = t938;
                                                        m1620 = t939;
                                                    }
                                                    m1629 = m1624;
                                                    m1628 = m1623;
                                                    m1625 = m1620;
                                                }
                                                m1635 = m1629;
                                                m1634 = m1628;
                                                m1631 = m1625;
                                            }
                                            m1641 = m1635;
                                            m1640 = m1634;
                                            m1638 = m1631;
                                        }
                                        [[gnu::nodebug]] f32 t941 = v775 * m1641;
                                        [[gnu::nodebug]] f32 t942 = __builtin_elementwise_fma(vgetq_lane_f32(m1640, 0), v774, t941);
                                        [[gnu::nodebug]] f32 t943 = __builtin_elementwise_fma(m1638, v777, t942);
                                        f32 t944 = 1.0f - t943;
                                        [[gnu::nodebug]] f32 t945 = t944 * 0.5f;
                                        f32 t946 = 0.0f - t945;
                                        f32 t947 = (t946 >= 0.0f) ? 0.0f : t945;
                                        f32 t948 = t947 + -1.0f;
                                        f32 t949 = (t948 >= 0.0f) ? 1.0f : t947;
                                        m1645 = t949;
                                        m1649 = 0x1;
                                    }
                                    At<f32>(self, 0xD0) = m1645;
                                    u32 t950 = (u32)((t907 != 0x0u) ? m1649 : 0x0u);
                                    At<f32>(self, 0x10C) = m1645;
                                    u32 t951 = (u32)((t908 != 0x0u) ? m1649 : 0x0u);
                                    self->mUnkD4 = (u8)t950;
                                    self->mUnk110 = (u8)t951;
                                    At<u64>(loc90, 0x38) = 0x0;
                                    At<u64>(loc90, 0x40) = v772;
                                    __atomic_add_fetch((u32*)((u8*)v772 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v781 = self->mUnk18;
                                    u32 t956 = (u32)(t907 | m1619);
                                    At<u8>(loc90, 0x34) = 0x0;
                                    At<u32>(loc90, 0x0) = v781;
                                    [[gnu::nodebug]] f32 m1655;
                                    u64 m1659;
                                    if (t956 != 0x1u) {
                                        m1655 = m1645;
                                        m1659 = xj117_0;
                                    } else {
                                        u64 v782 = At<u64>(loc8, 0x38);
                                        u64 t957 = (u64)((t907 != 0x0u) ? 0xBC068BAAull : 0x341FAA91ull);
                                        f32 r118 = Fn_GetD24490(self, v782, t957, 0x1, (loc90 + 0x38), (loc90 + 0x0));
                                        u64 xj118_0 = JUNK_X(0);
                                        m1655 = r118;
                                        m1659 = xj118_0;
                                    }
                                    u32 t958 = (u32)(t908 | m1618);
                                    [[gnu::nodebug]] f32 m1661;
                                    u64 m1665;
                                    if (t958 != 0x1u) {
                                        m1661 = m1655;
                                        m1665 = m1659;
                                    } else {
                                        u64 v783 = At<u64>(loc8, 0x38);
                                        u64 t959 = (u64)((t908 != 0x0u) ? 0xBC068BAAull : 0x341FAA91ull);
                                        f32 r119 = Fn_GetD24490(self, v783, t959, 0x0, (loc90 + 0x38), (loc90 + 0x0));
                                        u64 xj119_0 = JUNK_X(0);
                                        m1661 = r119;
                                        m1665 = xj119_0;
                                    }
                                    u32 v784 = (u32)self->mUnkD4;
                                    [[gnu::nodebug]] f32 m1667;
                                    u64 m1671;
                                    if (v784 == 0) {
                                        m1667 = m1661;
                                        m1671 = m1665;
                                    } else {
                                        u32 v785 = At<u32>(self, 0xD0);
                                        u64 v786 = At<u64>(loc8, 0x38);
                                        u64 t960 = (u64)(0x1ull | ((u64)v785 << 32));
                                        f32 r120 = Fn_GetD24644(self, v786, 0xF7EDD181, t960, (loc90 + 0x38), (loc90 + 0x0));
                                        u64 xj120_0 = JUNK_X(0);
                                        m1667 = r120;
                                        m1671 = xj120_0;
                                    }
                                    u32 v787 = (u32)self->mUnk110;
                                    [[gnu::nodebug]] f32 m1673;
                                    u64 m1677;
                                    if (v787 == 0) {
                                        m1673 = m1667;
                                        m1677 = m1671;
                                    } else {
                                        u32 v788 = At<u32>(self, 0x10C);
                                        u64 v789 = At<u64>(loc8, 0x38);
                                        u64 t961 = (u64)((u64)v788 << 32);
                                        f32 r121 = Fn_GetD24644(self, v789, 0xF7EDD181, t961, (loc90 + 0x38), (loc90 + 0x0));
                                        u64 xj121_0 = JUNK_X(0);
                                        m1673 = r121;
                                        m1677 = xj121_0;
                                    }
                                    u64 v790 = At<u64>(loc90, 0x40);
                                    u32 m1680;
                                    u32 t963 = __atomic_sub_fetch((u32*)((u8*)v790 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m1680 = t963;
                                    [[gnu::nodebug]] f32 m1681;
                                    u64 m1685;
                                    if ((s32)m1680 <= (s32)0x0u) {
                                        u64 v791 = At<u64>(loc90, 0x40);
                                        u64 v792 = At<u64>((void*)v791, 0x0);
                                        u64 v793 = At<u64>((void*)v792, 0x8);
                                        f32 r122 = ((f32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v793)(v791, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                        u64 xj122_0 = JUNK_X(0);
                                        m1681 = r122;
                                        m1685 = xj122_0;
                                    } else {
                                        m1681 = m1673;
                                        m1685 = m1677;
                                    }
                                    u32 v794 = (u32)At<u8>(loc48, 0x44);
                                    [[gnu::nodebug]] f32 m1717;
                                    [[gnu::nodebug]] f32 m1722;
                                    u32 m1727;
                                    u64 m1721;
                                    u64 m1726;
                                    if (v794 != 0) {
                                        goto tail197;
                                    }
                                    {
                                        u32 v795 = (u32)self->mUnk3DC;
                                        if (v795 == 0) {
                                            goto tail197;
                                        }
                                        u32 v796 = At<u32>(self, 0x3AC);
                                        [[gnu::nodebug]] f32 m1692;
                                        [[gnu::nodebug]] v4f m1693;
                                        [[gnu::nodebug]] f32 m1694;
                                        if ((u32)(0x7F800000u & (u32)~v796) == 0) {
                                            goto tail199;
                                        }
                                        {
                                            u32 v797 = At<u32>(self, 0x3B0);
                                            if ((u32)(0x7F800000u & (u32)~v797) == 0) {
                                                goto tail199;
                                            }
                                            u32 v798 = self->mUnk3B4;
                                            if ((u32)(0x7F800000u & (u32)~v798) == 0) {
                                                goto tail199;
                                            }
                                            f32 t966 = __builtin_bit_cast(f32, v796);
                                            f32 t967 = __builtin_bit_cast(f32, v797);
                                            [[gnu::nodebug]] f32 t968 = t967 * t967;
                                            f32 t969 = __builtin_bit_cast(f32, v798);
                                            [[gnu::nodebug]] f32 t970 = __builtin_elementwise_fma(t966, t966, t968);
                                            f32 v799 = At<f32>(G_71013BE960, 0);
                                            [[gnu::nodebug]] f32 t971 = __builtin_elementwise_fma(t969, t969, t970);
                                            [[gnu::nodebug]] f32 m1687;
                                            [[gnu::nodebug]] v4f m1688;
                                            [[gnu::nodebug]] f32 m1689;
                                            if (!(t971 >= v799)) {
                                                m1687 = 0.0f;
                                                m1688 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m1689 = 0.0f;
                                            } else {
                                                f64 t972 = __builtin_bit_cast(f64, (u64)v798);
                                                f64 v800 = At<f64>(self, 0x3AC);
                                                [[gnu::nodebug]] v4f t973 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v800, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v800, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t974 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t972, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v800, vdupq_n_f64(0), 0))), 1));
                                                [[gnu::nodebug]] v4f t975 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t972, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t972, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t976 = vcombine_f32(vget_low_f32(vaddq_f32(t975, t973)), vdup_n_f32(0));
                                                v4f t977 = vcombine_f32(vpadd_f32(vget_low_f32(t976), vget_low_f32(t976)), vdup_n_f32(0));
                                                v4f t978 = vcombine_f32(vrsqrte_f32(vget_low_f32(t977)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t979 = vcombine_f32(vmul_f32(vget_low_f32(t978), vget_low_f32(t978)), vdup_n_f32(0));
                                                v4f t980 = vcombine_f32(vrsqrts_f32(vget_low_f32(t977), vget_low_f32(t979)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t981 = vcombine_f32(vmul_f32(vget_low_f32(t978), vget_low_f32(t980)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t982 = vcombine_f32(vmul_f32(vget_low_f32(t981), vget_low_f32(t981)), vdup_n_f32(0));
                                                v4f t983 = vcombine_f32(vrsqrts_f32(vget_low_f32(t977), vget_low_f32(t982)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t984 = vcombine_f32(vmul_f32(vget_low_f32(t981), vget_low_f32(t983)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t985 = vmulxq_laneq_f32(t974, t984, 0);
                                                f32 t986 = vgetq_lane_f32(t985, 2);
                                                f32 t987 = vgetq_lane_f32(t985, 1);
                                                m1687 = t987;
                                                m1688 = t985;
                                                m1689 = t986;
                                            }
                                            m1692 = m1687;
                                            m1693 = m1688;
                                            m1694 = m1689;
                                            goto tail201;
                                        }
                                        tail199:;
                                        {
                                            m1692 = 0.0f;
                                            m1693 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m1694 = 0.0f;
                                        }
                                        tail201:;
                                        u32 v801 = At<u32>(self, 0x3B8);
                                        [[gnu::nodebug]] f32 m1706;
                                        [[gnu::nodebug]] v4f m1707;
                                        [[gnu::nodebug]] f32 m1708;
                                        [[gnu::nodebug]] f32 m1702;
                                        [[gnu::nodebug]] f32 m1705;
                                        if ((u32)(0x7F800000u & (u32)~v801) == 0) {
                                            f32 v802 = At<f32>(self, 0x3BC);
                                            m1702 = v802;
                                            goto tail202;
                                        }
                                        {
                                            u32 v803 = At<u32>(self, 0x3BC);
                                            f32 t988 = __builtin_bit_cast(f32, v803);
                                            if ((u32)(0x7F800000u & (u32)~v803) == 0) {
                                                m1702 = t988;
                                                goto tail202;
                                            }
                                            u32 v804 = At<u32>(self, 0x3C0);
                                            if ((u32)(0x7F800000u & (u32)~v804) == 0) {
                                                m1702 = t988;
                                                goto tail202;
                                            }
                                            f32 t989 = __builtin_bit_cast(f32, v801);
                                            [[gnu::nodebug]] f32 t990 = t988 * t988;
                                            f32 t991 = __builtin_bit_cast(f32, v804);
                                            [[gnu::nodebug]] f32 t992 = __builtin_elementwise_fma(t989, t989, t990);
                                            [[gnu::nodebug]] f32 t993 = __builtin_elementwise_fma(t991, t991, t992);
                                            f32 v805 = At<f32>(G_71013BE960, 0);
                                            [[gnu::nodebug]] f32 m1698;
                                            [[gnu::nodebug]] v4f m1699;
                                            [[gnu::nodebug]] f32 m1700;
                                            [[gnu::nodebug]] f32 m1697;
                                            if (!(t993 >= v805)) {
                                                m1698 = 0.0f;
                                                m1699 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m1700 = 0.0f;
                                                m1697 = t988;
                                            } else {
                                                f64 v806 = At<f64>(self, 0x3B8);
                                                [[gnu::nodebug]] v4f t994 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v806, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v806, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                f64 t995 = __builtin_bit_cast(f64, (u64)v804);
                                                f32 t996 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v806, vdupq_n_f64(0), 0)), 1);
                                                v4f t997 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t995, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v806, vdupq_n_f64(0), 0))), 1));
                                                [[gnu::nodebug]] v4f t998 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t995, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t995, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t999 = vcombine_f32(vget_low_f32(vaddq_f32(t998, t994)), vdup_n_f32(0));
                                                v4f t1000 = vcombine_f32(vpadd_f32(vget_low_f32(t999), vget_low_f32(t999)), vdup_n_f32(0));
                                                v4f t1001 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1000)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t1002 = vcombine_f32(vmul_f32(vget_low_f32(t1001), vget_low_f32(t1001)), vdup_n_f32(0));
                                                v4f t1003 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1000), vget_low_f32(t1002)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t1004 = vcombine_f32(vmul_f32(vget_low_f32(t1001), vget_low_f32(t1003)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t1005 = vcombine_f32(vmul_f32(vget_low_f32(t1004), vget_low_f32(t1004)), vdup_n_f32(0));
                                                v4f t1006 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1000), vget_low_f32(t1005)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t1007 = vcombine_f32(vmul_f32(vget_low_f32(t1004), vget_low_f32(t1006)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t1008 = vmulxq_laneq_f32(t997, t1007, 0);
                                                f32 t1009 = vgetq_lane_f32(t1008, 2);
                                                f32 t1010 = vgetq_lane_f32(t1008, 1);
                                                m1698 = t1010;
                                                m1699 = t1008;
                                                m1700 = t1009;
                                                m1697 = t996;
                                            }
                                            m1706 = m1698;
                                            m1707 = m1699;
                                            m1708 = m1700;
                                            m1705 = m1697;
                                            goto tail204;
                                        }
                                        tail202:;
                                        {
                                            m1706 = 0.0f;
                                            m1707 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m1708 = 0.0f;
                                            m1705 = m1702;
                                        }
                                        tail204:;
                                        [[gnu::nodebug]] f32 t1011 = m1692 * m1706;
                                        [[gnu::nodebug]] f32 t1012 = __builtin_elementwise_fma(vgetq_lane_f32(m1693, 0), vgetq_lane_f32(m1707, 0), t1011);
                                        [[gnu::nodebug]] f32 t1013 = __builtin_elementwise_fma(m1694, m1708, t1012);
                                        f32 t1014 = 1.0f - t1013;
                                        [[gnu::nodebug]] f32 t1015 = t1014 * 0.5f;
                                        f32 t1016 = 0.0f - t1015;
                                        f32 t1017 = (t1016 >= 0.0f) ? 0.0f : t1015;
                                        f32 t1018 = t1017 + -1.0f;
                                        f32 v807 = At<f32>(self, 0x3B8);
                                        f32 t1019 = (t1018 >= 0.0f) ? 1.0f : t1017;
                                        [[gnu::nodebug]] f32 t1020 = v807 * v807;
                                        [[gnu::nodebug]] f32 t1021 = __builtin_elementwise_fma(m1705, m1705, t1020);
                                        f32 v808 = At<f32>(self, 0x3C0);
                                        [[gnu::nodebug]] f32 t1022 = __builtin_elementwise_fma(v808, v808, t1021);
                                        [[gnu::nodebug]] f32 m1712;
                                        if (!(t1022 > 0.0f)) {
                                            m1712 = 0.0f;
                                        } else {
                                            u64 v809 = At<u64>(loc8, 0x28);
                                            u64 v810 = At<u64>(loc8, 0x30);
                                            f64 v811 = At<f64>(G_71013BF2E0, 0);
                                            v4f t1023 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1022, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v809), vcreate_u64(v810))), 0);
                                            v4f t1024 = vcombine_f32(vget_low_f32(vmaxq_f32(t1023, vreinterpretq_f32_f64(vsetq_lane_f64(v811, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t1025 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1024)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t1026 = vcombine_f32(vmul_f32(vget_low_f32(t1025), vget_low_f32(t1025)), vdup_n_f32(0));
                                            v4f t1027 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1024), vget_low_f32(t1026)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t1028 = vcombine_f32(vmul_f32(vget_low_f32(t1025), vget_low_f32(t1027)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t1029 = vcombine_f32(vmul_f32(vget_low_f32(t1028), vget_low_f32(t1028)), vdup_n_f32(0));
                                            v4f t1030 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1024), vget_low_f32(t1029)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t1031 = vcombine_f32(vmul_f32(vget_low_f32(t1028), vget_low_f32(t1030)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t1032 = t1022 * vgetq_lane_f32(t1031, 0);
                                            m1712 = t1032;
                                        }
                                        u64 v812 = self->mUnk30;
                                        u32 v813 = (u32)self->mUnk3D8;
                                        f32 v814 = At<f32>((void*)v812, 0x3E0);
                                        self->mUnk3DC = 0x0;
                                        f32 t1033 = m1712 / v814;
                                        f32 t1034 = 0.0f - t1033;
                                        f32 t1035 = (t1034 >= 0.0f) ? 0.0f : t1033;
                                        f32 t1036 = t1035 + -1.0f;
                                        f32 t1037 = (t1036 >= 0.0f) ? 1.0f : t1035;
                                        [[gnu::nodebug]] f32 t1038 = t1019 * t1037;
                                        if (v813 != 0) {
                                            u64 v815 = At<u64>(self, 0x3C4);
                                            u64 v816 = At<u64>(self, 0x3CC);
                                            u32 v817 = self->mUnk3D4;
                                            self->mUnk128 = v817;
                                            u32 v818 = (u32)self->mUnk12C;
                                            u64 v819 = At<u64>(loc8, 0x20);
                                            self->mUnk118 = v815;
                                            self->mUnk120 = v816;
                                            if (!(v818 != 0)) {
                                                self->mUnk12C = 0x1;
                                            }
                                            At<f32>(self, 0x130) = t1038;
                                            self->mUnk134 = 0x1;
                                            m1717 = t1038;
                                            m1721 = v819;
                                            goto tail198;
                                        }
                                        u64 v820 = At<u64>(self, 0x3C4);
                                        u64 v821 = At<u64>(self, 0x3CC);
                                        u32 v822 = self->mUnk3D4;
                                        self->mUnk12C = 0x0;
                                        u64 v823 = At<u64>(loc8, 0x20);
                                        At<f32>(self, 0x130) = t1038;
                                        self->mUnk134 = 0x0;
                                        self->mUnk138 = v820;
                                        self->mUnk140 = v821;
                                        u32 v824 = (u32)self->mUnk14C;
                                        self->mUnk148 = v822;
                                        if (!(v824 != 0)) {
                                            self->mUnk14C = 0x1;
                                        }
                                        m1722 = t1038;
                                        m1727 = 0x1;
                                        m1726 = v823;
                                        goto tail205;
                                    }
                                    tail197:;
                                    {
                                        u64 v825 = At<u64>(loc8, 0x20);
                                        self->mUnk3DC = 0x0;
                                        self->mUnk12C = 0x0;
                                        self->mUnk134 = 0x0;
                                        m1717 = m1681;
                                        m1721 = v825;
                                        goto tail198;
                                    }
                                    tail198:;
                                    {
                                        self->mUnk14C = 0x0;
                                        m1722 = m1717;
                                        m1727 = 0x0;
                                        m1726 = m1721;
                                        goto tail205;
                                    }
                                    tail205:;
                                    At<f32>(self, 0x150) = m1722;
                                    self->mUnk154 = (u8)m1727;
                                    At<u64>(loc90, 0x38) = 0x0;
                                    At<u64>(loc90, 0x40) = v772;
                                    __atomic_add_fetch((u32*)((u8*)v772 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v826 = self->mUnk18;
                                    At<u8>(loc90, 0x34) = 0x0;
                                    At<u32>(loc90, 0x0) = v826;
                                    u32 v827 = (u32)self->mUnk134;
                                    u64 m1734;
                                    if (v827 == 0) {
                                        m1734 = m1685;
                                    } else {
                                        u32 v828 = At<u32>(self, 0x130);
                                        u64 v829 = At<u64>(loc8, 0x38);
                                        u64 t1043 = (u64)(0x1ull | ((u64)v828 << 32));
                                        u64 r123 = ((u64 (*)(void*, u64, u32, u64, void*, void*))Fn_GetD24644)(self, v829, 0x77CF5196, t1043, (loc90 + 0x38), (loc90 + 0x0));
                                        m1734 = r123;
                                    }
                                    u32 v830 = (u32)self->mUnk154;
                                    u64 m1740;
                                    if (v830 == 0) {
                                        m1740 = m1734;
                                    } else {
                                        u32 v831 = At<u32>(self, 0x150);
                                        u64 v832 = At<u64>(loc8, 0x38);
                                        u64 t1044 = (u64)((u64)v831 << 32);
                                        u64 r124 = ((u64 (*)(void*, u64, u32, u64, void*, void*))Fn_GetD24644)(self, v832, 0x77CF5196, t1044, (loc90 + 0x38), (loc90 + 0x0));
                                        m1740 = r124;
                                    }
                                    u64 v833 = At<u64>(loc90, 0x40);
                                    u32 m1743;
                                    u32 t1046 = __atomic_sub_fetch((u32*)((u8*)v833 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m1743 = t1046;
                                    u64 m1748;
                                    if ((s32)m1743 <= (s32)0x0u) {
                                        u64 v834 = At<u64>(loc90, 0x40);
                                        u64 v835 = At<u64>((void*)v834, 0x0);
                                        u64 v836 = At<u64>((void*)v835, 0x8);
                                        u64 r125 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v836)(v834, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                        m1748 = r125;
                                    } else {
                                        m1748 = m1740;
                                    }
                                    u64 v837 = At<u64>(loc48, 0x18);
                                    u32 v838 = (u32)At<u8>((void*)v837, 0x5BA);
                                    if (v838 == 0) {
                                        self->mUnk164 = 0x0;
                                        self->mUnk174 = 0x0;
                                    } else {
                                        u64 v839 = At<u64>(loc48, 0x8);
                                        u32 v840 = (u32)self->mUnk164;
                                        f32 v841 = At<f32>((void*)v839, 0x8C);
                                        f32 v842 = At<f32>((void*)v839, 0x9C);
                                        f32 v843 = At<f32>((void*)v839, 0xAC);
                                        self->mUnk158 = v841;
                                        self->mUnk15C = v842;
                                        self->mUnk160 = v843;
                                        if (!(v840 != 0)) {
                                            self->mUnk164 = 0x1;
                                        }
                                        f32 v844 = At<f32>((void*)v839, 0x1D8);
                                        f32 v845 = At<f32>((void*)v839, 0x1E8);
                                        f32 v846 = At<f32>((void*)v839, 0x1F8);
                                        self->mUnk168 = v844;
                                        u32 v847 = (u32)self->mUnk174;
                                        self->mUnk16C = v845;
                                        self->mUnk170 = v846;
                                        if (!(v847 != 0)) {
                                            self->mUnk174 = 0x1;
                                        }
                                    }
                                    u64 v848 = (u64)(s32)self->mUnk268;
                                    u64 m1768;
                                    if ((u32)v848 == 0) {
                                        m1768 = m1748;
                                    } else {
                                        u64 v849 = At<u64>(loc8, 0x38);
                                        u64 t1049 = (u64)(v848 << 2);
                                        u64 v850 = self->mUnk270;
                                        u64 m1766;
                                        u64 l59 = m1748;
                                        u64 l60 = v850;
                                        u64 l61 = t1049;
                                        for (;;) {
                                            u32 v851 = At<u32>((void*)l60, 0x0);
                                            u64 m1765;
                                            if ((u32)(v851 + 0x1u) == 0) {
                                                m1765 = l59;
                                            } else {
                                                u64 t1050 = (u64)((u64)v851 & 0x1FFFFull);
                                                u64 t1052 = (u64)&((Elem10*)((u8*)v849 + 0x570160))[t1050];
                                                u64 v852 = At<u64>((void*)t1052, 0x0);
                                                u64 m1764;
                                                if (v852 == 0) {
                                                    m1764 = l59;
                                                } else {
                                                    u32 v853 = At<u32>((void*)v852, 0x18);
                                                    u64 m1763;
                                                    if (v853 != v851) {
                                                        m1763 = l59;
                                                    } else {
                                                        u32 v854 = (u32)At<u8>((void*)v852, 0x1C);
                                                        u32 t1053 = (u32)(v854 & 0x6u);
                                                        u64 m1762;
                                                        if (t1053 != 0x2u) {
                                                            m1762 = l59;
                                                        } else {
                                                            u64 v855 = At<u64>((void*)v852, 0x0);
                                                            u64 v856 = At<u64>((void*)v855, 0x10);
                                                            u64 r126 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v856)(v852, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                                            u64 m1760;
                                                            if ((u32)r126 != 0xB74277A5u) {
                                                                m1760 = r126;
                                                            } else {
                                                                u64 v857 = At<u64>(loc8, 0x38);
                                                                u64 r127 = Fn_Init5BF98(v852, v857, m1726, v742);
                                                                m1760 = r127;
                                                            }
                                                            m1762 = m1760;
                                                        }
                                                        m1763 = m1762;
                                                    }
                                                    m1764 = m1763;
                                                }
                                                m1765 = m1764;
                                            }
                                            u64 t1054 = (u64)(l61 - 0x4ull);
                                            if (l61 != 0x4ull) {
                                                u64 nl59 = m1765;
                                                u64 nl60 = (u64)((u64)l60 + 0x4);
                                                u64 nl61 = t1054;
                                                l59 = nl59;
                                                l60 = nl60;
                                                l61 = nl61;
                                                continue;
                                            } else {
                                                m1766 = m1765;
                                                break;
                                            }
                                        }
                                        m1768 = m1766;
                                    }
                                    m1774 = m1768;
                                }
                                m1785 = m1774;
                            }
                            m1796 = m1785;
                        }
                        m1807 = m1796;
                    }
                    m1818 = m1807;
                }
                m1829 = m1818;
            }
            m1840 = m1829;
        }
        m1850 = m1840;
    }
    return m1850;
}
