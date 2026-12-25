// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
u64 Fn_memmove(u64, void*, u64) __asm__("memmove");

struct Obj686350 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x138];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x10C];
    u32 mUnk28C;  // 0x28C
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u8 mUnk2A0;  // 0x2A0
    u8 mPad2A1[0xB];
    u32 mUnk2AC;  // 0x2AC
    u8 mUnk2B0;  // 0x2B0
    u8 mPad2B1[0xB];
    u32 mUnk2BC;  // 0x2BC
    u8 mUnk2C0;  // 0x2C0
    u8 mPad2C1[0xB];
    u32 mUnk2CC;  // 0x2CC
    u8 mUnk2D0;  // 0x2D0
    u8 mPad2D1[0x4B];
    u32 mUnk31C;  // 0x31C
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u8 mUnk330;  // 0x330
    u8 mPad331[0xB];
    u32 mUnk33C;  // 0x33C
    u8 mUnk340;  // 0x340
    u8 mPad341[0xB];
    u32 mUnk34C;  // 0x34C
    u8 mUnk350;  // 0x350
    u8 mPad351[0xB];
    u32 mUnk35C;  // 0x35C
    u8 mUnk360;  // 0x360
    u8 mPad361[0x3];
    f32 mUnk364;  // 0x364
    f32 mUnk368;  // 0x368
    f32 mUnk36C;  // 0x36C
    f32 mUnk370;  // 0x370
    f32 mUnk374;  // 0x374
    f32 mUnk378;  // 0x378
    f32 mUnk37C;  // 0x37C
    f32 mUnk380;  // 0x380
    f32 mUnk384;  // 0x384
    f32 mUnk388;  // 0x388
    f32 mUnk38C;  // 0x38C
    f32 mUnk390;  // 0x390
};

u64 Fn_7100686350(Obj686350* self, u8* a1) __asm__("Fn_7100686350");

// 0x7100686350
u64 Fn_7100686350(Obj686350* self, u8* a1) {
    u32 v0 = self->mUnk31C;
    u32 v1 = (u32)self->mUnk330;
    self->mUnk28C = v0;
    u32 m0;
    if (!(v1 != 0)) {
        m0 = 0x0;
        goto tail0;
    }
    {
        u64 v2 = self->mUnk320;
        u64 v3 = self->mUnk328;
        self->mUnk290 = v2;
        u32 v4 = (u32)self->mUnk2A0;
        self->mUnk298 = v3;
        if (!(v4 != 0)) {
            m0 = 0x1;
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        self->mUnk2A0 = (u8)m0;
    }
    tail1:;
    u32 v5 = (u32)self->mUnk340;
    u32 m2;
    if (!(v5 != 0)) {
        m2 = 0x0;
        goto tail2;
    }
    {
        u32 v6 = (u32)self->mUnk2B0;
        u32 v7 = self->mUnk33C;
        self->mUnk2AC = v7;
        u64 v8 = At<u64>(self, 0x334);
        At<u64>(self, 0x2A4) = v8;
        if (!(v6 != 0)) {
            m2 = 0x1;
            goto tail2;
        }
        goto tail3;
    }
    tail2:;
    {
        self->mUnk2B0 = (u8)m2;
    }
    tail3:;
    u32 v9 = (u32)self->mUnk350;
    u32 m4;
    if (!(v9 != 0)) {
        m4 = 0x0;
        goto tail4;
    }
    {
        u32 v10 = (u32)self->mUnk2C0;
        u32 v11 = self->mUnk34C;
        self->mUnk2BC = v11;
        u64 v12 = At<u64>(self, 0x344);
        At<u64>(self, 0x2B4) = v12;
        if (!(v10 != 0)) {
            m4 = 0x1;
            goto tail4;
        }
        goto tail5;
    }
    tail4:;
    {
        self->mUnk2C0 = (u8)m4;
    }
    tail5:;
    u32 v13 = (u32)self->mUnk360;
    u32 m6;
    if (!(v13 != 0)) {
        m6 = 0x0;
        goto tail6;
    }
    {
        u32 v14 = (u32)self->mUnk2D0;
        u32 v15 = self->mUnk35C;
        self->mUnk2CC = v15;
        u64 v16 = At<u64>(self, 0x354);
        At<u64>(self, 0x2C4) = v16;
        if (!(v14 != 0)) {
            m6 = 0x1;
            goto tail6;
        }
        goto tail7;
    }
    tail6:;
    {
        self->mUnk2D0 = (u8)m6;
    }
    tail7:;
    Fn_memcpy((u8*)self + 0x2D4, (u8*)self + 0x364, 0x45);
    u32 v17 = At<u32>(a1, 0x0);
    self->mUnk31C = v17;
    if (!((u64)((u64)self + 0x31C) == (u64)a1)) {
        u32 v18 = (u32)At<u8>(a1, 0x14);
        u32 m8;
        if (!(v18 != 0)) {
            m8 = 0x0;
            goto tail8;
        }
        {
            u64 v19 = At<u64>(a1, 0x4);
            u64 v20 = At<u64>(a1, 0xC);
            self->mUnk320 = v19;
            self->mUnk328 = v20;
            if (!(v1 != 0)) {
                m8 = 0x1;
                goto tail8;
            }
            goto tail9;
        }
        tail8:;
        {
            self->mUnk330 = (u8)m8;
        }
        tail9:;
        u32 v21 = (u32)At<u8>(a1, 0x24);
        u32 m12;
        if (!(v21 != 0)) {
            m12 = v21;
            goto tail10;
        }
        {
            u32 v22 = At<u32>(a1, 0x20);
            u64 v23 = At<u64>(a1, 0x18);
            self->mUnk33C = v22;
            At<u64>(self, 0x334) = v23;
            if (!(v5 != 0)) {
                m12 = 0x1;
                goto tail10;
            }
            goto tail11;
        }
        tail10:;
        {
            self->mUnk340 = (u8)m12;
        }
        tail11:;
        u32 v24 = (u32)At<u8>(a1, 0x34);
        u32 m16;
        if (!(v24 != 0)) {
            m16 = v24;
            goto tail12;
        }
        {
            u32 v25 = At<u32>(a1, 0x30);
            u64 v26 = At<u64>(a1, 0x28);
            self->mUnk34C = v25;
            At<u64>(self, 0x344) = v26;
            if (!(v9 != 0)) {
                m16 = 0x1;
                goto tail12;
            }
            goto tail13;
        }
        tail12:;
        {
            self->mUnk350 = (u8)m16;
        }
        tail13:;
        u32 v27 = (u32)At<u8>(a1, 0x44);
        u32 m20;
        if (!(v27 != 0)) {
            m20 = v27;
            goto tail14;
        }
        {
            u32 v28 = At<u32>(a1, 0x40);
            u64 v29 = At<u64>(a1, 0x38);
            self->mUnk35C = v28;
            At<u64>(self, 0x354) = v29;
            if (!(v13 != 0)) {
                m20 = 0x1;
                goto tail14;
            }
            goto tail15;
        }
        tail14:;
        {
            self->mUnk360 = (u8)m20;
        }
        tail15:;
    }
    Fn_memcpy((u8*)self + 0x364, (u8*)a1 + 0x48, 0x45);
    u64 v30 = self->mUnk38;
    f32 v31 = self->mUnk364;
    f32 v32 = At<f32>((void*)v30, 0x0);
    f32 t0 = __builtin_fabsf(v31 - v32);
    u64 m46;
    if (!(t0 < 1.1920928955078125e-07f)) {
        goto tail16;
    }
    {
        f32 v33 = self->mUnk368;
        f32 v34 = At<f32>((void*)v30, 0x4);
        f32 t1 = __builtin_fabsf(v33 - v34);
        if (!(t1 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        f32 v35 = self->mUnk36C;
        f32 v36 = At<f32>((void*)v30, 0x8);
        f32 t2 = __builtin_fabsf(v35 - v36);
        if (!(t2 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        f32 v37 = self->mUnk370;
        f32 v38 = At<f32>((void*)v30, 0xC);
        f32 t3 = __builtin_fabsf(v37 - v38);
        if (!(t3 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        f32 v39 = self->mUnk374;
        f32 v40 = At<f32>((void*)v30, 0x10);
        f32 t4 = __builtin_fabsf(v39 - v40);
        if (!(t4 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        f32 v41 = self->mUnk378;
        f32 v42 = At<f32>((void*)v30, 0x14);
        f32 t5 = __builtin_fabsf(v41 - v42);
        if (!(t5 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        f32 v43 = self->mUnk37C;
        f32 v44 = At<f32>((void*)v30, 0x18);
        f32 t6 = __builtin_fabsf(v43 - v44);
        if (!(t6 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        f32 v45 = self->mUnk380;
        f32 v46 = At<f32>((void*)v30, 0x1C);
        f32 t7 = __builtin_fabsf(v45 - v46);
        if (!(t7 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        f32 v47 = self->mUnk384;
        f32 v48 = At<f32>((void*)v30, 0x20);
        f32 t8 = __builtin_fabsf(v47 - v48);
        if (!(t8 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        f32 v49 = self->mUnk388;
        f32 v50 = At<f32>((void*)v30, 0x24);
        f32 t9 = __builtin_fabsf(v49 - v50);
        if (!(t9 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        f32 v51 = self->mUnk38C;
        f32 v52 = At<f32>((void*)v30, 0x28);
        f32 t10 = __builtin_fabsf(v51 - v52);
        if (!(t10 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        f32 v53 = self->mUnk390;
        f32 v54 = At<f32>((void*)v30, 0x2C);
        f32 t11 = __builtin_fabsf(v53 - v54);
        if (!(t11 < 1.1920928955078125e-07f)) {
            goto tail16;
        }
        m46 = v30;
        goto tail27;
    }
    tail16:;
    {
        u64 r2 = Fn_memmove(v30, (u8*)a1 + 0x48, 0x30);
        f32 v55 = self->mUnk370;
        f32 v56 = self->mUnk380;
        f32 v57 = self->mUnk390;
        u64 v58 = self->mUnk38;
        At<f32>((void*)v58, 0x3C) = v55;
        At<f32>((void*)v58, 0x40) = v56;
        At<f32>((void*)v58, 0x44) = v57;
        u64 v59 = self->mUnk178;
        u64 m40;
        if (v59 != 0) {
            u64 m33;
            f32 l0 = v55;
            u64 l1 = v59;
            for (;;) {
                u64 v60 = At<u64>((void*)l1, 0x18);
                u64 v61 = At<u64>((void*)l1, 0x20);
                u64 v62 = At<u64>((void*)l1, 0x28);
                u64 t12 = (u64)(v60 + (u64)((s64)v62 >> 1));
                u64 m27;
                if ((((u32)v62 >> 0) & 1) == 0) {
                    m27 = v61;
                } else {
                    u64 v63 = At<u64>((void*)t12, 0x0);
                    u64 t13 = (u64)((u8*)v63) + v61;
                    u64 v64 = At<u64>((void*)t13, 0x0);
                    m27 = v64;
                }
                u64 v65 = At<u64>((void*)l1, 0x10);
                f32 r3 = ((f32 (*)(u64, void*, f32, f32, f32))m27)(t12, self, l0, JUNK_S(1), JUNK_S(2));
                u64 xj3_0 = JUNK_X(0);
                if (v65 == 0) {
                    m33 = xj3_0;
                    break;
                } else {
                    f32 nl0 = r3;
                    u64 nl1 = v65;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            m40 = m33;
        } else {
            m40 = r2;
        }
        m46 = m40;
    }
    tail27:;
    return m46;
}
