// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_7101826934[] __asm__("g_7101826934") __attribute__((aligned(4)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
Floats4f Fn_710001D650(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_710001D650");
Floats4f Fn_710001D800(void*, u64, u32, u32) __asm__("Fn_710001D800");
Floats4f Fn_710005ABA0(void*, u32, f32) __asm__("Fn_710005ABA0");
Floats4f Fn_710005ACA0(void*, void*, u64, void*, u32, void*, f32, f32, f32, f32) __asm__("Fn_710005ACA0");
f32 Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn_RenderDrawContext_SetStates(u64, void*, f32, f32, f32, f32) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj5A6D0 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x40];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
};

u64 Fn_710005A6D0(Obj5A6D0* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_710005A6D0");

// 0x710005A6D0
u64 Fn_710005A6D0(Obj5A6D0* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x3B0];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    u64 m155;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m155 = (u64)(u64)self;  // cold
    } else {
        u64 v2 = (u64)(s8)At<u8>(a1, 0xC);
        u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        u32 v3 = (u32)At<u8>(a2, 0x514);
        u64 t2 = (u64)((v3 == 0x0u) ? (u64)((u64)self + 0x8) : (u64)((u64)a2 + 0x4E4));
        Fn_memcpy((u64)(u64)(frame + 0x30), t2, 0x30);
        Fn_ViewTransforms_SetView(t1, (frame + 0x30));
        u32 v4 = (u32)At<u8>(a3, 0x2);
        u32 m6;
        u32 m7;
        f32 m0;
        if (v4 != 0) {
            f32 t3 = (f32)(u32)v4;  // warm 1
            f32 v5 = At<f32>(G_7101826934, 0);  // warm 1
            u32 v6 = (u32)At<u8>(a3, 0x1);  // warm 1
            At<u8>(frame, 0x3A0) = (u8)v6;  // warm 1
            u32 v7 = (u32)At<u8>(a3, 0x0);  // warm 1
            f32 t4 = v5 * t3;  // warm 1
            f32 t5 = 1.0f - t4;  // warm 1
            f32 t6 = (t5 < 0.0f) ? 0.0f : t5;  // warm 1
            f32 t7 = __builtin_elementwise_fma(t6, -2.0f, 2.0f);  // warm 1
            f32 t8 = t6 + t6;  // warm 1
            f32 t9 = (t6 < 0.5f) ? t8 : 1.0f;  // warm 1
            f32 t10 = (t6 < 0.5f) ? 1.0f : t7;  // warm 1
            At<f32>(frame, 0x3A4) = t9;  // warm 1
            m6 = 0x2;  // warm 1
            m7 = v7;  // warm 1
            m0 = t10;  // warm 1
        } else {
            u32 v8 = (u32)At<u8>(a3, 0x1);
            m6 = 0x1;
            m7 = v8;
            m0 = 1.0f;
        }
        At<u32>(frame, 0x394) = m6;
        At<u8>(frame, 0x398) = (u8)m7;
        u64 t11 = (u64)((u64)(u64)((frame + 0x398)) + ((u64)(u32)m6 << 3));
        At<f32>(frame, 0x39C) = m0;
        At<u64>(frame, 0x28) = t11;
        At<void*>(frame, 0x18) = (frame + 0x78);
        At<void*>(frame, 0x20) = (u8*)self + 0x98;
        At<void*>(frame, 0x8) = (frame + 0x270);
        At<void*>(frame, 0x10) = (frame + 0x1B8);
        u64 m136;
        f32 l0 = m0;
        u64 l1 = 0x0;
        u64 l2 = (u64)(u64)(frame + 0x398);
        for (;;) {
            u32 v9 = At<u32>(frame, 0x394);
            f32 v10 = At<f32>((void*)l2, 0x4);
            u32 v11 = (u32)At<u8>((void*)l2, 0x0);
            u32 t12 = (u32)(((s32)v9 > (s32)0x1u) ? 1 : 0);
            Floats4f r2 = Fn_710005ABA0(a2, (u64)t12, v10);
            u32 v12 = At<u32>(frame, 0x394);
            At<u8>(frame, 0x388) = 0x0;
            f32 m32;
            f32 m33;
            f32 m34;
            f32 m35;
            if ((s32)v12 >= (s32)0x2u) {
                u32 v13 = (u32)At<u8>((void*)l2, 0x0);  // warm 1
                u32 v14 = (u32)At<u8>(a3, 0x0);  // warm 1
                f32 m24;  // warm 1
                f32 m25;  // warm 1
                f32 m26;  // warm 1
                f32 m27;  // warm 1
                if (v13 != v14) {  // warm 1
                    m24 = v10;  // warm 1
                    m25 = r2.f1;  // warm 1
                    m26 = r2.f2;  // warm 1
                    m27 = r2.f3;  // warm 1
                } else {
                    At<u16>(frame, 0x34) = 0x2;  // warm 1
                    u64 v15 = At<u64>(G_71018238A0, 0);  // warm 1
                    At<u16>(frame, 0x65) = 0xFFFF;  // warm 1
                    At<u64>(frame, 0x38) = 0x400000001;  // warm 1
                    At<u64>(frame, 0x68) = 0x1FFFFFFFF;  // warm 1
                    At<u64>(frame, 0x70) = 0x0;  // warm 1
                    u64 v16 = At<u64>(frame, 0x8);  // warm 1
                    At<u64>(frame, 0x78) = 0x1;  // warm 1
                    At<u64>(frame, 0x80) = 0x100000000;  // warm 1
                    u64 v17 = At<u64>((void*)v15, 0x0);  // warm 1
                    u64 v18 = At<u64>((void*)v15, 0x8);  // warm 1
                    At<u32>(frame, 0x9C) = 0xFFFFFFFF;  // warm 1
                    At<u16>(frame, 0xD0) = 0xFF0F;  // warm 1
                    At<u32>(frame, 0x40) = 0x1;  // warm 1
                    At<u8>(frame, 0x67) = 0x0;  // warm 1
                    At<u32>(frame, 0x88) = 0x0;  // warm 1
                    At<u64>(frame, 0x94) = v18;  // warm 1
                    At<u64>(frame, 0x8C) = v17;  // warm 1
                    u64 v19 = At<u64>(G_71013C2D30, 0);  // warm 1
                    u64 v20 = At<u64>(G_71013C2D30, 0x8);  // warm 1
                    At<u32>(frame, 0xD4) = 0x0;  // warm 1
                    At<u32>(frame, 0x118) = 0x1;  // warm 1
                    At<u64>(frame, 0x12C) = 0x3F800000;  // warm 1
                    At<u64>(frame, 0x44) = 0x3F800000;  // warm 1
                    At<u32>(frame, 0x4C) = 0x0;  // warm 1
                    At<u8>(frame, 0x388) = 0x1;  // warm 1
                    At<void*>(frame, 0x268) = a1;  // warm 1
                    At<u64>(frame, 0x11C) = v19;  // warm 1
                    u32 v21 = At<u32>(G_7101825398, 0);  // warm 1
                    At<u64>(frame, 0x124) = v20;  // warm 1
                    At<u32>(frame, 0x134) = v21;  // warm 1
                    u32 v22 = At<u32>(G_710182EFB0, 0);  // warm 1
                    At<u32>(frame, 0x138) = v22;  // warm 1
                    At<u64>(frame, 0x50) = 0x0;  // warm 1
                    At<u64>(frame, 0x58) = 0x0;  // warm 1
                    At<u64>(frame, 0x5D) = 0x0;  // warm 1
                    At<u64>(frame, 0x13C) = 0x3F80000000000000;  // warm 1
                    At<u32>(frame, 0x30) = 0x1000;  // warm 1
                    Fn_memcpy(v16, (u64)((u64)a1 + 0x9B0), 0x38);  // warm 1
                    u32 v23 = At<u32>(a1, 0x9E8);  // warm 1
                    At<u32>(frame, 0x2A8) = v23;  // warm 1
                    u64 v24 = (u64)(s32)At<u32>(a1, 0x9EC);  // warm 1
                    At<u32>(frame, 0x2AC) = (u32)v24;  // warm 1
                    if ((u32)v24 != 0) {  // warm 1
                        u64 t13 = (u64)(v24 + (v24 << 1));  // warm 1
                        u64 t14 = (u64)(t13 << 4);  // warm 1
                        Fn_memcpy((u64)(u64)(frame + 0x2B0), (u64)((u64)a1 + 0x9F0), t14);  // warm 1
                    }
                    u32 v25 = (u32)At<u16>(a1, 0xA50);  // warm 1
                    At<u16>(frame, 0x310) = (u16)v25;  // warm 1
                    u64 v26 = (u64)(s32)At<u32>(a1, 0xA54);  // warm 1
                    At<u32>(frame, 0x314) = (u32)v26;  // warm 1
                    if ((u32)v26 != 0) {  // warm 1
                        u64 t15 = (u64)(v26 << 4);  // warm 1
                        Fn_memcpy((u64)(u64)(frame + 0x318), (u64)((u64)a1 + 0xA58), t15);  // warm 1
                    }
                    Floats4f r6 = Fn_memcpy((u64)(u64)(frame + 0x358), (u64)((u64)a1 + 0xA98), 0x2C);  // warm 1
                    f32 r7 = Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x30));  // warm 1
                    m24 = r7;  // warm 1
                    m25 = r6.f1;  // warm 1
                    m26 = r6.f2;  // warm 1
                    m27 = r6.f3;  // warm 1
                }
                m32 = m24;  // warm 1
                m33 = m25;  // warm 1
                m34 = m26;  // warm 1
                m35 = m27;  // warm 1
            } else {
                m32 = v10;
                m33 = r2.f1;
                m34 = r2.f2;
                m35 = r2.f3;
            }
            Floats4f r8 = Fn_710001D650((frame + 0x30), a1, a2, m32, m33, m34, m35);
            u64 xj8_0 = JUNK_X(0);
            u64 v27 = self->mUnkC8;
            if (!(v27 == 0)) {
                u64 v28 = At<u64>((void*)v27, 0x8);
                if (!(v28 == 0)) {
                    u32 v29 = At<u32>(frame, 0x58);
                    if (!((u32)(v29 + 0x2u) != 0)) {
                        u32 v30 = self->mUnkB4;
                        At<u32>(frame, 0x58) = v30;
                    }
                    u32 v31 = (u32)At<u16>(frame, 0x74);
                    u64 v32 = At<u64>(frame, 0x18);
                    u64 t16 = (u64)(v32 + ((u64)v31 << 4));
                    u64 v33 = self->mUnkA0;
                    u64 v34 = self->mUnkA8;
                    u64 v35 = At<u64>(frame, 0x60);
                    u64 v36 = At<u64>(frame, 0x68);
                    u64 t17 = (u64)(v35 | v33);
                    At<u64>((void*)t16, 0x0) = v33;
                    At<u64>((void*)t16, 0x8) = v34;
                    u64 t18 = (u64)(v36 | v34);
                    u32 v37 = self->mUnkB0;
                    u64 v38 = At<u64>(frame, 0x20);
                    u64 v39 = At<u64>(frame, 0x10);
                    At<u64>(frame, 0x60) = t17;
                    At<u64>(frame, 0x68) = t18;
                    u32 v40 = At<u32>(frame, 0x70);
                    u64 t19 = (u64)((u8*)v39) + ((u64)v31 << 3);
                    At<u64>((void*)t19, 0x0) = v38;
                    u32 t20 = (u32)(v31 + 0x1u);
                    u32 t21 = (u32)(v40 | v37);
                    At<u16>(frame, 0x74) = (u16)t20;
                    At<u32>(frame, 0x70) = t21;
                }
            }
            u32 v41 = At<u32>(frame, 0x74);
            At<u32>(frame, 0x258) = v41;
            u64 v42 = At<u64>((void*)v1, 0x18);
            u64 t22 = (u64)(v42 + (u64)(u64)(u32)v11 * (u64)(u64)(u32)0x60u);
            u64 v43 = At<u64>((void*)t22, 0x18);
            f32 m105;
            f32 m106;
            f32 m107;
            f32 m108;
            u64 m116;
            u64 m109;
            if (v43 == 0) {
                m105 = r8.f0;
                m106 = r8.f1;
                m107 = r8.f2;
                m108 = r8.f3;
                m116 = l1;
                m109 = xj8_0;
            } else {
                u64 v44 = At<u64>((void*)t22, 0x10);
                u64 t23 = (u64)(v43 << 1);
                f32 m92;
                f32 m93;
                f32 m94;
                f32 m95;
                u64 m101;
                u64 m96;
                u64 l3 = v44;
                u64 l4 = t23;
                for (;;) {
                    u64 v45 = self->mUnkD8;
                    u32 m54;
                    if (v45 == 0) {
                        goto tail0;  // warm 1
                    }
                    {
                        u64 v46 = At<u64>((void*)v45, 0x20);
                        if (v46 == 0) {
                            goto tail0;  // warm 1
                        }
                        u32 v47 = At<u32>((void*)v46, 0x0);
                        m54 = v47;
                        goto tail1;
                    }
                    tail0:;
                    {
                        m54 = 0xFFFFFFFF;
                    }
                    tail1:;
                    u64 v48 = At<u64>(a2, 0x0);
                    u32 v49 = (u32)At<u16>((void*)l3, 0x0);
                    u64 v50 = At<u64>((void*)v1, 0x8);
                    u64 t24 = (u64)(v50 + ((u64)v49 << 4));
                    u64 v51 = At<u64>((void*)v48, 0x28);
                    u32 v52 = At<u32>((void*)t24, 0xC);
                    u32 v53 = (u32)At<u8>((void*)v51, 0x12C);
                    f32 m81;
                    f32 m82;
                    f32 m83;
                    f32 m84;
                    u64 m85;
                    if (((v53 >> 0) & 1) != 0) {
                        goto tail2;
                    }
                    {
                        u32 v54 = At<u32>((void*)v51, 0x124);
                        if (!((u32)(v54 & (u32)~v52) != 0)) {
                            goto tail2;
                        }
                        m81 = 0.0f;
                        m82 = 0.0f;
                        m83 = 0.0f;
                        m84 = 0.0f;
                        m85 = 0x0;
                        goto tail3;
                    }
                    tail2:;
                    {
                        f32 m70;
                        f32 m71;
                        f32 m72;
                        f32 m73;
                        u64 m74;
                        if (!(((v53 >> 1) & 1) == 0)) {
                            goto tail4;
                        }
                        {
                            u32 v55 = At<u32>((void*)v51, 0x128);
                            if ((u32)(v55 & v52) == 0) {
                                goto tail4;
                            }
                            m70 = 0.0f;
                            m71 = 0.0f;
                            m72 = 0.0f;
                            m73 = 0.0f;
                            m74 = 0x0;
                            goto tail5;
                        }
                        tail4:;
                        {
                            u64 v56 = At<u64>((void*)v1, 0xC0);
                            u64 t25 = (u64)((u64)v49 >> 3);
                            u64 t26 = (u64)(t25 & 0x1FFCull);
                            u64 t27 = (u64)((u8*)v56) + t26;
                            u32 v57 = At<u32>((void*)t27, 0x0);
                            u32 t28 = (u32)(v57 >> (v49 & 31));
                            f32 m59;
                            f32 m60;
                            f32 m61;
                            f32 m62;
                            u64 m63;
                            if (((t28 >> 0) & 1) == 0) {
                                goto tail6;
                            }
                            {
                                u64 v58 = At<u64>((void*)v1, 0xD0);
                                u64 t29 = (u64)((u8*)v58) + (u64)v49;
                                u32 v59 = (u32)At<u8>((void*)t29, 0x0);
                                u32 t30 = (u32)(m54 >> (v59 & 31));
                                if (!(((t30 >> 0) & 1) == 0)) {
                                    goto tail6;
                                }
                                m59 = 0.0f;
                                m60 = 0.0f;
                                m61 = 0.0f;
                                m62 = 0.0f;
                                m63 = 0x0;
                                goto tail7;
                            }
                            tail6:;
                            {
                                u32 v60 = (u32)At<u8>(a2, 0x4E2);
                                Floats4f r9 = Fn_710001D800((frame + 0x30), v1, (u64)v49, (u64)v60);
                                Floats4f r10 = Fn_710005ACA0(self, a1, v1, a2, (u64)v49, (frame + 0x58), r9.f0, r9.f1, r9.f2, r9.f3);
                                u64 xj10_0 = JUNK_X(0);
                                m59 = r10.f0;
                                m60 = r10.f1;
                                m61 = r10.f2;
                                m62 = r10.f3;
                                m63 = xj10_0;
                            }
                            tail7:;
                            m70 = m59;
                            m71 = m60;
                            m72 = m61;
                            m73 = m62;
                            m74 = m63;
                        }
                        tail5:;
                        m81 = m70;
                        m82 = m71;
                        m83 = m72;
                        m84 = m73;
                        m85 = m74;
                    }
                    tail3:;
                    u64 t31 = (u64)(l4 - 0x2ull);
                    if (l4 != 0x2ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x2);
                        u64 nl4 = t31;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m92 = m81;
                        m93 = m82;
                        m94 = m83;
                        m95 = m84;
                        m101 = t31;
                        m96 = m85;
                        break;
                    }
                }
                m105 = m92;
                m106 = m93;
                m107 = m94;
                m108 = m95;
                m116 = m101;
                m109 = m96;
            }
            u64 v61 = At<u64>(frame, 0x30);
            u32 v62 = (u32)At<u8>(frame, 0x42);
            At<u8>((void*)v61, 0x9B4) = (u8)v62;
            u32 v63 = At<u32>((void*)v61, 0x9B0);
            u64 v64 = At<u64>((void*)v61, 0x828);
            u64 v65 = At<u64>((void*)v61, 0x988);
            At<u8>((void*)v61, 0xAC8) = (u8)v62;
            u32 t32 = (u32)(v63 | 0x2u);
            At<u32>((void*)v61, 0x9B0) = t32;
            u32 v66 = At<u32>((void*)v61, 0xAC4);
            u64 t33 = (u64)((v64 == 0x0ull) ? (u64)((u64)v65 + 0xC) : (u64)((u64)v64 + 0xC));
            u32 t34 = (u32)(v66 | 0x2u);
            At<u32>((void*)v61, 0xAC4) = t34;
            u64 v67 = At<u64>((void*)t33, 0x0);
            u64 v68 = At<u64>((void*)t33, 0x8);
            At<u64>((void*)v61, 0xBD8) = v67;
            u32 v69 = (u32)At<u8>(frame, 0x388);
            At<u64>((void*)v61, 0xBE0) = v68;
            u64 m124;
            if (v69 != 0) {
                u64 v70 = At<u64>(frame, 0x268);  // warm 1
                u64 r11 = Fn_RenderDrawContext_SetStates(v70, (frame + 0x270), m105, m106, m107, m108);  // warm 1
                m124 = r11;  // warm 1
            } else {
                m124 = m109;
            }
            u64 v71 = At<u64>(frame, 0x28);
            if ((u64)((u64)l2 + 0x8) == v71) {
                m136 = m124;  // warm 1
                break;
            } else {
                u64 nl1 = m116;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m155 = m136;
    }
    return m155;
}
