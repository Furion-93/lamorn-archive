// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv.py 100 % / 100 %, 0 different; only notes: s0..s3 at an indirect call, which the original leaves unset too.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_7101874000[] __asm__("g_7101874000");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71001C0480(void*, void*) __asm__("Fn_71001C0480");
Result Fn_71001C04A0(void*, u64) __asm__("Fn_71001C04A0");
Floats4f Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
Floats4f Fn_7100275680(void*, void*, u32, u32, u32, f32, f32) __asm__("Fn_7100275680");
Floats4f Fn_710029F348(void*, f32, f32, f32, f32) __asm__("Fn_710029F348");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_7100664BB0(void*) __asm__("Fn_7100664BB0");
Floats4f Fn_71006A5B30(u64, u32) __asm__("Fn_71006A5B30");
void Fn_7100AE6F04(void*, void*) __asm__("Fn_7100AE6F04");
Floats4f Fn_7100AE6F48(void*) __asm__("Fn_7100AE6F48");
Floats4f Fn_7100AE6FDC(void*, void*, void*, void*, void*, void*, void*, void*, u64, f32, f32, f32) __asm__("Fn_7100AE6FDC");
void Fn_7100AE73A4(void*, void*) __asm__("Fn_7100AE73A4");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
f32 Fn_FastCos66BB40(u64, f32) __asm__("_Z13FastCos66BB40f");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_InitAE70C0(u64, void*, void*, u32) __asm__("_Z10InitAE70C0P9ObjAE70C0Phmj");
Result Fn_MakeLoadRequest(void*, u64) __asm__("_Z15MakeLoadRequestRK7AssetIdS1_");
u64 Fn_Owner78BAB0_Select(u64, void*, u32) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");
Floats4f Fn_PushArena6BD084(void*, void*) __asm__("_Z15PushArena6BD084P16ArenaArray7632CCPK10Elem7632CC");
void Fn_ReserveArena7632CC(void*, u32) __asm__("_Z18ReserveArena7632CCP16ArenaArray7632CCm");
Result Fn_ScaledMatrix69A9B8(u64) __asm__("_Z18ScaledMatrix69A9B8PK10Node69A9B8");
Floats4f Fn_Swing763204_Init(void*, u32, u32, void*, void*, f32, f32) __asm__("_ZN11Swing7632044InitEiiffPKfS1_");

struct ObjAE6AE0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
};

u64 Fn_7100AE6AE0(ObjAE6AE0* self, u64 a1, u32 a2) __asm__("Fn_7100AE6AE0");

// 0x7100AE6AE0
u64 Fn_7100AE6AE0(ObjAE6AE0* self, u64 a1, u32 a2) {
    alignas(16) u8 loc10[0x30];
    alignas(16) u8 loc40[0x1D0];
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 m100;
    if (!(v1 == 0)) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v0, 0x18);
        if (!(v2 == 0)) {
            goto tail0;
        }
        m100 = (u64)(u64)self;
        goto tail1;
    }
    tail0:;
    {
        u64 v3 = self->mUnk20;
        new ((loc40 + 0x120)) Result(Fn_ScaledMatrix69A9B8(v3));
        u64 v4 = self->mUnk30;
        At<u8>(loc40, 0x118) = 0x0;
        u64 r1 = Fn_7100664BB0((u8*)v4 + 0x20);
        u64 m12;
        void* m14;
        if ((u32)r1 == 0) {
            At<u64>(loc10, 0x10) = 0x0;  // cold
            At<u64>(loc10, 0x18) = 0x0;  // cold
            At<u64>(loc10, 0x0) = 0x0;  // cold
            At<u64>(loc10, 0x8) = 0x0;  // cold
            Fn_ReserveArena7632CC((loc10 + 0x0), 0x2);  // cold
            At<u32>(loc40, 0xC0) = 0x0;  // cold
            At<u32>(loc40, 0xB0) = 0x0;  // cold
            Floats4f r3 = Fn_Swing763204_Init((loc40 + 0x10), 0x2, 0x2, (loc40 + 0xC0), (loc40 + 0xB0), 0.0f, 0.0f);  // cold
            Floats4f r4 = Fn_PushArena6BD084((loc10 + 0x0), (loc40 + 0x10));  // cold
            At<u32>(loc40, 0xC0) = 0x0;  // cold
            At<u32>(loc40, 0xB0) = 0x0;  // cold
            Floats4f r5 = Fn_Swing763204_Init((loc40 + 0x10), 0x2, 0x2, (loc40 + 0xC0), (loc40 + 0xB0), 50.0f, 1.0f);  // cold
            Fn_PushArena6BD084((loc10 + 0x0), (loc40 + 0x10));  // cold
            Floats4f r7 = Fn_7100275680((loc40 + 0x10), (loc10 + 0x0), 0x0, 0x0, 0x0, -3.4028234663852886e+38f, 3.4028234663852886e+38f);  // cold
            Fn_7100AE73A4((loc40 + 0xE8), (loc40 + 0x10));  // cold
            Floats4f r9 = Fn_710029F348((loc40 + 0x10), 0.0f, 0.0f, 0.0f, 0.0f);  // cold
            u64 v5 = At<u64>(loc10, 0x18);  // cold
            u64 v6 = At<u64>(loc10, 0x8);  // cold
            u64 m5;  // cold
            if (v6 == v5) {  // cold
                m5 = v5;  // cold
            } else {
                u64 r10 = Fn_Free(v5);  // cold
                m5 = r10;  // cold
            }
            m12 = m5;  // cold
            m14 = (loc40 + 0xE8);  // cold
        } else {
            m12 = r1;
            m14 = (u8*)v4 + 0x20;
        }
        u64 v7 = self->mUnk30;
        f32 v8 = At<f32>(G_71013BEEAC, 0);
        f32 v9 = At<f32>((void*)v7, 0x15C);
        u32 v10 = (u32)At<u8>((void*)v7, 0x158);
        u32 v11 = (u32)At<u8>((void*)v7, 0x159);
        u64 t0 = (u64)((u64)v10 | ((u64)v11 << 1));
        u32 v12 = (u32)At<u8>((void*)v7, 0x15A);
        u32 v13 = (u32)At<u8>((void*)v7, 0x190);
        u32 v14 = (u32)At<u8>((void*)v7, 0x18C);
        f32 t1 = __builtin_fabsf(v9);
        v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f m16;
        if (t1 < v8) {
            m16 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
        } else {
            v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t2, 0);
            v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
            v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t3)), vdup_n_f32(0));
            v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
            v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t3)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
            m16 = t8;
        }
        f32 v15 = At<f32>((void*)v7, 0x160);
        u64 t9 = (u64)(t0 | ((u64)v12 << 2));
        f32 t10 = __builtin_fabsf(v15);
        u32 v16 = (u32)At<u8>((void*)v7, 0x191);
        v4f m18;
        if (t10 < v8) {
            m18 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
        } else {
            v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0), t2, 0);
            v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
            m18 = t16;
        }
        f32 v17 = At<f32>((void*)v7, 0x164);
        u64 t17 = (u64)(t9 | ((u64)v13 << 3));
        f32 t18 = __builtin_fabsf(v17);
        v4f m20;
        if (t18 < v8) {
            m20 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
        } else {
            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0), t2, 0);
            v4f t20 = vcombine_f32(vrecpe_f32(vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrecps_f32(vget_low_f32(t20), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vrecps_f32(vget_low_f32(t22), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t23)), vdup_n_f32(0));
            m20 = t24;
        }
        u64 t25 = (u64)(t17 | ((u64)v16 << 4));
        At<f32>(loc40, 0xDC) = vgetq_lane_f32(m16, 0);
        At<f32>(loc40, 0xE0) = vgetq_lane_f32(m18, 0);
        At<f32>(loc40, 0xE4) = vgetq_lane_f32(m20, 0);
        u64 m44;
        f32 m38;
        f32 m37;
        if (v14 != 0) {
            f32 v18 = At<f32>((void*)v7, 0x184);  // cold
            f32 v19 = At<f32>(G_71013BEF24, 0);  // cold
            f32 t26 = v18 * v19;  // cold
            f32 r11 = Fn_FastCos66BB40(m12, t26);  // cold
            u64 v20 = self->mUnk30;  // cold
            u32 v21 = (u32)At<u8>((void*)v20, 0x18C);  // cold
            u64 m30;  // cold
            f32 m27;  // cold
            if (v21 == 0) {  // cold
                m30 = v20;  // cold
                m27 = 0.0f;  // cold
            } else {
                f32 v22 = At<f32>((void*)v20, 0x188);  // cold
                f32 t27 = v22 * v19;  // cold
                f32 r12 = Fn_FastCos66BB40((u32)0x0, t27);  // cold
                u64 v23 = self->mUnk30;  // cold
                m30 = v23;  // cold
                m27 = r12;  // cold
            }
            m44 = m30;  // cold
            m38 = r11;  // cold
            m37 = m27;  // cold
        } else {
            m44 = v7;
            m38 = 0.0f;
            m37 = 0.0f;
        }
        u64 t28 = (u64)(t25 | ((u64)v14 << 5));
        At<u8>(loc40, 0xD0) = 0x0;
        u64 v24 = At<u64>((void*)m44, 0x174);
        if (!(v24 == 0)) {
            goto tail2;
        }
        {
            u64 v25 = At<u64>((void*)m44, 0x17C);
            if (!(v25 == 0)) {
                goto tail2;
            }
            goto tail3;
        }
        tail2:;
        {
            u64 v26 = At<u64>(G_7101874E00, 0);
            u64 r13 = Fn_710049BE64(v3);
            new ((loc40 + 0x10)) Result(Fn_MakeLoadRequest((u8*)m44 + 0x174, r13));
            u64 v27 = At<u64>((void*)v26, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x20);
            new ((loc40 + 0xB0)) Result(((Result (*)(u64, void*))v28)(v26, (loc40 + 0x10)));
            Floats4f r16 = Fn_AssetRef_C1ERKS_((loc10 + 0x0), (loc40 + 0xB0));
            Fn_7100AE6F04((loc40 + 0xC0), (loc10 + 0x0));
            Floats4f r18 = Fn_7100019F00((loc10 + 0x0));
            Fn_7100019F00((loc40 + 0xB0));
        }
        tail3:;
        Fn_71001C0480((loc40 + 0x158), G_71013A57F2);
        u64 v29 = self->mUnk30;
        u64 v30 = At<u64>(G_7101874E00, 0);
        u64 r21 = Fn_710049BE64(v3);
        new ((loc10 + 0x0)) Result(Fn_71001C04A0((u8*)v29 + 0x10, r21));
        u64 v31 = At<u64>((void*)v30, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x20);
        new ((loc40 + 0x0)) Result(((Result (*)(u64, void*))v32)(v30, (loc10 + 0x0)));
        Floats4f r24 = Fn_AssetRef_C1ERKS_((loc40 + 0xB0), (loc40 + 0x0));
        u64 v33 = self->mUnk30;
        f32 v34 = At<f32>((void*)v33, 0x194);
        Floats4f r25 = Fn_7100AE6FDC((loc40 + 0x10), (loc40 + 0x158), (loc40 + 0xB0), (u8*)v33 + 0x50, m14, (loc40 + 0xC0), (loc40 + 0xDC), (u8*)v33 + 0x168, t28, v34, m38, m37);
        Floats4f r26 = Fn_7100019F00((loc40 + 0xB0));
        Floats4f r27 = Fn_7100019F00((loc40 + 0x0));
        u64 v35 = self->mUnk30;
        u32 v36 = At<u32>((void*)v35, 0x198);
        u64 r28 = Fn_Owner78BAB0_Select(a1, self, (u64)v36);
        u64 r29 = Fn_InitAE70C0(r28, (loc40 + 0x10), (loc40 + 0x120), 0x0);
        u64 v37 = self->mUnkC0;
        u64 m72;
        f32 m68;
        f32 m69;
        f32 m70;
        f32 m71;
        if (v37 == r29) {
            m72 = r29;
            m68 = 0.0f;
            m69 = 0.0f;
            m70 = 0.0f;
            m71 = 0.0f;
        } else {
            self->mUnkC0 = r29;
            u64 m65;
            f32 m61;
            f32 m62;
            f32 m63;
            f32 m64;
            if (v37 == 0) {
                m65 = r29;
                m61 = 0.0f;
                m62 = 0.0f;
                m63 = 0.0f;
                m64 = 0.0f;
            } else {
                Floats4f r30 = Fn_71001F3B80(v37);
                u64 v38 = self->mUnkC0;
                m65 = v38;
                m61 = r30.f0;
                m62 = r30.f1;
                m63 = r30.f2;
                m64 = r30.f3;
            }
            m72 = m65;
            m68 = m61;
            m69 = m62;
            m70 = m63;
            m71 = m64;
        }
        u32 t29 = (u32)((u32)a2 & 0x1u);
        Floats4f r31 = Fn_71006A5B30(m72, (u64)t29);
        Floats4f r32 = Fn_7100AE6F48((loc40 + 0x10));
        u64 xj32_0 = JUNK_X(0);
        u32 v39 = (u32)At<u8>(loc40, 0xD0);
        f32 m75;
        f32 m76;
        f32 m77;
        f32 m78;
        u64 m79;
        if (v39 != 0) {
            Floats4f r33 = Fn_7100019F00((loc40 + 0xC0));  // cold
            u64 xj33_0 = JUNK_X(0);  // cold
            m75 = r33.f0;  // cold
            m76 = r33.f1;  // cold
            m77 = r33.f2;  // cold
            m78 = r33.f3;  // cold
            m79 = xj33_0;  // cold
        } else {
            m75 = r32.f0;
            m76 = r32.f1;
            m77 = r32.f2;
            m78 = r32.f3;
            m79 = xj32_0;
        }
        u32 v40 = (u32)At<u8>(loc40, 0x118);
        u64 m86;
        if (v40 != 0) {
            u64 r34 = ((u64 (*)(void*))Fn_710029F348)((loc40 + 0xE8));  // warm 1
            m86 = r34;  // warm 1
        } else {
            m86 = m79;
        }
        m100 = m86;
    }
    tail1:;
    return m100;
}
