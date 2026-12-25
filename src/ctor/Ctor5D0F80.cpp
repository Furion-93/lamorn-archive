// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE494[] __asm__("g_71013BE494");
extern u8 G_7101786808[] __asm__("g_7101786808");
extern u8 G_7101786C78[] __asm__("g_7101786C78");
extern u8 G_7101786CE0[] __asm__("g_7101786CE0");
extern u8 G_7101786DC8[] __asm__("g_7101786DC8");
extern u8 G_7101786E30[] __asm__("g_7101786E30");
extern u8 G_7101786E98[] __asm__("g_7101786E98");
extern u8 G_7101786F00[] __asm__("g_7101786F00");
extern u8 G_7101787768[] __asm__("g_7101787768");
extern u8 G_71017877D0[] __asm__("g_71017877D0");
extern u8 G_71017BECF0[] __asm__("g_71017BECF0");
Result Fn_71005D1370(void*) __asm__("Fn_71005D1370");
Result Fn_71005D1420(void*) __asm__("Fn_71005D1420");
Result Fn_71005D15D0(void*) __asm__("Fn_71005D15D0");
f32 Fn_DbToGain(f32) __asm__("_Z8DbToGainf");
Pair2 Fn_ParseCodedValues57245C(u64) __asm__("_Z22ParseCodedValues57245CPKc");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5D0F80 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x370];
    f32 mUnk390;  // 0x390
    f32 mUnk394;  // 0x394
    f32 mUnk398;  // 0x398
    f32 mUnk39C;  // 0x39C
    f32 mUnk3A0;  // 0x3A0
    f32 mUnk3A4;  // 0x3A4
    f32 mUnk3A8;  // 0x3A8
    u8 mPad3AC[0x8];
    f32 mUnk3B4;  // 0x3B4
    f32 mUnk3B8;  // 0x3B8
    u8 mPad3BC[0xA4];
    f32 mUnk460;  // 0x460
    u8 mPad464[0x10];
    f32 mUnk474;  // 0x474
    u8 mUnk478;  // 0x478
    u8 mPad479[0x7];
    u64 mUnk480;  // 0x480
    u8 mPad488[0x10];
    f32 mUnk498;  // 0x498
    u8 mPad49C[0x4];
    u64 mUnk4A0;  // 0x4A0
    f32 mUnk4A8;  // 0x4A8
    f32 mUnk4AC;  // 0x4AC
    f32 mUnk4B0;  // 0x4B0
    f32 mUnk4B4;  // 0x4B4
    u8 mUnk4B8;  // 0x4B8
    u8 mPad4B9[0x3];
    u32 mUnk4BC;  // 0x4BC
    u64 mUnk4C0;  // 0x4C0
    f32 mUnk4C8;  // 0x4C8
    f32 mUnk4CC;  // 0x4CC
    u8 mUnk4D0;  // 0x4D0
    u8 mPad4D1[0x287];
    u8 mUnk758;  // 0x758
};

struct Ret5D0F80 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret5D0F80 Init5D0F80(Obj5D0F80* self, u64 a1);

// 0x71005D0F80
Ret5D0F80 Init5D0F80(Obj5D0F80* self, u64 a1) {
    alignas(8) u8 loc8[0x118];
    Ret5D0F80 ret;
    u32 v0 = (u32)self->mUnk758;
    u64 m36;
    u64 m37;
    if (v0 > 0xAu) {
        ret.mUnk00 = 0x0;
        m36 = (u64)(u64)self;
        m37 = a1;
    } else {
        u64 m9;
        u64 m10;
        switch (v0) {
        case 3:
            {
                u64 v1 = self->mUnk480;
                Pair2 p0 = Fn_ParseCodedValues57245C(v1);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                f32 v2 = self->mUnk498;
                Pair2 p1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                At<u64>((void*)r1, 0x10) = y0;
                At<void*>((void*)r1, 0x0) = G_7101786808;
                At<u64>((void*)r1, 0x8) = r0;
                At<f32>((void*)r1, 0x18) = v2;
                ret.mUnk00 = r1;
                m9 = r1;
                m10 = y1;
            }
            break;
        case 2:
            {
                u32 v3 = (u32)self->mUnk478;
                f32 v4 = self->mUnk460;
                f32 v5 = self->mUnk474;
                u64 v6 = At<u64>(self, 0x464);
                u64 v7 = At<u64>(self, 0x46C);
                f32 t0 = (v3 == 0x0u) ? 2000.0f : v4;
                Pair2 p2 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                At<f32>((void*)r2, 0x8) = v4;
                At<f32>((void*)r2, 0xC) = t0;
                At<void*>((void*)r2, 0x0) = G_7101786CE0;
                At<f32>((void*)r2, 0x20) = v5;
                ret.mUnk00 = r2;
                At<u64>((void*)r2, 0x10) = v6;
                At<u64>((void*)r2, 0x18) = v7;
                m9 = r2;
                m10 = y2;
            }
            break;
        case 1:
            {
                f32 v8 = self->mUnk390;
                f32 v9 = At<f32>(G_71013BE494, 0);
                f32 v10 = self->mUnk398;
                f32 t1 = v8 * 100.0f;
                f32 v11 = self->mUnk39C;
                f32 v12 = self->mUnk3A4;
                f32 v13 = self->mUnk3B4;
                f32 t2 = v9 - t1;
                f32 v14 = self->mUnk3B8;
                f32 t3 = (t2 >= 0.0f) ? v9 : t1;
                f32 t4 = (t3 >= 0.0f) ? 0.0f : t3;
                At<f32>(loc8, 0xE4) = t4;
                f32 v15 = self->mUnk394;
                f32 t5 = v15 * 100.0f;
                f32 t6 = v9 - t5;
                f32 t7 = (t6 >= 0.0f) ? v9 : t5;
                f32 t8 = (t7 >= 0.0f) ? 0.0f : t7;
                f32 v16 = self->mUnk3A0;
                f32 t9 = v16 * 100.0f;
                f32 t10 = v9 - t9;
                f32 t11 = (t10 >= 0.0f) ? v9 : t9;
                f32 t12 = (t11 >= 0.0f) ? 0.0f : t11;
                f32 v17 = self->mUnk3A8;
                f32 t13 = v17 * 100.0f;
                f32 t14 = v9 - t13;
                f32 t15 = (t14 >= 0.0f) ? v9 : t13;
                f32 t16 = t15 + -2000.0f;
                u64 v18 = At<u64>(self, 0x3AC);
                f32 t17 = (t16 >= 0.0f) ? 2000.0f : t15;
                Pair2 p3 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                f32 v19 = At<f32>(loc8, 0xE4);
                At<f32>((void*)r3, 0xC) = t8;
                At<void*>((void*)r3, 0x0) = G_7101787768;
                At<f32>((void*)r3, 0x10) = v10;
                At<f32>((void*)r3, 0x14) = v11;
                At<f32>((void*)r3, 0x18) = t12;
                At<f32>((void*)r3, 0x1C) = v12;
                At<f32>((void*)r3, 0x20) = t17;
                At<u64>((void*)r3, 0x24) = v18;
                At<f32>((void*)r3, 0x2C) = v13;
                At<f32>((void*)r3, 0x30) = v14;
                ret.mUnk00 = r3;
                At<f32>((void*)r3, 0x8) = v19;
                m9 = r3;
                m10 = y3;
            }
            break;
        case 10:
            {
                new ((loc8 + 0x0)) Result(Fn_71005D1420((u8*)self + 0x4F8));
                new (&ret) Result(Fn_71005D1370((loc8 + 0x0)));
                m9 = 0x0;
                m10 = 0x0;
            }
            break;
        case 0:
            {
                f32 v20 = self->mUnk18;
                f32 v21 = self->mUnk1C;
                u32 v22 = self->mUnk00;
                u32 v23 = self->mUnk04;
                u64 v24 = self->mUnk08;
                u64 v25 = self->mUnk10;
                Pair2 p6 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                At<u32>((void*)r6, 0x8) = v22;
                At<u32>((void*)r6, 0xC) = v23;
                At<void*>((void*)r6, 0x0) = G_71017877D0;
                At<f32>((void*)r6, 0x20) = v20;
                At<f32>((void*)r6, 0x24) = v21;
                ret.mUnk00 = r6;
                At<u64>((void*)r6, 0x10) = v24;
                At<u64>((void*)r6, 0x18) = v25;
                m9 = r6;
                m10 = y6;
            }
            break;
        case 4:
            {
                f32 v26 = self->mUnk4B0;
                f32 v27 = self->mUnk4A8;
                f32 v28 = self->mUnk4AC;
                u32 v29 = (u32)self->mUnk4B8;
                u64 v30 = self->mUnk4A0;
                f32 r7 = Fn_DbToGain(v26);
                f32 v31 = self->mUnk4B4;
                Pair2 p8 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                At<u8>((void*)r8, 0x8) = (u8)v29;
                At<u64>((void*)r8, 0xC) = v30;
                At<void*>((void*)r8, 0x0) = G_7101786C78;
                At<f32>((void*)r8, 0x14) = v27;
                At<f32>((void*)r8, 0x18) = v28;
                At<f32>((void*)r8, 0x1C) = r7;
                At<f32>((void*)r8, 0x20) = v31;
                ret.mUnk00 = r8;
                m9 = r8;
                m10 = y8;
            }
            break;
        case 5:
            {
                Pair2 p9 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                ret.mUnk00 = r9;
                At<void*>((void*)r9, 0x0) = G_71017BECF0;
                m9 = r9;
                m10 = y9;
            }
            break;
        case 6:
            {
                u32 v32 = self->mUnk4BC;
                Pair2 p10 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                At<u32>((void*)r10, 0x8) = v32;
                At<void*>((void*)r10, 0x0) = G_7101786DC8;
                ret.mUnk00 = r10;
                m9 = r10;
                m10 = y10;
            }
            break;
        case 7:
            {
                f32 v33 = self->mUnk4C8;
                u64 v34 = self->mUnk4C0;
                Pair2 p11 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                At<f32>((void*)r11, 0x10) = v33;
                At<void*>((void*)r11, 0x0) = G_7101786E30;
                At<u64>((void*)r11, 0x8) = v34;
                ret.mUnk00 = r11;
                m9 = r11;
                m10 = y11;
            }
            break;
        case 8:
            {
                f32 v35 = self->mUnk4CC;
                u32 v36 = (u32)self->mUnk4D0;
                Pair2 p12 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                u64 r12 = p12.x;
                u64 y12 = p12.y;
                At<f32>((void*)r12, 0x8) = v35;
                At<void*>((void*)r12, 0x0) = G_7101786E98;
                At<u8>((void*)r12, 0xC) = (u8)v36;
                ret.mUnk00 = r12;
                m9 = r12;
                m10 = y12;
            }
            break;
        case 9:
            {
                new ((loc8 + 0x0)) Result(Fn_71005D15D0((u8*)self + 0x4D4));
                Pair2 p14 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                u64 r14 = p14.x;
                u64 y14 = p14.y;
                u64 v37 = At<u64>(loc8, 0x8);
                u64 v38 = At<u64>(loc8, 0x10);
                u64 v39 = At<u64>(loc8, 0x18);
                ret.mUnk00 = r14;
                At<void*>((void*)r14, 0x0) = G_7101786F00;
                At<u64>((void*)r14, 0x8) = v37;
                u64 v40 = At<u64>(loc8, 0x1D);
                At<u64>((void*)r14, 0x10) = v38;
                At<u64>((void*)r14, 0x18) = v39;
                At<u64>((void*)r14, 0x1D) = v40;
                m9 = r14;
                m10 = y14;
            }
            break;
        }
        m36 = m9;
        m37 = m10;
    }
    return ret;
}
