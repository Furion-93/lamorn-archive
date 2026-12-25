// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

Floats4f Fn_710001D650(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710001D650");
Floats4f Fn_710006C328(void*, u32, u32, u32, f32, f32, f32, f32) __asm__("Fn_710006C328");
Floats4f Fn_71000E0E00(void*, u32, u32, u64) __asm__("Fn_71000E0E00");
void Fn_710037CEC4(void*, u64, u32, void*) __asm__("Fn_710037CEC4");
u64 Fn_710037CF10(u64, u64, u64, u64, void*, u32, void*, f32, f32, f32, f32) __asm__("Fn_710037CF10");
u64 Fn_fn_710011E180(u64, u32) __asm__("fn_710011E180");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj37CAC0 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x10];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x60];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
};

void Init37CAC0(Obj37CAC0* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710037CAC0
void Init37CAC0(Obj37CAC0* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x430];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    u64 m140;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m140 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x8);
        At<u64>(frame, 0x18) = v2;
        u64 t0 = (u64)(v2 + ((u64)(u32)(u32)a4 << 4));
        u64 v3 = At<u64>(a2, 0x0);
        u32 v4 = At<u32>((void*)t0, 0xC);
        u64 v5 = At<u64>((void*)v3, 0x28);
        u32 v6 = (u32)At<u8>((void*)v5, 0x12C);
        f32 m1;
        f32 m2;
        u32 m4;
        u32 m10;
        f32 m7;
        f32 m8;
        u32 m19;
        u64 m20;
        u64 m38;
        u32 m36;
        u32 m46;
        u64 m69;
        u32 m58;
        u32 m70;
        u32 m95;
        u32 m94;
        u64 m97;
        f32 m21;
        f32 m29;
        f32 m39;
        f32 m49;
        f32 m60;
        f32 m71;
        f32 m88;
        f32 m22;
        f32 m30;
        f32 m40;
        f32 m50;
        f32 m61;
        f32 m72;
        f32 m89;
        f32 m23;
        f32 m31;
        f32 m41;
        f32 m51;
        f32 m62;
        f32 m73;
        f32 m90;
        f32 m24;
        f32 m32;
        f32 m42;
        f32 m52;
        f32 m63;
        f32 m74;
        f32 m91;
        u64 m104;
        u32 m56;
        u32 m67;
        u32 m78;
        u32 m96;
        u32 m106;
        u64 m17;
        u64 m112;
        u64 m125;
        if (((v6 >> 0) & 1) != 0) {
            goto tail0;
        }
        {
            u32 v7 = At<u32>((void*)v5, 0x124);
            if (!((u32)(v7 & (u32)~v4) != 0)) {
                goto tail0;
            }
            m125 = (u64)(u64)self;
            goto tail14;
        }
        tail0:;
        {
            if (!(((v6 >> 1) & 1) == 0)) {
                goto tail1;
            }
            u32 v8 = At<u32>((void*)v5, 0x128);
            if ((u32)(v8 & v4) == 0) {
                goto tail1;
            }
            m125 = (u64)(u64)self;
            goto tail14;
        }
        tail1:;
        {
            u64 v9 = At<u64>((void*)v1, 0x38);
            u32 t1 = (u32)(((u32)a4 & 0x3) << 1);
            u64 t2 = (u64)((u64)(u32)a4 >> 2);
            At<u64>(frame, 0x10) = a5;
            u64 t3 = (u64)((u8*)v9) + t2;
            u32 v10 = (u32)At<u8>((void*)t3, 0x0);
            u32 t4 = (u32)(v10 >> (t1 & 31));
            u32 t5 = (u32)(t4 & 0x3u);
            u64 v11 = At<u64>(a2, 0x408);
            u32 v12 = At<u32>((void*)v11, 0x0);
            if (((v12 >> 8) & 1) != 0) {
                m10 = t5;
                m7 = f0;
                m8 = f1;
                goto tail3;
            } else {
                if (((v12 >> 3) & 1) != 0) {
                    f32 v13 = At<f32>((void*)v11, 0x14);
                    if (!(v13 < 1.0f)) {
                        m1 = v13;
                        m2 = 1.0f;
                        m4 = t5;
                        goto tail2;
                    } else {
                        m10 = t5;
                        m7 = v13;
                        m8 = 1.0f;
                        goto tail3;
                    }
                } else {
                    m1 = f0;
                    m2 = f1;
                    m4 = t5;
                    goto tail2;
                }
            }
        }
        tail2:;
        {
            Floats4f r0 = Fn_710001D650((frame + 0x1F0), a1, a2, m1, m2, f2, f3, f4, f5, f6, f7);
            u64 xj0_0 = JUNK_X(0);
            u64 v14 = At<u64>((void*)v1, 0x48);
            switch (m4) {
            case 0:
            case 2:
                {
                    u64 t6 = (u64)((u64)(u32)a4 >> 3);
                    u64 v15 = At<u64>((void*)v1, 0x8);
                    u64 t7 = (u64)((u8*)v14) + t6;
                    u32 v16 = (u32)At<u8>((void*)t7, 0x0);
                    u32 t8 = (u32)((u32)a4 & 0x7u);
                    u32 t9 = (u32)(v16 >> (t8 & 31));
                    u32 t10 = (u32)(t9 & 0x1u);
                    u64 t11 = (u64)&((Stride<16>*)(v15))[(u64)(u32)a4];
                    u32 v17 = At<u32>((void*)t11, 0xC);
                    u32 t12 = (u32)(v17 & 0x1u);
                    Floats4f r1 = Fn_710006C328((frame + 0x1F0), (u64)m4, (u64)t10, (u64)t12, r0.f0, r0.f1, r0.f2, r0.f3);
                    m21 = r1.f0;
                    m22 = r1.f1;
                    m23 = r1.f2;
                    m24 = r1.f3;
                    goto tail5;
                }
            case 1:
            case 3:
                {
                    m19 = m4;
                    m20 = v14;
                    m17 = xj0_0;
                    goto tail4;
                }
            }
        }
        tail3:;
        {
            u32 t13 = (u32)((m10 == 0x3u) ? m10 : 0x0u + 1);
            u64 r2 = ((u64 (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_710001D650)((frame + 0x1F0), a1, a2, m7, m8, f2, f3, f4, f5, f6, f7);
            u64 v18 = At<u64>((void*)v1, 0x48);
            m19 = t13;
            m20 = v18;
            m17 = r2;
            goto tail4;
        }
        tail4:;
        {
            u32 v19 = (u32)At<u16>(frame, 0x200);
            u32 t14 = (u32)(v19 >> (m19 & 31));
            if (!(((t14 >> 0) & 1) == 0)) {
                u64 t15 = (u64)((u64)(u32)a4 >> 3);
                u64 t16 = (u64)((u8*)m20) + t15;
                u32 v20 = (u32)At<u8>((void*)t16, 0x0);
                u32 t17 = (u32)((u32)a4 & 0x7u);
                u32 t18 = (u32)(v20 >> (t17 & 31));
                u32 t19 = (u32)(t18 & 0x1u);
                Floats4f r3 = Fn_71000E0E00((frame + 0x1F0), (u64)m19, (u64)t19, a3);
                m21 = r3.f0;
                m22 = r3.f1;
                m23 = r3.f2;
                m24 = r3.f3;
                goto tail5;
            }
            m112 = m17;
            goto tail13;
        }
        tail5:;
        {
            u32 v21 = (u32)At<u16>((void*)t0, 0x0);
            u32 v22 = self->mUnkD8;
            u32 v23 = At<u32>(frame, 0x234);
            if (v22 <= v21) {
                m46 = v23;  // cold
                m39 = m21;  // cold
                m40 = m22;  // cold
                m41 = m23;  // cold
                m42 = m24;  // cold
                goto tail7;  // cold
            } else {
                u64 v24 = self->mUnkE0;
                u64 t20 = (u64)(v24 + (u64)(u64)(u32)v21 * (u64)(u64)(u32)0x48u);
                u64 v25 = At<u64>((void*)t20, 0x30);
                if (v25 == 0) {
                    m46 = v23;  // cold
                    m39 = m21;  // cold
                    m40 = m22;  // cold
                    m41 = m23;  // cold
                    m42 = m24;  // cold
                    goto tail7;  // cold
                } else {
                    u32 v26 = At<u32>(frame, 0x218);
                    if (!((u32)(v26 + 0x2u) != 0)) {
                        u32 v27 = At<u32>((void*)v25, 0x1C);
                        At<u32>(frame, 0x218) = v27;
                    }
                    m38 = v25;
                    m36 = v23;
                    m29 = m21;
                    m30 = m22;
                    m31 = m23;
                    m32 = m24;
                    goto tail6;
                }
            }
        }
        tail6:;
        {
            u64 v28 = At<u64>((void*)m38, 0x8);
            u64 v29 = At<u64>((void*)m38, 0x10);
            u64 v30 = At<u64>(frame, 0x220);
            u64 t21 = (u64)(v30 | v28);
            u64 v31 = At<u64>(frame, 0x228);
            u64 t22 = (u64)(v31 | v29);
            At<u64>(frame, 0x220) = t21;
            At<u64>(frame, 0x228) = t22;
            u32 v32 = At<u32>(frame, 0x230);
            u32 v33 = At<u32>((void*)m38, 0x18);
            u32 t23 = (u32)(v32 | v33);
            At<u32>(frame, 0x230) = t23;
            u64 v34 = At<u64>((void*)m38, 0x8);
            u64 v35 = At<u64>((void*)m38, 0x10);
            u64 t24 = (u64)((u64)(u64)((frame + 0x218)) + ((u64)(u16)m36 << 4));
            u64 t25 = (u64)((u64)(u64)((frame + 0x218)) + ((u64)(u16)m36 << 3));
            At<u64>((void*)t24, 0x20) = v34;
            At<u64>((void*)t24, 0x28) = v35;
            At<u64>((void*)t25, 0x160) = m38;
            u32 t26 = (u32)(m36 + 0x1u);
            At<u16>(frame, 0x234) = (u16)t26;
            m58 = t26;
            m49 = m29;
            m50 = m30;
            m51 = m31;
            m52 = m32;
            m56 = m36;
            goto tail8;
        }
        tail7:;
        {
            m58 = m46;
            m49 = m39;
            m50 = m40;
            m51 = m41;
            m52 = m42;
            m56 = m46;
            goto tail8;
        }
        tail8:;
        {
            At<void*>(frame, 0x8) = (frame + 0x218);
            u64 v36 = self->mUnk70;
            if (!(v36 == 0)) {
                u64 t27 = (u64)(v36 + (u64)(u64)(u32)(u32)a4 * (u64)(u64)(u32)0x50u);
                u32 v37 = At<u32>(frame, 0x218);
                if (!((u32)(v37 + 0x2u) != 0)) {
                    u32 v38 = At<u32>((void*)t27, 0x1C);
                    At<u32>(frame, 0x218) = v38;
                }
                m69 = t27;
                m70 = m58;
                m60 = m49;
                m61 = m50;
                m62 = m51;
                m63 = m52;
                m67 = m56;
                goto tail9;
            }
            m71 = m49;
            m72 = m50;
            m73 = m51;
            m74 = m52;
            m78 = m56;
            goto tail10;
        }
        tail9:;
        {
            u64 v39 = At<u64>((void*)m69, 0x8);
            u64 v40 = At<u64>((void*)m69, 0x10);
            u64 v41 = At<u64>(frame, 0x220);
            u64 t28 = (u64)(v41 | v39);
            u64 v42 = At<u64>(frame, 0x228);
            u64 t29 = (u64)(v42 | v40);
            At<u64>(frame, 0x220) = t28;
            At<u64>(frame, 0x228) = t29;
            u32 v43 = At<u32>(frame, 0x230);
            u32 v44 = At<u32>((void*)m69, 0x18);
            u32 t30 = (u32)(v43 | v44);
            At<u32>(frame, 0x230) = t30;
            u64 v45 = At<u64>((void*)m69, 0x8);
            u64 v46 = At<u64>((void*)m69, 0x10);
            u64 t31 = (u64)((u64)(u64)((frame + 0x218)) + ((u64)(u16)m70 << 4));
            u64 t32 = (u64)((u64)(u64)((frame + 0x218)) + ((u64)(u16)m70 << 3));
            At<u64>((void*)t31, 0x20) = v45;
            At<u64>((void*)t31, 0x28) = v46;
            At<u64>((void*)t32, 0x160) = m69;
            u32 t33 = (u32)(m70 + 0x1u);
            At<u16>(frame, 0x234) = (u16)t33;
            m71 = m60;
            m72 = m61;
            m73 = m62;
            m74 = m63;
            m78 = m67;
            goto tail10;
        }
        tail10:;
        {
            u64 v47 = At<u64>(a2, 0x0);
            u32 v48 = At<u32>(a2, 0x4D8);
            u32 v49 = At<u32>(a2, 0x4D0);
            u32 v50 = At<u32>(a2, 0x4D4);
            u32 v51 = At<u32>((void*)v47, 0x3B8);
            At<u32>(frame, 0x90) = v48;
            At<u32>(frame, 0x94) = v51;
            u64 v52 = (u64)(s32)At<u32>(a2, 0x4A0);
            At<u32>(frame, 0x98) = (u32)v52;
            f32 m82;
            f32 m83;
            f32 m84;
            f32 m85;
            if ((u32)v52 != 0) {
                u64 t34 = (u64)(v52 << 4);
                Floats4f r4 = Fn_memcpy((frame + 0xA0), (u8*)a2 + 0x4A8, t34);
                m82 = r4.f0;
                m83 = r4.f1;
                m84 = r4.f2;
                m85 = r4.f3;
            } else {
                m82 = m71;
                m83 = m72;
                m84 = m73;
                m85 = m74;
            }
            m95 = v49;
            m94 = v50;
            m97 = v47;
            m88 = m82;
            m89 = m83;
            m90 = m84;
            m91 = m85;
            m96 = m78;
            goto tail11;
        }
        tail11:;
        {
            u64 v53 = At<u64>(frame, 0x18);
            At<u32>(frame, 0xC8) = m95;
            At<u32>(frame, 0xCC) = m94;
            At<u8>(frame, 0x1EC) = 0x0;
            u32 v54 = At<u32>(a2, 0x4C8);
            u64 v55 = At<u64>(frame, 0x8);
            u32 v56 = At<u32>((void*)m97, 0x42C);
            u64 t35 = (u64)(v53 + ((u64)(u32)a4 << 4));
            At<u32>(frame, 0xC0) = v54;
            u32 v57 = At<u32>((void*)t35, 0x4);
            u32 v58 = At<u32>((void*)t35, 0x8);
            At<u32>(frame, 0xD0) = v57;
            At<u32>(frame, 0xD4) = v58;
            u64 r5 = Fn_710037CF10(v1, a1, t0, v55, (u8*)a2 + 0x208, (u64)v56, (frame + 0x90), m88, m89, m90, m91);
            if (!(r5 == 0)) {
                u64 v59 = At<u64>((void*)v1, 0x60);
                u32 v60 = (u32)At<u8>((void*)t0, 0x2);
                Fn_710037CEC4((frame + 0x30), v59, (u64)v60, (frame + 0x98));
                u64 v61 = At<u64>((void*)v1, 0x70);
                u32 v62 = (u32)At<u8>((void*)t0, 0x3);
                u64 v63 = At<u64>(frame, 0x10);
                u64 t36 = (u64)(v61 + (u64)(u64)(u32)v62 * (u64)(u64)(u32)0x28u);
                u64 v64 = At<u64>((void*)t36, 0x8);
                At<u64>(frame, 0x20) = v64;
                u32 v65 = At<u32>((void*)t36, 0x18);
                At<u32>(frame, 0x28) = v65;
                u32 v66 = At<u32>((void*)t36, 0x20);
                At<u32>(frame, 0x2C) = v66;
                ((void (*)(u64, void*, void*, u64, u64))(u64)a6)(a1, (frame + 0x30), (frame + 0x20), t0, v63);
                u64 v67 = At<u64>((void*)r5, 0x0);
                u64 v68 = At<u64>((void*)v67, 0x58);
                ((void (*)(u64, u64, void*))v68)(r5, a1, (frame + 0x90));
            }
            m104 = v55;
            m106 = m96;
            goto tail12;
        }
        tail12:;
        {
            u64 r9 = Fn_fn_710011E180(m104, (u64)m106);
            m112 = r9;
            goto tail13;
        }
        tail13:;
        {
            u64 v69 = At<u64>(frame, 0x1F0);
            u32 v70 = (u32)At<u8>(frame, 0x202);
            At<u8>((void*)v69, 0x9B4) = (u8)v70;
            u32 v71 = At<u32>((void*)v69, 0x9B0);
            u64 v72 = At<u64>((void*)v69, 0x828);
            u64 v73 = At<u64>((void*)v69, 0x988);
            At<u8>((void*)v69, 0xAC8) = (u8)v70;
            u32 t37 = (u32)(v71 | 0x2u);
            At<u32>((void*)v69, 0x9B0) = t37;
            u32 v74 = At<u32>((void*)v69, 0xAC4);
            u64 t38 = (u64)((v72 == 0x0ull) ? (u64)((u64)v73 + 0xC) : (u64)((u64)v72 + 0xC));
            u32 t39 = (u32)(v74 | 0x2u);
            At<u32>((void*)v69, 0xAC4) = t39;
            u64 v75 = At<u64>((void*)t38, 0x0);
            u64 v76 = At<u64>((void*)t38, 0x8);
            At<u64>((void*)v69, 0xBD8) = v75;
            At<u64>((void*)v69, 0xBE0) = v76;
            m125 = m112;
            goto tail14;
        }
        tail14:;
        m140 = m125;
    }

}
