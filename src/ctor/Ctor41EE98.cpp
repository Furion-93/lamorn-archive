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

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern ENGINE_API u8 G_7101785A18[] __asm__("g_7101785A18");
extern u8 G_7101822FB0[] __asm__("g_7101822FB0") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825000[] __asm__("g_7101825000");
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_7101831E84[] __asm__("g_7101831E84") __attribute__((aligned(4)));
void Fn_710006B5D0(void*, u64, u64, u64, u64, u64, u32, u32) __asm__("Fn_710006B5D0");
void Fn_710006C7DC(void*, u32) __asm__("Fn_710006C7DC");
u64 Fn_710007A420(u64, void*, u32, u32) __asm__("Fn_710007A420");
u64 Fn_71000E2C9C(void*, u64, void*, void*) __asm__("Fn_71000E2C9C");
void Fn_71002B78CC(void*, void*, void*) __asm__("Fn_71002B78CC");
Floats4f Fn_710041F7B0(u64, u64, u32) __asm__("Fn_710041F7B0");
f32 Fn_RenderDrawContext_ApplyStates(u64, void*, u64, u64) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
Floats4f Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj41EE98 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2C];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x23];
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    u8 mPad84[0x198];
    f32 mUnk21C;  // 0x21C
    u8 mUnk220;  // 0x220
    u8 mPad221[0x13];
    u32 mUnk234;  // 0x234
    u8 mPad238[0x8];
    u64 mUnk240;  // 0x240
    u8 mPad248[0x31];
    u8 mUnk279;  // 0x279
    u8 mPad27A[0xC];
    u16 mUnk286;  // 0x286
    u8 mUnk288;  // 0x288
    u8 mUnk289;  // 0x289
    u8 mPad28A[0x32];
    u32 mUnk2BC;  // 0x2BC
    u8 mPad2C0[0x10];
    f32 mUnk2D0;  // 0x2D0
    u8 mPad2D4[0x3E];
    u8 mUnk312;  // 0x312
    u8 mUnk313;  // 0x313
    u8 mPad314[0x4];
    u64 mUnk318;  // 0x318
};

void Init41EE98(Obj41EE98* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710041EE98
void Init41EE98(Obj41EE98* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x68];
    alignas(16) u8 loc70[0x7B0];
    u64 v0 = (u64)(s32)At<u32>(a3, 0x3B0);
    u32 v1 = (u32)self->mUnk220;
    At<u64>(loc8, 0x60) = a2;
    At<u8>(loc70, 0x7A0) = 0x0;
    u64 m27;
    u64 m28;
    f32 m17;
    f32 m18;
    f32 m19;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m24;
    u64 m25;
    if (v1 != 0) {
        f32 v2 = self->mUnk21C;  // cold
        u64 m10;  // cold
        u64 m11;  // cold
        f32 m0;  // cold
        f32 m1;  // cold
        f32 m2;  // cold
        f32 m3;  // cold
        f32 m4;  // cold
        f32 m5;  // cold
        f32 m6;  // cold
        f32 m7;  // cold
        u64 m8;  // cold
        if (v2 == 0.0f) {  // cold
            m10 = a2;  // cold
            m11 = (u64)((u64)self + 0x21C);  // cold
            m0 = v2;  // cold
            m1 = f1;  // cold
            m2 = f2;  // cold
            m3 = f3;  // cold
            m4 = f4;  // cold
            m5 = f5;  // cold
            m6 = f6;  // cold
            m7 = f7;  // cold
            m8 = (u64)(u64)self;  // cold
        } else {
            u64 v3 = At<u64>(loc8, 0x60);  // warm 1
            u64 r0 = Fn_71000E2C9C((loc70 + 0x758), v3, (u8*)self + 0x38, (u8*)self + 0x21C);  // warm 1
            m10 = JUNK_X(2);  // warm 1
            m11 = JUNK_X(3);  // warm 1
            m0 = JUNK_S(0);  // warm 1
            m1 = JUNK_S(1);  // warm 1
            m2 = JUNK_S(2);  // warm 1
            m3 = JUNK_S(3);  // warm 1
            m4 = JUNK_S(4);  // warm 1
            m5 = JUNK_S(5);  // warm 1
            m6 = JUNK_S(6);  // warm 1
            m7 = JUNK_S(7);  // warm 1
            m8 = r0;  // warm 1
        }
        m27 = m10;  // warm 1
        m28 = m11;  // warm 1
        m17 = m0;  // warm 1
        m18 = m1;  // warm 1
        m19 = m2;  // warm 1
        m20 = m3;  // warm 1
        m21 = m4;  // warm 1
        m22 = m5;  // warm 1
        m23 = m6;  // warm 1
        m24 = m7;  // warm 1
        m25 = m8;  // warm 1
    } else {
        m27 = a2;
        m28 = (u64)(u64)a3;
        m17 = f0;
        m18 = f1;
        m19 = f2;
        m20 = f3;
        m21 = f4;
        m22 = f5;
        m23 = f6;
        m24 = f7;
        m25 = (u64)(u64)self;
    }
    u32 v4 = (u32)At<u8>(G_7101831E84, 0);
    At<u32>(loc8, 0x5C) = v4;
    u64 m38;
    if (v4 == 0) {
        m38 = 0x0;  // warm 1
    } else {
        u64 v5 = At<u64>(loc8, 0x60);
        u32 v6 = (u32)At<u8>((void*)v5, 0xC);
        u32 m35;
        if (v6 == 0x1u) {
            m35 = 0x1;
        } else {
            u64 v7 = At<u64>(loc8, 0x60);
            At<u8>((void*)v7, 0xC) = 0x1;
            At<u8>((void*)v7, 0x5A4) = 0x1;
            m35 = v6;
        }
        m38 = (u64)m35;
    }
    u32 v8 = self->mUnk2BC;
    u64 m285;
    u64 m269;
    u64 m279;
    f32 m257;
    f32 m258;
    f32 m259;
    f32 m260;
    f32 m261;
    f32 m262;
    f32 m263;
    f32 m264;
    u64 m265;
    if (((v8 >> 8) & 1) != 0) {
        m285 = m38;
        m269 = m27;
        m279 = m28;
        m257 = m17;
        m258 = m18;
        m259 = m19;
        m260 = m20;
        m261 = m21;
        m262 = m22;
        m263 = m23;
        m264 = m24;
        m265 = m25;
    } else {
        u64 m256;
        u64 m240;
        u64 m250;
        f32 m228;
        f32 m229;
        f32 m230;
        f32 m231;
        f32 m232;
        f32 m233;
        f32 m234;
        f32 m235;
        u64 m236;
        if (((v8 >> 3) & 1) == 0) {
            goto tail0;
        }
        {
            f32 v9 = self->mUnk2D0;
            if (!(v9 < 1.0f)) {
                goto tail0;
            }
            m256 = m38;
            m240 = m27;
            m250 = m28;
            m228 = v9;
            m229 = 1.0f;
            m230 = m19;
            m231 = m20;
            m232 = m21;
            m233 = m22;
            m234 = m23;
            m235 = m24;
            m236 = m25;
            goto tail1;
        }
        tail0:;
        {
            f32 v10 = self->mUnk7C;
            f32 v11 = self->mUnk80;
            f32 v12 = self->mUnk6C;
            f32 v13 = self->mUnk70;
            f32 v14 = self->mUnk78;
            At<u8>(loc70, 0x244) = 0x2;
            f32 v15 = self->mUnk68;
            At<u16>(loc70, 0x275) = 0xFFFF;
            u64 v16 = At<u64>(loc8, 0x60);
            At<u64>(loc70, 0x278) = 0x1FFFFFFFF;
            [[gnu::nodebug]] f32 t0 = -(v13 * v10);
            [[gnu::nodebug]] f32 t1 = __builtin_elementwise_fma(v12, v11, t0);
            [[gnu::nodebug]] f32 t2 = -(v15 * v11);
            [[gnu::nodebug]] f32 t3 = __builtin_elementwise_fma(v13, v14, t2);
            f32 v17 = self->mUnk58;
            f32 v18 = self->mUnk5C;
            [[gnu::nodebug]] f32 t4 = -(v12 * v14);
            [[gnu::nodebug]] f32 t5 = __builtin_elementwise_fma(v15, v10, t4);
            f32 v19 = self->mUnk60;
            At<void*>(loc8, 0x20) = (u8*)self + 0x2BC;
            u32 v20 = (u32)At<u8>((void*)v16, 0x9B5);
            At<u64>(loc8, 0x50) = m38;
            At<u32>(loc8, 0x4C) = v20;
            At<u64>(loc8, 0x28) = v0;
            At<u64>(loc8, 0x18) = a1;
            At<u8>(loc70, 0x274) = 0x0;
            At<u8>(loc70, 0x277) = 0x0;
            At<u64>(loc70, 0x248) = 0x400000001;
            At<u32>(loc70, 0x250) = 0x1;
            At<u64>(loc70, 0x254) = 0x0;
            At<u64>(loc70, 0x25C) = 0x0;
            [[gnu::nodebug]] f32 t6 = v18 * t3;
            [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(v17, t1, t6);
            At<u64>(loc70, 0x264) = 0x0;
            At<u64>(loc70, 0x26C) = 0x0;
            At<u64>(loc70, 0x280) = 0x0;
            At<u64>(loc70, 0x288) = 0x1;
            f32 t8 = __builtin_elementwise_fma(v19, t5, t7);
            At<u64>(loc70, 0x290) = 0x100000000;
            u64 v21 = At<u64>(G_71018238A0, 0);
            At<u16>(loc70, 0x2E0) = 0xFF0F;
            u32 v22 = At<u32>(G_710182EFB0, 0);
            At<void*>(loc8, 0x40) = a3;
            At<u64>(loc70, 0x33C) = 0x3F800000;
            u32 v23 = At<u32>(G_7101825398, 0);
            At<u32>(loc70, 0x2AC) = 0xFFFFFFFF;
            At<u32>(loc70, 0x344) = v23;
            u64 v24 = At<u64>(G_71013C2D30, 0);
            u64 v25 = At<u64>(G_71013C2D30, 0x8);
            At<u32>(loc70, 0x298) = 0x0;
            u64 v26 = At<u64>((void*)v21, 0x0);
            u64 v27 = At<u64>((void*)v21, 0x8);
            At<u64>(loc70, 0x2A4) = v27;
            At<u64>(loc70, 0x29C) = v26;
            At<u64>(loc70, 0x34C) = 0x3F80000000000000;
            u32 t9 = (u32)((t8 < 0.0f) ? 1 : 0);
            At<u32>(loc70, 0x2E4) = 0x0;
            At<u32>(loc70, 0x328) = 0x1;
            At<u64>(loc70, 0x334) = v25;
            At<u64>(loc70, 0x32C) = v24;
            At<u32>(loc70, 0x348) = v22;
            At<u32>(loc70, 0x240) = 0x4;
            At<u8>(loc70, 0x245) = (u8)t9;
            Fn_RenderDrawContext_ApplyStates(v16, (loc70 + 0x240), m27, m28);
            u32 v28 = (u32)At<u8>((void*)v16, 0x9B4);
            At<u8>(loc70, 0x245) = 0x0;
            At<u32>(loc70, 0x250) = 0x1;
            At<u64>(loc70, 0x254) = 0x0;
            At<u64>(loc70, 0x25C) = 0x0;
            At<u64>(loc70, 0x264) = 0x0;
            At<u64>(loc70, 0x26C) = 0x0;
            At<u8>(loc70, 0x274) = 0x0;
            At<u8>(loc70, 0x277) = 0x0;
            At<u64>(loc70, 0x280) = 0x0;
            At<u32>(loc8, 0x34) = v28;
            At<u64>(loc70, 0x288) = 0x1;
            At<u32>(loc70, 0x298) = 0x0;
            At<u32>(loc70, 0x2E4) = 0x0;
            At<u64>(loc70, 0x248) = 0x400000001;
            At<u32>(loc70, 0x328) = 0x1;
            At<u16>(loc70, 0x275) = 0xFFFF;
            At<u64>(loc8, 0x38) = v24;
            At<u64>(loc70, 0x278) = 0x1FFFFFFFF;
            At<u64>(loc70, 0x32C) = v24;
            At<u64>(loc70, 0x290) = 0x100000000;
            At<u64>(loc70, 0x334) = v25;
            u64 v29 = At<u64>((void*)v21, 0x0);
            u64 v30 = At<u64>((void*)v21, 0x8);
            u64 v31 = At<u64>(loc8, 0x40);
            At<u64>(loc70, 0x29C) = v29;
            At<u64>(loc70, 0x2A4) = v30;
            At<u32>(loc70, 0x2AC) = 0xFFFFFFFF;
            At<u16>(loc70, 0x2E0) = 0xFF0F;
            At<u64>(loc70, 0x33C) = 0x3F800000;
            u32 v32 = At<u32>(G_7101825398, 0);
            At<u32>(loc70, 0x344) = v32;
            u32 v33 = At<u32>(G_710182EFB0, 0);
            At<u32>(loc70, 0x348) = v33;
            At<u64>(loc70, 0x34C) = 0x3F80000000000000;
            At<u32>(loc70, 0x240) = 0x2;
            At<u8>(loc70, 0x244) = 0x2;
            f32 r2 = Fn_RenderDrawContext_ApplyStates(v16, (loc70 + 0x240), (u32)0x0, (u32)0x0);
            u64 v34 = At<u64>((void*)v31, 0x18);
            u64 v35 = At<u64>((void*)v31, 0x20);
            u64 v36 = self->mUnk240;
            u64 v37 = At<u64>(loc8, 0x20);
            Fn_710006B5D0((loc70 + 0x240), v31, v34, v35, v37, v36, 0x1, 0x0);
            u32 v38 = At<u32>((void*)v31, 0x3B4);
            if (v38 == 0x2u) {
                u32 v39 = (u32)self->mUnk279;  // warm 1
                Fn_710006C7DC((loc70 + 0x240), (u64)v39);  // warm 1
            }
            u32 v40 = (u32)self->mUnk289;
            At<u8>(loc70, 0x238) = 0x0;
            if (v40 != 0) {
                u64 v41 = At<u64>(loc8, 0x60);  // warm 1
                u32 v42 = (u32)At<u8>((void*)v41, 0xA50);  // warm 1
                if (!(v42 == 0)) {  // warm 1
                    u64 v43 = At<u64>(loc8, 0x60);  // warm 1
                    Fn_memcpy((loc70 + 0x0), (u8*)v43 + 0x9B0, 0x38);  // warm 1
                    u32 v44 = At<u32>((void*)v43, 0x9EC);  // warm 1
                    u32 v45 = At<u32>((void*)v43, 0x9E8);  // warm 1
                    u64 t10 = (u64)(s32)v44;  // warm 1
                    At<u32>(loc8, 0x20) = v45;  // warm 1
                    At<u32>(loc70, 0x38) = v45;  // warm 1
                    At<u32>(loc70, 0x3C) = v44;  // warm 1
                    if (!(v44 == 0)) {  // warm 1
                        u64 v46 = At<u64>(loc8, 0x60);  // warm 1
                        u64 t11 = (u64)(t10 + (t10 << 1));  // warm 1
                        u64 t12 = (u64)(t11 << 4);  // warm 1
                        Fn_memcpy((loc70 + 0x40), (u8*)v46 + 0x9F0, t12);  // warm 1
                    }
                    u64 v47 = At<u64>(loc8, 0x60);  // warm 1
                    u32 v48 = At<u32>((void*)v47, 0xA54);  // warm 1
                    u32 v49 = (u32)At<u16>((void*)v47, 0xA50);  // warm 1
                    u64 t13 = (u64)(s32)v48;  // warm 1
                    At<u32>(loc8, 0x14) = v49;  // warm 1
                    At<u16>(loc70, 0xA0) = (u16)v49;  // warm 1
                    At<u32>(loc70, 0xA4) = v48;  // warm 1
                    At<u64>(loc8, 0x0) = t13;  // warm 1
                    At<u64>(loc8, 0x8) = t10;  // warm 1
                    if (v48 != 0) {  // warm 1
                        u64 v50 = At<u64>(loc8, 0x60);  // warm 1
                        u64 v51 = At<u64>(loc8, 0x0);  // warm 1
                        u64 t14 = (u64)(v51 << 4);  // warm 1
                        Fn_memcpy((loc70 + 0xA8), (u8*)v50 + 0xA58, t14);  // warm 1
                    }
                    u64 v52 = At<u64>(loc8, 0x60);  // warm 1
                    Fn_memcpy((loc70 + 0xE8), (u8*)v52 + 0xA98, 0x2C);  // warm 1
                    u32 v53 = At<u32>(loc70, 0x0);  // warm 1
                    At<u64>(loc70, 0x20) = 0x100000001;  // warm 1
                    At<u64>(loc70, 0x28) = 0x2;  // warm 1
                    u32 v54 = (u32)self->mUnk286;  // warm 1
                    At<u32>(loc70, 0x30) = 0x0;  // warm 1
                    At<u64>(loc70, 0x118) = v52;  // warm 1
                    u32 t15 = (u32)(v53 | 0x810u);  // warm 1
                    At<u16>(loc70, 0x34) = (u16)v54;  // warm 1
                    u32 v55 = (u32)self->mUnk288;  // warm 1
                    At<u32>(loc70, 0x0) = t15;  // warm 1
                    At<u8>(loc70, 0x36) = (u8)v55;  // warm 1
                    At<u8>(loc70, 0x238) = 0x1;  // warm 1
                    Fn_memcpy((loc70 + 0x120), (u8*)v43 + 0x9B0, 0x38);  // warm 1
                    u32 v56 = At<u32>(loc8, 0x20);  // warm 1
                    At<u32>(loc70, 0x15C) = v44;  // warm 1
                    At<u32>(loc70, 0x158) = v56;  // warm 1
                    if (!(v44 == 0)) {  // warm 1
                        u64 v57 = At<u64>(loc8, 0x60);  // warm 1
                        u64 v58 = At<u64>(loc8, 0x8);  // warm 1
                        u64 t16 = (u64)(v58 + (v58 << 1));  // warm 1
                        u64 t17 = (u64)(t16 << 4);  // warm 1
                        Fn_memcpy((loc70 + 0x160), (u8*)v57 + 0x9F0, t17);  // warm 1
                    }
                    u32 v59 = At<u32>(loc8, 0x14);  // warm 1
                    At<u32>(loc70, 0x1C4) = v48;  // warm 1
                    At<u16>(loc70, 0x1C0) = (u16)v59;  // warm 1
                    if (v48 != 0) {  // warm 1
                        u64 v60 = At<u64>(loc8, 0x60);  // warm 1
                        u64 v61 = At<u64>(loc8, 0x0);  // warm 1
                        u64 t18 = (u64)(v61 << 4);  // warm 1
                        Fn_memcpy((loc70 + 0x1C8), (u8*)v60 + 0xA58, t18);  // warm 1
                    }
                    Fn_memcpy((loc70 + 0x208), (u8*)v52 + 0xA98, 0x2C);  // warm 1
                    u64 v62 = At<u64>(loc8, 0x60);  // warm 1
                    Fn_RenderDrawContext_ApplyStates(v62, (loc70 + 0x0), (u32)0x0, (u32)0x0);  // warm 1
                }
            }
            u64 v63 = self->mUnk00;
            u64 v64 = At<u64>((void*)v63, 0xC8);
            Floats4f r14 = ((Floats4f (*)(void*, void*))v64)(self, (loc70 + 0x248));
            u64 v65 = At<u64>((void*)v31, 0x400);
            if (v65 != 0) {
                u32 v66 = (u32)self->mUnk312;  // warm 1
                if (!(v66 > 0x1Fu)) {  // warm 1
                    u32 v67 = At<u32>((void*)v65, 0x0);  // warm 1
                    u32 t19 = (u32)(v67 >> (v66 & 31));  // warm 1
                    if (!(((t19 >> 0) & 1) == 0)) {  // warm 1
                        u64 t20 = (u64)(v65 + (u64)(u64)(u32)v66 * (u64)(u64)(u32)0xE0u);  // warm 1
                        u32 v68 = At<u32>(loc70, 0x248);  // warm 1
                        u64 t21 = (u64)(t20 + 0x8ull);  // warm 1
                        if (!((u32)(v68 + 0x2u) != 0)) {  // warm 1
                            u32 v69 = At<u32>((void*)t21, 0x1C);  // warm 1
                            At<u32>(loc70, 0x248) = v69;  // warm 1
                        }
                        u64 v70 = At<u64>((void*)t21, 0x8);  // warm 1
                        u64 v71 = At<u64>((void*)t21, 0x10);  // warm 1
                        u64 v72 = At<u64>(loc70, 0x250);  // warm 1
                        u64 t22 = (u64)(v72 | v70);  // warm 1
                        u64 v73 = At<u64>(loc70, 0x258);  // warm 1
                        u64 t23 = (u64)(v73 | v71);  // warm 1
                        u32 v74 = (u32)At<u16>(loc70, 0x264);  // warm 1
                        At<u64>(loc70, 0x250) = t22;  // warm 1
                        At<u64>(loc70, 0x258) = t23;  // warm 1
                        u32 v75 = At<u32>(loc70, 0x260);  // warm 1
                        u32 v76 = At<u32>((void*)t21, 0x18);  // warm 1
                        u32 t24 = (u32)(v75 | v76);  // warm 1
                        At<u32>(loc70, 0x260) = t24;  // warm 1
                        u64 v77 = At<u64>((void*)t21, 0x8);  // warm 1
                        u64 v78 = At<u64>((void*)t21, 0x10);  // warm 1
                        u64 t25 = (u64)((u64)(u64)((loc70 + 0x248)) + ((u64)v74 << 4));  // warm 1
                        u64 t26 = (u64)((u64)(u64)((loc70 + 0x248)) + ((u64)v74 << 3));  // warm 1
                        At<u64>((void*)t25, 0x20) = v77;  // warm 1
                        At<u64>((void*)t25, 0x28) = v78;  // warm 1
                        At<u64>((void*)t26, 0x160) = t21;  // warm 1
                        u32 t27 = (u32)(v74 + 0x1u);  // warm 1
                        At<u16>(loc70, 0x264) = (u16)t27;  // warm 1
                    }
                }
            }
            u64 v79 = At<u64>((void*)v31, 0x408);
            f32 m136;
            f32 m137;
            f32 m138;
            f32 m139;
            if (v79 != 0) {
                u32 v80 = (u32)self->mUnk313;  // warm 1
                u32 m122;  // warm 1
                f32 m124;  // warm 1
                f32 m125;  // warm 1
                f32 m126;  // warm 1
                f32 m127;  // warm 1
                if (((v80 >> 1) & 1) != 0) {  // warm 1
                    m122 = 0x1;  // warm 1
                    goto tail2;  // warm 1
                }
                {
                    u32 v81 = self->mUnk234;  // warm 1
                    if (v81 < 0x400u) {  // warm 1
                        m122 = 0x2;  // warm 1
                        goto tail2;  // warm 1
                    }
                    if (!(((v80 >> 2) & 1) == 0)) {  // warm 1
                        m122 = 0x4;  // warm 1
                        goto tail2;  // warm 1
                    }
                    m124 = r14.f0;  // warm 1
                    m125 = r14.f1;  // warm 1
                    m126 = r14.f2;  // warm 1
                    m127 = r14.f3;  // warm 1
                    goto tail4;  // warm 1
                }
                tail2:;
                {
                    At<u64>(loc70, 0x0) = 0x0;  // warm 1
                    At<u64>(loc70, 0x8) = 0x0;  // warm 1
                    u32 v82 = (u32)self->mUnk34;  // warm 1
                    u64 v83 = At<u64>((void*)v79, 0x0);  // warm 1
                    u64 v84 = At<u64>((void*)v83, 0x30);  // warm 1
                    Floats4f r15 = ((Floats4f (*)(u64, void*, u64, u32, u32, void*))v84)(v79, (loc70 + 0x248), v31, (u64)v82, (u64)m122, (loc70 + 0x0));  // warm 1
                    m124 = r15.f0;  // warm 1
                    m125 = r15.f1;  // warm 1
                    m126 = r15.f2;  // warm 1
                    m127 = r15.f3;  // warm 1
                }
                tail4:;
                m136 = m124;  // warm 1
                m137 = m125;  // warm 1
                m138 = m126;  // warm 1
                m139 = m127;  // warm 1
            } else {
                m136 = r14.f0;
                m137 = r14.f1;
                m138 = r14.f2;
                m139 = r14.f3;
            }
            u64 v85 = At<u64>(loc8, 0x28);
            u64 t28 = (u64)((u64)(u64)self + (v85 << 2));
            u32 v86 = self->mUnk234;
            f32 m160;
            f32 m161;
            f32 m162;
            f32 m163;
            if (v86 == 0x402u) {
                m160 = m136;
                m161 = m137;
                m162 = m138;
                m163 = m139;
            } else {
                u64 v87 = self->mUnk240;
                f32 m148;
                f32 m149;
                f32 m150;
                f32 m151;
                if (v87 != 0) {
                    u64 v88 = At<u64>(loc8, 0x60);  // warm 1
                    u32 t29 = (u32)((v86 < 0x400u) ? v86 : 0x0u);  // warm 1
                    Floats4f r16 = Fn_710041F7B0(v88, v87, (u64)t29);  // warm 1
                    m148 = r16.f0;  // warm 1
                    m149 = r16.f1;  // warm 1
                    m150 = r16.f2;  // warm 1
                    m151 = r16.f3;  // warm 1
                } else {
                    m148 = m136;
                    m149 = m137;
                    m150 = m138;
                    m151 = m139;
                }
                m160 = m148;
                m161 = m149;
                m162 = m150;
                m163 = m151;
            }
            u64 v89 = self->mUnk318;
            u64 t30 = (u64)(t28 + 0x27Aull);
            if (!(v89 != 0)) {
                goto tail5;
            }
            {
                u32 v90 = At<u32>((void*)v89, 0x8);
                u64 v91 = At<u64>(loc8, 0x18);
                if (v90 != 0x3u) {
                    goto tail5;
                }
                u32 v92 = At<u32>((void*)v89, 0xC);
                u32 v93 = At<u32>((void*)v91, 0xB8);
                if (v92 >= v93) {
                    goto tail5;
                }
                u64 v94 = At<u64>((void*)v91, 0xC0);
                u64 t31 = (u64)((u64)v92 << 4);
                u64 t32 = (u64)((u8*)v94) + t31;
                u64 v95 = At<u64>((void*)t32, 0x0);
                if (v95 == 0) {
                    goto tail5;
                }
                At<u8>(loc70, 0xC8) = 0x1;
                Fn_71002B78CC((loc70 + 0x0), (loc70 + 0x248), (u8*)v95 + 0x38);
                goto tail6;
            }
            tail5:;
            {
                At<u8>(loc70, 0xC8) = 0x0;
            }
            tail6:;
            u32 v96 = At<u32>(loc8, 0x5C);
            if (!(v96 == 0)) {
                At<u8>(loc70, 0x754) = 0x1;
                Fn_memcpy((loc70 + 0x724), (u8*)self + 0x28C, 0x30);
            }
            u64 v97 = self->mUnk00;
            u64 v98 = At<u64>(loc8, 0x60);
            u64 v99 = At<u64>((void*)v97, 0xE0);
            Floats4f r19 = ((Floats4f (*)(void*, u64, u64, void*, u64))v99)(self, v98, v31, (loc70 + 0x240), t30);
            u32 v100 = (u32)At<u8>(loc70, 0xC8);
            f32 m210;
            f32 m211;
            f32 m212;
            f32 m213;
            if (v100 != 0) {
                u64 v101 = At<u64>(G_7101822FB0, 0);  // warm 1
                At<void*>(loc70, 0x28) = G_7101785A18;  // warm 1
                u64 v102 = At<u64>(loc70, 0x60);  // warm 1
                At<void*>(loc70, 0x48) = (u8*)v101 + 0x10;  // warm 1
                u32 m200;  // warm 1
                u32 t34 = __atomic_sub_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m200 = t34;  // warm 1
                f32 m201;  // warm 1
                f32 m202;  // warm 1
                f32 m203;  // warm 1
                f32 m204;  // warm 1
                if ((s32)m200 > (s32)0x0u) {  // warm 1
                    m201 = r19.f0;  // warm 1
                    m202 = r19.f1;  // warm 1
                    m203 = r19.f2;  // warm 1
                    m204 = r19.f3;  // warm 1
                } else {
                    u64 v103 = At<u64>(loc70, 0x60);  // warm 1
                    u64 v104 = At<u64>((void*)v103, 0x0);  // warm 1
                    u64 v105 = At<u64>((void*)v104, 0x8);  // warm 1
                    Floats4f r20 = ((Floats4f (*)(u64))v105)(v103);  // warm 1
                    m201 = r20.f0;  // warm 1
                    m202 = r20.f1;  // warm 1
                    m203 = r20.f2;  // warm 1
                    m204 = r20.f3;  // warm 1
                }
                m210 = m201;  // warm 1
                m211 = m202;  // warm 1
                m212 = m203;  // warm 1
                m213 = m204;  // warm 1
            } else {
                m210 = r19.f0;
                m211 = r19.f1;
                m212 = r19.f2;
                m213 = r19.f3;
            }
            u32 v106 = (u32)At<u8>(loc70, 0x238);
            f32 m220;
            f32 m221;
            f32 m222;
            if (v106 != 0) {
                u64 v107 = At<u64>(loc70, 0x118);  // warm 1
                Floats4f r21 = Fn_RenderDrawContext_SetStates(v107, (loc70 + 0x120));  // warm 1
                m220 = r21.f1;  // warm 1
                m221 = r21.f2;  // warm 1
                m222 = r21.f3;  // warm 1
            } else {
                m220 = m211;
                m221 = m212;
                m222 = m213;
            }
            At<u8>(loc70, 0x245) = 0x0;
            At<u32>(loc70, 0x250) = 0x1;
            At<u64>(loc70, 0x248) = 0x400000001;
            At<u16>(loc70, 0x275) = 0xFFFF;
            At<u64>(loc70, 0x278) = 0x1FFFFFFFF;
            At<u64>(loc70, 0x254) = 0x0;
            At<u64>(loc70, 0x25C) = 0x0;
            At<u64>(loc70, 0x264) = 0x0;
            At<u64>(loc70, 0x26C) = 0x0;
            At<u8>(loc70, 0x274) = 0x0;
            At<u8>(loc70, 0x277) = 0x0;
            At<u64>(loc70, 0x280) = 0x0;
            At<u64>(loc70, 0x288) = 0x1;
            At<u64>(loc70, 0x290) = 0x100000000;
            u64 v108 = At<u64>(G_71018238A0, 0);
            u64 v109 = At<u64>(loc8, 0x60);
            u64 v110 = At<u64>((void*)v108, 0x0);
            u64 v111 = At<u64>((void*)v108, 0x8);
            At<u32>(loc70, 0x2AC) = 0xFFFFFFFF;
            u64 v112 = At<u64>(loc8, 0x38);
            At<u32>(loc70, 0x298) = 0x0;
            At<u32>(loc70, 0x2E4) = 0x0;
            At<u32>(loc70, 0x328) = 0x1;
            At<u64>(loc70, 0x334) = v25;
            At<u64>(loc70, 0x32C) = v112;
            At<u32>(loc70, 0x240) = 0x2;
            At<u64>(loc70, 0x29C) = v110;
            At<u64>(loc70, 0x2A4) = v111;
            At<u16>(loc70, 0x2E0) = 0xFF0F;
            At<u64>(loc70, 0x33C) = 0x3F800000;
            u32 v113 = At<u32>(G_7101825398, 0);
            At<u32>(loc70, 0x344) = v113;
            u32 v114 = At<u32>(G_710182EFB0, 0);
            At<u32>(loc70, 0x348) = v114;
            At<u64>(loc70, 0x34C) = 0x3F80000000000000;
            u32 v115 = At<u32>(loc8, 0x34);
            At<u8>(loc70, 0x244) = (u8)v115;
            Fn_RenderDrawContext_ApplyStates(v109, (loc70 + 0x240), (u32)0x0, (u32)0x0);
            At<u8>(loc70, 0x244) = 0x2;
            At<u32>(loc70, 0x250) = 0x1;
            At<u64>(loc70, 0x248) = 0x400000001;
            At<u64>(loc70, 0x254) = 0x0;
            At<u16>(loc70, 0x275) = 0xFFFF;
            At<u64>(loc70, 0x25C) = 0x0;
            At<u64>(loc70, 0x278) = 0x1FFFFFFFF;
            At<u64>(loc70, 0x264) = 0x0;
            At<u64>(loc70, 0x290) = 0x100000000;
            u64 v116 = At<u64>((void*)v108, 0x0);
            u64 v117 = At<u64>((void*)v108, 0x8);
            At<u64>(loc70, 0x26C) = 0x0;
            At<u8>(loc70, 0x274) = 0x0;
            At<u8>(loc70, 0x277) = 0x0;
            At<u64>(loc70, 0x280) = 0x0;
            At<u64>(loc70, 0x288) = 0x1;
            At<u32>(loc70, 0x298) = 0x0;
            At<u32>(loc70, 0x2E4) = 0x0;
            At<u32>(loc70, 0x328) = 0x1;
            At<u64>(loc70, 0x32C) = v112;
            At<u64>(loc70, 0x29C) = v116;
            At<u64>(loc70, 0x2A4) = v117;
            At<u32>(loc70, 0x2AC) = 0xFFFFFFFF;
            At<u64>(loc70, 0x334) = v25;
            At<u16>(loc70, 0x2E0) = 0xFF0F;
            At<u64>(loc70, 0x33C) = 0x3F800000;
            u32 v118 = At<u32>(G_7101825398, 0);
            At<u32>(loc70, 0x344) = v118;
            u32 v119 = At<u32>(G_710182EFB0, 0);
            At<u32>(loc70, 0x348) = v119;
            At<u64>(loc70, 0x34C) = 0x3F80000000000000;
            At<u32>(loc70, 0x240) = 0x4;
            u32 v120 = At<u32>(loc8, 0x4C);
            At<u8>(loc70, 0x245) = (u8)v120;
            f32 r23 = Fn_RenderDrawContext_ApplyStates(v109, (loc70 + 0x240), (u32)0x0, (u32)0x0);
            u64 xj23_0 = JUNK_X(0);
            u64 v121 = At<u64>(loc8, 0x50);
            m256 = v121;
            m240 = JUNK_X(2);
            m250 = JUNK_X(3);
            m228 = r23;
            m229 = m220;
            m230 = m221;
            m231 = m222;
            m232 = JUNK_S(4);
            m233 = JUNK_S(5);
            m234 = JUNK_S(6);
            m235 = JUNK_S(7);
            m236 = xj23_0;
        }
        tail1:;
        m285 = m256;
        m269 = m240;
        m279 = m250;
        m257 = m228;
        m258 = m229;
        m259 = m230;
        m260 = m231;
        m261 = m232;
        m262 = m233;
        m263 = m234;
        m264 = m235;
        m265 = m236;
    }
    u32 v122 = At<u32>(loc8, 0x5C);
    if (!(v122 == 0)) {
        u64 v123 = At<u64>(loc8, 0x60);
        u32 v124 = (u32)At<u8>((void*)v123, 0xC);
        if (!(v124 == (u32)(u8)(u32)m285)) {
            u64 v125 = At<u64>(loc8, 0x60);
            u64 t37 = (u64)(s8)(u32)m285;
            At<u8>((void*)v125, 0xC) = (u8)(u32)m285;
            u64 t38 = (u64)(v125 + (u64)(s64)(s32)(u32)t37 * (u64)(s64)(s32)0x2CCu);
            At<u8>((void*)t38, 0x2D8) = 0x1;
        }
    }
    u32 v126 = (u32)At<u8>(loc70, 0x7A0);
    u64 m300;
    if (v126 != 0) {
        u64 v127 = At<u64>(loc70, 0x758);  // warm 1
        u64 v128 = (u64)(s8)At<u8>((void*)v127, 0xC);  // warm 1
        u64 t39 = (u64)(v127 + (u64)(s64)(s32)(u32)v128 * (u64)(s64)(s32)0x2CCu);  // warm 1
        u64 t40 = (u64)(t39 + 0x10ull);  // warm 1
        u64 r24 = Fn_710007A420(t40, (loc70 + 0x760), (u32)m269, (u32)m279);  // warm 1
        m300 = r24;  // warm 1
    } else {
        m300 = m265;
    }

}
