// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Pair2 Fn_710048BC44(u64, u64) __asm__("Fn_710048BC44");
u64 Fn_710053A930(u64, void*, void*) __asm__("Fn_710053A930");
u64 Fn_71006F5900(u64, void*, void*, u32) __asm__("Fn_71006F5900");
u64 Fn_71006F5AE4(u64, u64) __asm__("Fn_71006F5AE4");
u64 Fn_71009411C8(u64, void*, void*) __asm__("Fn_71009411C8");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
Floats4f Fn_ReadU32x4(void*, void*, f32, f32, f32, f32) __asm__("_Z9ReadU32x4PjR12CInputStream");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
Pair2 Fn_fn_710048A8E0(u64, void*, void*, u32) __asm__("fn_710048A8E0");

struct ObjB2EC3C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
    f32 mUnk60;  // 0x60
    u8 mPad64[0x54];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x12C];
    f32 mUnk1F4;  // 0x1F4
    f32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x8];
    f32 mUnk204;  // 0x204
    f32 mUnk208;  // 0x208
    u8 mPad20C[0x8];
    f32 mUnk214;  // 0x214
    f32 mUnk218;  // 0x218
    u8 mPad21C[0x14];
    u32 mUnk230;  // 0x230
    u32 mUnk234;  // 0x234
    u64 mUnk238;  // 0x238
    u8 mPad240[0x10];
    u32 mUnk250;  // 0x250
    u32 mUnk254;  // 0x254
    u64 mUnk258;  // 0x258
    u8 mPad260[0x10];
    u32 mUnk270;  // 0x270
    u32 mUnk274;  // 0x274
    u64 mUnk278;  // 0x278
    u8 mPad280[0x10];
    u32 mUnk290;  // 0x290
    u32 mUnk294;  // 0x294
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    f32 mUnk2A8;  // 0x2A8
    u8 mPad2AC[0x8];
    f32 mUnk2B4;  // 0x2B4
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0x30];
    u32 mUnk328;  // 0x328
    u32 mUnk32C;  // 0x32C
    u64 mUnk330;  // 0x330
    u8 mPad338[0x14];
    u32 mUnk34C;  // 0x34C
    u32 mUnk350;  // 0x350
    u32 mUnk354;  // 0x354
    u32 mUnk358;  // 0x358
    u32 mUnk35C;  // 0x35C
    u32 mUnk360;  // 0x360
    u32 mUnk364;  // 0x364
    u32 mUnk368;  // 0x368
    u32 mUnk36C;  // 0x36C
    u32 mUnk370;  // 0x370
    u32 mUnk374;  // 0x374
    u32 mUnk378;  // 0x378
    u32 mUnk37C;  // 0x37C
    u32 mUnk380;  // 0x380
    u32 mUnk384;  // 0x384
    u32 mUnk388;  // 0x388
    u32 mUnk38C;  // 0x38C
    u32 mUnk390;  // 0x390
    u32 mUnk394;  // 0x394
    u32 mUnk398;  // 0x398
    u32 mUnk39C;  // 0x39C
    u32 mUnk3A0;  // 0x3A0
    u32 mUnk3A4;  // 0x3A4
    u32 mUnk3A8;  // 0x3A8
    u32 mUnk3AC;  // 0x3AC
    u32 mUnk3B0;  // 0x3B0
    u32 mUnk3B4;  // 0x3B4
    u32 mUnk3B8;  // 0x3B8
    u32 mUnk3BC;  // 0x3BC
    u32 mUnk3C0;  // 0x3C0
    u32 mUnk3C4;  // 0x3C4
    u32 mUnk3C8;  // 0x3C8
    u32 mUnk3CC;  // 0x3CC
    u32 mUnk3D0;  // 0x3D0
    u32 mUnk3D4;  // 0x3D4
    u32 mUnk3D8;  // 0x3D8
    u32 mUnk3DC;  // 0x3DC
    u32 mUnk3E0;  // 0x3E0
    u32 mUnk3E4;  // 0x3E4
    u32 mUnk3E8;  // 0x3E8
    u32 mUnk3EC;  // 0x3EC
    u32 mUnk3F0;  // 0x3F0
    u32 mUnk3F4;  // 0x3F4
    u32 mUnk3F8;  // 0x3F8
    u32 mUnk3FC;  // 0x3FC
    u32 mUnk400;  // 0x400
    u32 mUnk404;  // 0x404
    u32 mUnk408;  // 0x408
    u32 mUnk40C;  // 0x40C
    u32 mUnk410;  // 0x410
    u32 mUnk414;  // 0x414
    u32 mUnk418;  // 0x418
    u32 mUnk41C;  // 0x41C
    u32 mUnk420;  // 0x420
    u8 mUnk424;  // 0x424
    u8 mUnk425;  // 0x425
    u8 mUnk426;  // 0x426
};

u64 Fn_7100B2EC3C(ObjB2EC3C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B2EC3C");

// 0x7100B2EC3C
u64 Fn_7100B2EC3C(ObjB2EC3C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0xC0];
    alignas(16) u8 locC0[0x20];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(locC0, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
        u32 v1 = (u32)At<u16>(locC0, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m3278;
    if (t2 == 0) {
        m3278 = m8;
    } else {
        At<void*>(loc0, 0x90) = (u8*)self + 0x338;
        At<void*>(loc0, 0x98) = (u8*)self + 0x318;
        At<void*>(loc0, 0x88) = (u8*)self + 0x2F8;
        At<void*>(loc0, 0xB0) = (u8*)self + 0x260;
        At<void*>(loc0, 0xB8) = (u8*)self + 0x280;
        At<void*>(loc0, 0xA0) = (u8*)self + 0x220;
        At<void*>(loc0, 0xA8) = (u8*)self + 0x240;
        At<void*>(loc0, 0x78) = (u8*)self + 0x1C4;
        At<void*>(loc0, 0x80) = (u8*)self + 0x1D8;
        At<void*>(loc0, 0x68) = (u8*)self + 0x19C;
        At<void*>(loc0, 0x70) = (u8*)self + 0x1B0;
        At<void*>(loc0, 0x58) = (u8*)self + 0x174;
        At<void*>(loc0, 0x60) = (u8*)self + 0x188;
        At<void*>(loc0, 0x48) = (u8*)self + 0x14C;
        At<void*>(loc0, 0x50) = (u8*)self + 0x160;
        At<void*>(loc0, 0x38) = (u8*)self + 0x124;
        At<void*>(loc0, 0x40) = (u8*)self + 0x138;
        At<void*>(loc0, 0x28) = (u8*)self + 0xFC;
        At<void*>(loc0, 0x30) = (u8*)self + 0x110;
        At<void*>(loc0, 0x18) = (u8*)self + 0xC8;
        At<void*>(loc0, 0x20) = (u8*)self + 0xE8;
        At<void*>(loc0, 0x8) = (u8*)self + 0x88;
        At<void*>(loc0, 0x10) = (u8*)self + 0xA8;
        At<void*>(loc0, 0x0) = (u8*)self + 0x38;
        u64 m3257;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC0, 0x0) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (locC0 + 0x0), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(locC0, 0x0);
                m24 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
                m22 = xj1_0;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m18 = 0.0f;
                m19 = 0.0f;
                m20 = 0.0f;
                m21 = 0.0f;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC0, 0x0) = 0x0;
            u32 m45;
            f32 m37;
            f32 m46;
            f32 m38;
            f32 m47;
            f32 m39;
            f32 m48;
            f32 m40;
            f32 m49;
            u32 m44;
            u32 m53;
            u32 m54;
            u64 m41;
            u64 m50;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u32 m35;
            u32 m36;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (locC0 + 0x0), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(locC0, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                if (!(v16 != 0)) {
                    m45 = v15;
                    m37 = r2.f0;
                    m38 = r2.f1;
                    m39 = r2.f2;
                    m40 = r2.f3;
                    m44 = v16;
                    m41 = xj2_0;
                    goto tail0;
                }
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m35 = v16;
                m36 = v15;
                m32 = xj2_0;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                if (v13 == 0) {
                    m45 = v19;
                    m37 = m18;
                    m38 = m19;
                    m39 = m20;
                    m40 = m21;
                    m44 = v13;
                    m41 = m22;
                    goto tail0;
                }
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m35 = v13;
                m36 = v19;
                m32 = m22;
            }
            m46 = m28;
            m47 = m29;
            m48 = m30;
            m49 = m31;
            m53 = m35;
            m54 = m36;
            m50 = m32;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
                m46 = m37;
                m47 = m38;
                m48 = m39;
                m49 = m40;
                m53 = m44;
                m54 = t6;
                m50 = m41;
            }
            tail1:;
            u64 m3230;
            u64 m3241;
            u64 m3222;
            if ((s32)m27 > (s32)0xFDE4DA21u) {
                u64 m1794;
                if ((s32)m27 > (s32)0x39205368u) {
                    u64 m919;
                    u64 m876;
                    if ((s32)m27 > (s32)0x61B4C6D2u) {
                        u64 m521;
                        if ((s32)m27 > (s32)0x744DDA23u) {
                            u64 m289;
                            if ((s32)m27 > (s32)0x7C918FF1u) {
                                u64 m261;
                                if (m27 == 0x7C918FF2u) {
                                    u64 v21 = At<u64>(a2, 0x8);
                                    new ((locC0 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v21));
                                    u64 v22 = self->mUnk2D8;
                                    u64 v23 = At<u64>(locC0, 0x8);
                                    u64 m189;
                                    if (v22 == 0) {
                                        goto tail7;
                                    }
                                    {
                                        u64 m91;
                                        if (v22 == v23) {
                                            u64 v24 = At<u64>(locC0, 0x0);
                                            self->mUnk2D0 = v24;
                                            u64 v25 = At<u64>(locC0, 0x10);
                                            self->mUnk2E0 = v25;
                                            goto tail8;
                                        } else {
                                            goto tail7;
                                        }
                                        tail8:;
                                        {
                                            u32 m59;
                                            u32 t7 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m59 = (u32)(t7 != 0x1u);
                                            u64 m82;
                                            if (m59 != 0) {
                                                m82 = 0x0;
                                            } else {
                                                u64 v26 = At<u64>(locC0, 0x8);
                                                u64 m73;
                                                if (v26 == 0) {
                                                    m73 = 0x0;
                                                } else {
                                                    u64 v27 = At<u64>(G_710182C348, 0x10);
                                                    u64 v28 = At<u64>(G_710182C348, 0);
                                                    u64 t11 = (u64)(v26 - v28);
                                                    u64 t12 = (u64)(t11 >> 17);
                                                    u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
                                                    u64 t14 = (u64)((u8*)v27) + t13;
                                                    u64 v29 = At<u64>((void*)t14, 0x0);
                                                    u64 v30 = At<u64>(G_710182C368, 0);
                                                    u64 t15 = (u64)((v29 == 0x0ull) ? v30 : v29);
                                                    u64 m64;
                                                    if (t15 == 0) {
                                                        m64 = t15;
                                                    } else {
                                                        u64 v31 = At<u64>((void*)t15, 0x0);
                                                        u64 v32 = At<u64>((void*)v31, 0x30);
                                                        u64 r4 = ((u64 (*)(u64, u64))v32)(t15, v26);
                                                        m64 = r4;
                                                    }
                                                    m73 = m64;
                                                }
                                                m82 = m73;
                                            }
                                            m91 = m82;
                                        }
                                        m189 = m91;
                                        goto tail10;
                                    }
                                    tail7:;
                                    {
                                        u64 m134;
                                        u64 m130;
                                        if (v22 != 0) {
                                            u32 m98;
                                            u32 t16 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m98 = (u32)(t16 == 0x1u);
                                            u64 m121;
                                            if (m98 != 0) {
                                                u64 v33 = self->mUnk2D8;
                                                u64 m112;
                                                if (v33 == 0) {
                                                    m112 = 0x0;
                                                } else {
                                                    u64 v34 = At<u64>(G_710182C348, 0x10);
                                                    u64 v35 = At<u64>(G_710182C348, 0);
                                                    u64 t20 = (u64)(v33 - v35);
                                                    u64 t21 = (u64)(t20 >> 17);
                                                    u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
                                                    u64 t23 = (u64)((u8*)v34) + t22;
                                                    u64 v36 = At<u64>((void*)t23, 0x0);
                                                    u64 v37 = At<u64>(G_710182C368, 0);
                                                    u64 t24 = (u64)((v36 == 0x0ull) ? v37 : v36);
                                                    u64 m103;
                                                    if (t24 == 0) {
                                                        m103 = t24;
                                                    } else {
                                                        u64 v38 = At<u64>((void*)t24, 0x0);
                                                        u64 v39 = At<u64>((void*)v38, 0x30);
                                                        u64 r5 = ((u64 (*)(u64, u64))v39)(t24, v33);
                                                        m103 = r5;
                                                    }
                                                    m112 = m103;
                                                }
                                                m121 = m112;
                                            } else {
                                                m121 = 0x0;
                                            }
                                            u64 v40 = At<u64>(locC0, 0x8);
                                            m134 = v40;
                                            m130 = m121;
                                        } else {
                                            m134 = v23;
                                            m130 = 0x0;
                                        }
                                        u64 v41 = At<u64>(locC0, 0x0);
                                        self->mUnk2D8 = m134;
                                        self->mUnk2D0 = v41;
                                        u64 v42 = At<u64>(locC0, 0x10);
                                        self->mUnk2E0 = v42;
                                        u64 m180;
                                        if (m134 == 0) {
                                            m180 = m130;
                                        } else {
                                            __atomic_add_fetch((u32*)((u8*)m134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v43 = At<u64>(locC0, 0x8);
                                            u64 m171;
                                            if (v43 == 0) {
                                                m171 = m130;
                                            } else {
                                                u32 m139;
                                                u32 t29 = __atomic_fetch_sub((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m139 = (u32)(t29 != 0x1u);
                                                u64 m162;
                                                if (m139 != 0) {
                                                    m162 = m130;
                                                } else {
                                                    u64 v44 = At<u64>(locC0, 0x8);
                                                    u64 m153;
                                                    if (v44 == 0) {
                                                        m153 = m130;
                                                    } else {
                                                        u64 v45 = At<u64>(G_710182C348, 0x10);
                                                        u64 v46 = At<u64>(G_710182C348, 0);
                                                        u64 t33 = (u64)(v44 - v46);
                                                        u64 t34 = (u64)(t33 >> 17);
                                                        u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);
                                                        u64 t36 = (u64)((u8*)v45) + t35;
                                                        u64 v47 = At<u64>((void*)t36, 0x0);
                                                        u64 v48 = At<u64>(G_710182C368, 0);
                                                        u64 t37 = (u64)((v47 == 0x0ull) ? v48 : v47);
                                                        u64 m144;
                                                        if (t37 == 0) {
                                                            m144 = t37;
                                                        } else {
                                                            u64 v49 = At<u64>((void*)t37, 0x0);
                                                            u64 v50 = At<u64>((void*)v49, 0x30);
                                                            u64 r6 = ((u64 (*)(u64, u64))v50)(t37, v44);
                                                            m144 = r6;
                                                        }
                                                        m153 = m144;
                                                    }
                                                    m162 = m153;
                                                }
                                                m171 = m162;
                                            }
                                            m180 = m171;
                                        }
                                        m189 = m180;
                                    }
                                    tail10:;
                                    m261 = m189;
                                } else {
                                    u64 m252;
                                    if (m27 == 0x7E9CA47Au) {
                                        u32 v51 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m211;
                                        u32 m220;
                                        u64 m207;
                                        u64 m216;
                                        u32 m202;
                                        u64 m198;
                                        if (v51 == 0) {
                                            u64 r7 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v52 = At<u32>(locC0, 0x0);
                                            u32 v53 = At<u32>(a1, 0x38);
                                            if (!(v53 != 0)) {
                                                m211 = v52;
                                                m207 = r7;
                                                goto tail11;
                                            }
                                            m202 = v52;
                                            m198 = r7;
                                        } else {
                                            u64 v54 = At<u64>(a1, 0x20);
                                            u64 v55 = At<u64>(a1, 0x8);
                                            u64 t38 = (u64)((u8*)v54) + v55;
                                            u32 v56 = At<u32>((void*)t38, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v55 + 0x4;
                                            u64 v57 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v57 + 0x4;
                                            if (m53 == 0) {
                                                m211 = v56;
                                                m207 = m50;
                                                goto tail11;
                                            }
                                            m202 = v56;
                                            m198 = m50;
                                        }
                                        m220 = m202;
                                        m216 = m198;
                                        goto tail12;
                                        tail11:;
                                        {
                                            u32 t39 = (u32)__builtin_bswap32(m211);
                                            m220 = t39;
                                            m216 = m207;
                                        }
                                        tail12:;
                                        self->mUnk3D4 = m220;
                                        m252 = m216;
                                    } else {
                                        if (m27 != 0x7EF68C06u) {
                                            goto tail4;
                                        }
                                        u32 v58 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m238;
                                        u32 m247;
                                        u64 m234;
                                        u64 m243;
                                        u32 m229;
                                        u64 m225;
                                        if (v58 == 0) {
                                            u64 r8 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v59 = At<u32>(locC0, 0x0);
                                            u32 v60 = At<u32>(a1, 0x38);
                                            if (!(v60 != 0)) {
                                                m238 = v59;
                                                m234 = r8;
                                                goto tail13;
                                            }
                                            m229 = v59;
                                            m225 = r8;
                                        } else {
                                            u64 v61 = At<u64>(a1, 0x20);
                                            u64 v62 = At<u64>(a1, 0x8);
                                            u64 t40 = (u64)((u8*)v61) + v62;
                                            u32 v63 = At<u32>((void*)t40, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v62 + 0x4;
                                            u64 v64 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v64 + 0x4;
                                            if (m53 == 0) {
                                                m238 = v63;
                                                m234 = m50;
                                                goto tail13;
                                            }
                                            m229 = v63;
                                            m225 = m50;
                                        }
                                        m247 = m229;
                                        m243 = m225;
                                        goto tail14;
                                        tail13:;
                                        {
                                            u32 t41 = (u32)__builtin_bswap32(m238);
                                            m247 = t41;
                                            m243 = m234;
                                        }
                                        tail14:;
                                        self->mUnk3EC = m247;
                                        m252 = m243;
                                    }
                                    m261 = m252;
                                }
                                m289 = m261;
                            } else {
                                u64 m273;
                                u64 m274;
                                u64 m275;
                                u64 m271;
                                u64 m280;
                                if (m27 == 0x744DDA24u) {
                                    u64 r9 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                    u64 v65 = At<u64>(locC0, 0x0);
                                    u64 v66 = At<u64>(locC0, 0x8);
                                    u64 v67 = At<u64>(loc0, 0x90);
                                    m273 = v67;
                                    m274 = v65;
                                    m275 = v66;
                                    m271 = r9;
                                    goto tail15;
                                } else {
                                    if (m27 == 0x764B5131u) {
                                        u64 r10 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                        u64 v68 = At<u64>(locC0, 0x0);
                                        u64 v69 = At<u64>(locC0, 0x8);
                                        u64 v70 = At<u64>(loc0, 0x38);
                                        m273 = v70;
                                        m274 = v68;
                                        m275 = v69;
                                        m271 = r10;
                                        goto tail15;
                                    } else {
                                        if (m27 != 0x782AB201u) {
                                            goto tail4;
                                        } else {
                                            u64 r11 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                            u64 v71 = At<u64>(locC0, 0x0);
                                            u64 v72 = At<u64>(locC0, 0x8);
                                            u64 v73 = At<u64>(loc0, 0x70);
                                            m273 = v73;
                                            m274 = v71;
                                            m275 = v72;
                                            m271 = r11;
                                            goto tail15;
                                        }
                                    }
                                }
                                tail15:;
                                {
                                    At<u64>((void*)m273, 0x0) = m274;
                                    At<u64>((void*)m273, 0x8) = m275;
                                    u32 v74 = At<u32>(locC0, 0x10);
                                    At<u32>((void*)m273, 0x10) = v74;
                                    m280 = m271;
                                }
                                m289 = m280;
                            }
                            m521 = m289;
                        } else {
                            u64 m511;
                            if ((s32)m27 > (s32)0x6467046Cu) {
                                u64 m474;
                                if (m27 == 0x6467046Du) {
                                    u64 v75 = At<u64>(a2, 0x8);
                                    new ((locC0 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v75));
                                    u64 v76 = self->mUnk2C0;
                                    u64 v77 = At<u64>(locC0, 0x8);
                                    u64 m429;
                                    if (v76 == 0) {
                                        goto tail19;
                                    }
                                    {
                                        u64 m331;
                                        if (v76 == v77) {
                                            u64 v78 = At<u64>(locC0, 0x0);
                                            self->mUnk2B8 = v78;
                                            u64 v79 = At<u64>(locC0, 0x10);
                                            self->mUnk2C8 = v79;
                                            goto tail20;
                                        } else {
                                            goto tail19;
                                        }
                                        tail20:;
                                        {
                                            u32 m299;
                                            u32 t42 = __atomic_fetch_sub((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m299 = (u32)(t42 != 0x1u);
                                            u64 m322;
                                            if (m299 != 0) {
                                                m322 = 0x0;
                                            } else {
                                                u64 v80 = At<u64>(locC0, 0x8);
                                                u64 m313;
                                                if (v80 == 0) {
                                                    m313 = 0x0;
                                                } else {
                                                    u64 v81 = At<u64>(G_710182C348, 0x10);
                                                    u64 v82 = At<u64>(G_710182C348, 0);
                                                    u64 t46 = (u64)(v80 - v82);
                                                    u64 t47 = (u64)(t46 >> 17);
                                                    u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);
                                                    u64 t49 = (u64)((u8*)v81) + t48;
                                                    u64 v83 = At<u64>((void*)t49, 0x0);
                                                    u64 v84 = At<u64>(G_710182C368, 0);
                                                    u64 t50 = (u64)((v83 == 0x0ull) ? v84 : v83);
                                                    u64 m304;
                                                    if (t50 == 0) {
                                                        m304 = t50;
                                                    } else {
                                                        u64 v85 = At<u64>((void*)t50, 0x0);
                                                        u64 v86 = At<u64>((void*)v85, 0x30);
                                                        u64 r13 = ((u64 (*)(u64, u64))v86)(t50, v80);
                                                        m304 = r13;
                                                    }
                                                    m313 = m304;
                                                }
                                                m322 = m313;
                                            }
                                            m331 = m322;
                                        }
                                        m429 = m331;
                                        goto tail22;
                                    }
                                    tail19:;
                                    {
                                        u64 m374;
                                        u64 m370;
                                        if (v76 != 0) {
                                            u32 m338;
                                            u32 t51 = __atomic_fetch_sub((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m338 = (u32)(t51 == 0x1u);
                                            u64 m361;
                                            if (m338 != 0) {
                                                u64 v87 = self->mUnk2C0;
                                                u64 m352;
                                                if (v87 == 0) {
                                                    m352 = 0x0;
                                                } else {
                                                    u64 v88 = At<u64>(G_710182C348, 0x10);
                                                    u64 v89 = At<u64>(G_710182C348, 0);
                                                    u64 t55 = (u64)(v87 - v89);
                                                    u64 t56 = (u64)(t55 >> 17);
                                                    u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
                                                    u64 t58 = (u64)((u8*)v88) + t57;
                                                    u64 v90 = At<u64>((void*)t58, 0x0);
                                                    u64 v91 = At<u64>(G_710182C368, 0);
                                                    u64 t59 = (u64)((v90 == 0x0ull) ? v91 : v90);
                                                    u64 m343;
                                                    if (t59 == 0) {
                                                        m343 = t59;
                                                    } else {
                                                        u64 v92 = At<u64>((void*)t59, 0x0);
                                                        u64 v93 = At<u64>((void*)v92, 0x30);
                                                        u64 r14 = ((u64 (*)(u64, u64))v93)(t59, v87);
                                                        m343 = r14;
                                                    }
                                                    m352 = m343;
                                                }
                                                m361 = m352;
                                            } else {
                                                m361 = 0x0;
                                            }
                                            u64 v94 = At<u64>(locC0, 0x8);
                                            m374 = v94;
                                            m370 = m361;
                                        } else {
                                            m374 = v77;
                                            m370 = 0x0;
                                        }
                                        u64 v95 = At<u64>(locC0, 0x0);
                                        self->mUnk2C0 = m374;
                                        self->mUnk2B8 = v95;
                                        u64 v96 = At<u64>(locC0, 0x10);
                                        self->mUnk2C8 = v96;
                                        u64 m420;
                                        if (m374 == 0) {
                                            m420 = m370;
                                        } else {
                                            __atomic_add_fetch((u32*)((u8*)m374 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v97 = At<u64>(locC0, 0x8);
                                            u64 m411;
                                            if (v97 == 0) {
                                                m411 = m370;
                                            } else {
                                                u32 m379;
                                                u32 t64 = __atomic_fetch_sub((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m379 = (u32)(t64 != 0x1u);
                                                u64 m402;
                                                if (m379 != 0) {
                                                    m402 = m370;
                                                } else {
                                                    u64 v98 = At<u64>(locC0, 0x8);
                                                    u64 m393;
                                                    if (v98 == 0) {
                                                        m393 = m370;
                                                    } else {
                                                        u64 v99 = At<u64>(G_710182C348, 0x10);
                                                        u64 v100 = At<u64>(G_710182C348, 0);
                                                        u64 t68 = (u64)(v98 - v100);
                                                        u64 t69 = (u64)(t68 >> 17);
                                                        u64 t70 = (u64)(t69 & 0x7FFFFFFFFFF8ull);
                                                        u64 t71 = (u64)((u8*)v99) + t70;
                                                        u64 v101 = At<u64>((void*)t71, 0x0);
                                                        u64 v102 = At<u64>(G_710182C368, 0);
                                                        u64 t72 = (u64)((v101 == 0x0ull) ? v102 : v101);
                                                        u64 m384;
                                                        if (t72 == 0) {
                                                            m384 = t72;
                                                        } else {
                                                            u64 v103 = At<u64>((void*)t72, 0x0);
                                                            u64 v104 = At<u64>((void*)v103, 0x30);
                                                            u64 r15 = ((u64 (*)(u64, u64))v104)(t72, v98);
                                                            m384 = r15;
                                                        }
                                                        m393 = m384;
                                                    }
                                                    m402 = m393;
                                                }
                                                m411 = m402;
                                            }
                                            m420 = m411;
                                        }
                                        m429 = m420;
                                    }
                                    tail22:;
                                    m474 = m429;
                                } else {
                                    u64 m465;
                                    if (m27 == 0x684ACD42u) {
                                        u32 v105 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m451;
                                        u32 m460;
                                        u64 m447;
                                        u64 m456;
                                        u32 m442;
                                        u64 m438;
                                        if (v105 == 0) {
                                            u64 r16 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v106 = At<u32>(locC0, 0x0);
                                            u32 v107 = At<u32>(a1, 0x38);
                                            if (!(v107 != 0)) {
                                                m451 = v106;
                                                m447 = r16;
                                                goto tail23;
                                            }
                                            m442 = v106;
                                            m438 = r16;
                                        } else {
                                            u64 v108 = At<u64>(a1, 0x20);
                                            u64 v109 = At<u64>(a1, 0x8);
                                            u64 t73 = (u64)((u8*)v108) + v109;
                                            u32 v110 = At<u32>((void*)t73, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v109 + 0x4;
                                            u64 v111 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v111 + 0x4;
                                            if (m53 == 0) {
                                                m451 = v110;
                                                m447 = m50;
                                                goto tail23;
                                            }
                                            m442 = v110;
                                            m438 = m50;
                                        }
                                        m460 = m442;
                                        m456 = m438;
                                        goto tail24;
                                        tail23:;
                                        {
                                            u32 t74 = (u32)__builtin_bswap32(m451);
                                            m460 = t74;
                                            m456 = m447;
                                        }
                                        tail24:;
                                        self->mUnk3E4 = m460;
                                        m465 = m456;
                                    } else {
                                        if (m27 != 0x68AE674Fu) {
                                            goto tail4;
                                        }
                                        u64 r17 = Fn_ReadVector3((locC0 + 0x0), a1);
                                        f32 v112 = At<f32>(locC0, 0x8);
                                        self->mUnk2B4 = v112;
                                        u64 v113 = At<u64>(locC0, 0x0);
                                        At<u64>(self, 0x2AC) = v113;
                                        m465 = r17;
                                    }
                                    m474 = m465;
                                }
                                m511 = m474;
                            } else {
                                if (!(m27 == 0x61B4C6D3u)) {
                                    if (m27 == 0x62567520u) {
                                        u64 v121 = At<u64>(loc0, 0x88);
                                        m3230 = v121;
                                        goto tail2;
                                    } else {
                                        if (m27 != 0x6451128Fu) {
                                            goto tail4;
                                        } else {
                                            u64 v122 = At<u64>(loc0, 0x0);
                                            m3230 = v122;
                                            goto tail2;
                                        }
                                    }
                                }
                                u32 v114 = (u32)At<u8>(a1, 0x29);
                                At<u32>(locC0, 0x0) = 0x0;
                                u32 m497;
                                u32 m506;
                                u64 m493;
                                u64 m502;
                                u32 m488;
                                u64 m484;
                                if (v114 == 0) {
                                    u64 r18 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v115 = At<u32>(locC0, 0x0);
                                    u32 v116 = At<u32>(a1, 0x38);
                                    if (!(v116 != 0)) {
                                        m497 = v115;
                                        m493 = r18;
                                        goto tail25;
                                    }
                                    m488 = v115;
                                    m484 = r18;
                                } else {
                                    u64 v117 = At<u64>(a1, 0x20);
                                    u64 v118 = At<u64>(a1, 0x8);
                                    u64 t75 = (u64)((u8*)v117) + v118;
                                    u32 v119 = At<u32>((void*)t75, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v118 + 0x4;
                                    u64 v120 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v120 + 0x4;
                                    if (m53 == 0) {
                                        m497 = v119;
                                        m493 = m50;
                                        goto tail25;
                                    }
                                    m488 = v119;
                                    m484 = m50;
                                }
                                m506 = m488;
                                m502 = m484;
                                goto tail26;
                                tail25:;
                                {
                                    u32 t76 = (u32)__builtin_bswap32(m497);
                                    m506 = t76;
                                    m502 = m493;
                                }
                                tail26:;
                                self->mUnk3A0 = m506;
                                m511 = m502;
                            }
                            m521 = m511;
                        }
                        m876 = m521;
                    } else {
                        u64 m862;
                        if ((s32)m27 > (s32)0x42C02466u) {
                            u64 m750;
                            if ((s32)m27 > (s32)0x557A7E4Fu) {
                                u64 m637;
                                if (m27 == 0x557A7E50u) {
                                    u32 v123 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m544;
                                    u32 m553;
                                    u64 m540;
                                    u64 m549;
                                    u32 m535;
                                    u64 m531;
                                    if (v123 == 0) {
                                        u64 r19 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v124 = At<u32>(locC0, 0x0);
                                        u32 v125 = At<u32>(a1, 0x38);
                                        if (!(v125 != 0)) {
                                            m544 = v124;
                                            m540 = r19;
                                            goto tail30;
                                        }
                                        m535 = v124;
                                        m531 = r19;
                                    } else {
                                        u64 v126 = At<u64>(a1, 0x20);
                                        u64 v127 = At<u64>(a1, 0x8);
                                        u64 t77 = (u64)((u8*)v126) + v127;
                                        u32 v128 = At<u32>((void*)t77, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v127 + 0x4;
                                        u64 v129 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v129 + 0x4;
                                        if (m53 == 0) {
                                            m544 = v128;
                                            m540 = m50;
                                            goto tail30;
                                        }
                                        m535 = v128;
                                        m531 = m50;
                                    }
                                    m553 = m535;
                                    m549 = m531;
                                    goto tail31;
                                    tail30:;
                                    {
                                        u32 t78 = (u32)__builtin_bswap32(m544);
                                        m553 = t78;
                                        m549 = m540;
                                    }
                                    tail31:;
                                    self->mUnk398 = m553;
                                    m637 = m549;
                                } else {
                                    u64 m623;
                                    if (m27 == 0x5C55DBC1u) {
                                        u32 v130 = self->mUnk250;
                                        u64 v131 = At<u64>(loc0, 0xA8);
                                        u64 r20 = Fn_71006F5900(v131, a1, a2, (u64)v130);
                                        u64 m583;
                                        if ((u32)r20 == 0) {
                                            m583 = r20;
                                        } else {
                                            u64 m570;
                                            u64 l2 = (u64)(u32)r20;
                                            for (;;) {
                                                Floats4f r21 = Fn_ReadU32x4((locC0 + 0x0), a1, 0.0f, 0.0f, 0.0f, 0.0f);
                                                u64 xj21_0 = JUNK_X(0);
                                                f32 v132 = At<f32>(locC0, 0x0);
                                                f32 v133 = At<f32>(locC0, 0x4);
                                                u32 v134 = self->mUnk250;
                                                u32 v135 = self->mUnk254;
                                                f32 v136 = At<f32>(locC0, 0x8);
                                                f32 v137 = At<f32>(locC0, 0xC);
                                                u32 m560;
                                                u64 m558;
                                                if ((s32)v134 >= (s32)v135) {
                                                    u64 v138 = At<u64>(loc0, 0xA8);
                                                    u32 t79 = (u32)(v135 << 1);
                                                    u32 t80 = (u32)((v135 == 0x0u) ? 0x4u : t79);
                                                    u64 t81 = (u64)(s32)t80;
                                                    u64 r22 = Fn_71006F5AE4(v138, t81);
                                                    u32 v139 = self->mUnk250;
                                                    m560 = v139;
                                                    m558 = r22;
                                                } else {
                                                    m560 = v134;
                                                    m558 = xj21_0;
                                                }
                                                u32 t82 = (u32)(m560 + 0x1u);
                                                u32 t83 = (u32)((u32)l2 - 0x1u);
                                                self->mUnk250 = t82;
                                                u64 v140 = self->mUnk258;
                                                u64 t84 = (u64)(v140 + ((u64)(s32)m560 << 4));
                                                At<f32>((void*)t84, 0x0) = v132;
                                                At<f32>((void*)t84, 0x4) = v133;
                                                At<f32>((void*)t84, 0x8) = v136;
                                                At<f32>((void*)t84, 0xC) = v137;
                                                if ((u32)l2 != 0x1u) {
                                                    l2 = (u64)t83;
                                                    continue;
                                                } else {
                                                    m570 = m558;
                                                    break;
                                                }
                                            }
                                            m583 = m570;
                                        }
                                        m623 = m583;
                                    } else {
                                        if (m27 != 0x5F03F009u) {
                                            goto tail4;
                                        }
                                        u32 v141 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m605;
                                        u32 m614;
                                        u64 m601;
                                        u64 m610;
                                        u32 m596;
                                        u64 m592;
                                        if (v141 == 0) {
                                            u64 r23 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v142 = At<u32>(locC0, 0x0);
                                            u32 v143 = At<u32>(a1, 0x38);
                                            if (!(v143 != 0)) {
                                                m605 = v142;
                                                m601 = r23;
                                                goto tail32;
                                            }
                                            m596 = v142;
                                            m592 = r23;
                                        } else {
                                            u64 v144 = At<u64>(a1, 0x20);
                                            u64 v145 = At<u64>(a1, 0x8);
                                            u64 t85 = (u64)((u8*)v144) + v145;
                                            u32 v146 = At<u32>((void*)t85, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v145 + 0x4;
                                            u64 v147 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v147 + 0x4;
                                            if (m53 == 0) {
                                                m605 = v146;
                                                m601 = m50;
                                                goto tail32;
                                            }
                                            m596 = v146;
                                            m592 = m50;
                                        }
                                        m614 = m596;
                                        m610 = m592;
                                        goto tail33;
                                        tail32:;
                                        {
                                            u32 t86 = (u32)__builtin_bswap32(m605);
                                            m614 = t86;
                                            m610 = m601;
                                        }
                                        tail33:;
                                        self->mUnk3FC = m614;
                                        m623 = m610;
                                    }
                                    m637 = m623;
                                }
                                m750 = m637;
                            } else {
                                u64 m737;
                                if (m27 == 0x42C02467u) {
                                    u32 v148 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m660;
                                    u32 m669;
                                    u64 m656;
                                    u64 m665;
                                    u32 m651;
                                    u64 m647;
                                    if (v148 == 0) {
                                        u64 r24 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v149 = At<u32>(locC0, 0x0);
                                        u32 v150 = At<u32>(a1, 0x38);
                                        if (!(v150 != 0)) {
                                            m660 = v149;
                                            m656 = r24;
                                            goto tail34;
                                        }
                                        m651 = v149;
                                        m647 = r24;
                                    } else {
                                        u64 v151 = At<u64>(a1, 0x20);
                                        u64 v152 = At<u64>(a1, 0x8);
                                        u64 t87 = (u64)((u8*)v151) + v152;
                                        u32 v153 = At<u32>((void*)t87, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v152 + 0x4;
                                        u64 v154 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v154 + 0x4;
                                        if (m53 == 0) {
                                            m660 = v153;
                                            m656 = m50;
                                            goto tail34;
                                        }
                                        m651 = v153;
                                        m647 = m50;
                                    }
                                    m669 = m651;
                                    m665 = m647;
                                    goto tail35;
                                    tail34:;
                                    {
                                        u32 t88 = (u32)__builtin_bswap32(m660);
                                        m669 = t88;
                                        m665 = m656;
                                    }
                                    tail35:;
                                    self->mUnk3F0 = m669;
                                    m737 = m665;
                                } else {
                                    u64 m728;
                                    if (m27 == 0x4ED05E7Cu) {
                                        u32 v155 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m687;
                                        u32 m696;
                                        u64 m683;
                                        u64 m692;
                                        u32 m678;
                                        u64 m674;
                                        if (v155 == 0) {
                                            u64 r25 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v156 = At<u32>(locC0, 0x0);
                                            u32 v157 = At<u32>(a1, 0x38);
                                            if (!(v157 != 0)) {
                                                m687 = v156;
                                                m683 = r25;
                                                goto tail36;
                                            }
                                            m678 = v156;
                                            m674 = r25;
                                        } else {
                                            u64 v158 = At<u64>(a1, 0x20);
                                            u64 v159 = At<u64>(a1, 0x8);
                                            u64 t89 = (u64)((u8*)v158) + v159;
                                            u32 v160 = At<u32>((void*)t89, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v159 + 0x4;
                                            u64 v161 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v161 + 0x4;
                                            if (m53 == 0) {
                                                m687 = v160;
                                                m683 = m50;
                                                goto tail36;
                                            }
                                            m678 = v160;
                                            m674 = m50;
                                        }
                                        m696 = m678;
                                        m692 = m674;
                                        goto tail37;
                                        tail36:;
                                        {
                                            u32 t90 = (u32)__builtin_bswap32(m687);
                                            m696 = t90;
                                            m692 = m683;
                                        }
                                        tail37:;
                                        self->mUnk370 = m696;
                                        m728 = m692;
                                    } else {
                                        if (m27 != 0x525C486Du) {
                                            goto tail4;
                                        }
                                        u32 v162 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m714;
                                        u32 m723;
                                        u64 m710;
                                        u64 m719;
                                        u32 m705;
                                        u64 m701;
                                        if (v162 == 0) {
                                            u64 r26 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v163 = At<u32>(locC0, 0x0);
                                            u32 v164 = At<u32>(a1, 0x38);
                                            if (!(v164 != 0)) {
                                                m714 = v163;
                                                m710 = r26;
                                                goto tail38;
                                            }
                                            m705 = v163;
                                            m701 = r26;
                                        } else {
                                            u64 v165 = At<u64>(a1, 0x20);
                                            u64 v166 = At<u64>(a1, 0x8);
                                            u64 t91 = (u64)((u8*)v165) + v166;
                                            u32 v167 = At<u32>((void*)t91, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v166 + 0x4;
                                            u64 v168 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v168 + 0x4;
                                            if (m53 == 0) {
                                                m714 = v167;
                                                m710 = m50;
                                                goto tail38;
                                            }
                                            m705 = v167;
                                            m701 = m50;
                                        }
                                        m723 = m705;
                                        m719 = m701;
                                        goto tail39;
                                        tail38:;
                                        {
                                            u32 t92 = (u32)__builtin_bswap32(m714);
                                            m723 = t92;
                                            m719 = m710;
                                        }
                                        tail39:;
                                        self->mUnk3BC = m723;
                                        m728 = m719;
                                    }
                                    m737 = m728;
                                }
                                m750 = m737;
                            }
                            m862 = m750;
                        } else {
                            u64 m849;
                            if ((s32)m27 > (s32)0x3C0C682Du) {
                                u64 m795;
                                if (m27 == 0x3C0C682Eu) {
                                    u32 v169 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m773;
                                    u32 m782;
                                    u64 m769;
                                    u64 m778;
                                    u32 m764;
                                    u64 m760;
                                    if (v169 == 0) {
                                        u64 r27 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v170 = At<u32>(locC0, 0x0);
                                        u32 v171 = At<u32>(a1, 0x38);
                                        if (!(v171 != 0)) {
                                            m773 = v170;
                                            m769 = r27;
                                            goto tail41;
                                        }
                                        m764 = v170;
                                        m760 = r27;
                                    } else {
                                        u64 v172 = At<u64>(a1, 0x20);
                                        u64 v173 = At<u64>(a1, 0x8);
                                        u64 t93 = (u64)((u8*)v172) + v173;
                                        u32 v174 = At<u32>((void*)t93, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v173 + 0x4;
                                        u64 v175 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v175 + 0x4;
                                        if (m53 == 0) {
                                            m773 = v174;
                                            m769 = m50;
                                            goto tail41;
                                        }
                                        m764 = v174;
                                        m760 = m50;
                                    }
                                    m782 = m764;
                                    m778 = m760;
                                    goto tail42;
                                    tail41:;
                                    {
                                        u32 t94 = (u32)__builtin_bswap32(m773);
                                        m782 = t94;
                                        m778 = m769;
                                    }
                                    tail42:;
                                    self->mUnk34C = m782;
                                    m795 = m778;
                                } else {
                                    u64 m787;
                                    if (m27 == 0x3D7A77EBu) {
                                        u64 r28 = Fn_7100144F8C((locC0 + 0x0), a1);
                                        u64 v176 = At<u64>(locC0, 0x0);
                                        u64 v177 = At<u64>(locC0, 0x8);
                                        At<u64>(self, 0x64) = v176;
                                        At<u64>(self, 0x6C) = v177;
                                        m787 = r28;
                                    } else {
                                        if (m27 != 0x3EE59AD5u) {
                                            goto tail4;
                                        }
                                        u64 r29 = Fn_7100144F8C((locC0 + 0x0), a1);
                                        u64 v178 = At<u64>(locC0, 0x0);
                                        u64 v179 = At<u64>(locC0, 0x8);
                                        At<u64>(self, 0x74) = v178;
                                        At<u64>(self, 0x7C) = v179;
                                        m787 = r29;
                                    }
                                    m795 = m787;
                                }
                                m849 = m795;
                            } else {
                                u64 m840;
                                if (m27 == 0x39205369u) {
                                    u64 r30 = Fn_7100144F8C((locC0 + 0x0), a1);
                                    u64 v180 = At<u64>(locC0, 0x0);
                                    u64 v181 = At<u64>(locC0, 0x8);
                                    self->mUnk28 = v180;
                                    self->mUnk30 = v181;
                                    m840 = r30;
                                } else {
                                    u64 m831;
                                    if (m27 == 0x39EFFD53u) {
                                        u32 v182 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m817;
                                        u32 m826;
                                        u64 m813;
                                        u64 m822;
                                        u32 m808;
                                        u64 m804;
                                        if (v182 == 0) {
                                            u64 r31 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v183 = At<u32>(locC0, 0x0);
                                            u32 v184 = At<u32>(a1, 0x38);
                                            if (!(v184 != 0)) {
                                                m817 = v183;
                                                m813 = r31;
                                                goto tail43;
                                            }
                                            m808 = v183;
                                            m804 = r31;
                                        } else {
                                            u64 v185 = At<u64>(a1, 0x20);
                                            u64 v186 = At<u64>(a1, 0x8);
                                            u64 t95 = (u64)((u8*)v185) + v186;
                                            u32 v187 = At<u32>((void*)t95, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v186 + 0x4;
                                            u64 v188 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v188 + 0x4;
                                            if (m53 == 0) {
                                                m817 = v187;
                                                m813 = m50;
                                                goto tail43;
                                            }
                                            m808 = v187;
                                            m804 = m50;
                                        }
                                        m826 = m808;
                                        m822 = m804;
                                        goto tail44;
                                        tail43:;
                                        {
                                            u32 t96 = (u32)__builtin_bswap32(m817);
                                            m826 = t96;
                                            m822 = m813;
                                        }
                                        tail44:;
                                        self->mUnk350 = m826;
                                        m831 = m822;
                                    } else {
                                        if (m27 != 0x3B640A08u) {
                                            goto tail4;
                                        }
                                        u64 r32 = Fn_ReadVector3((locC0 + 0x0), a1);
                                        f32 v189 = At<f32>(locC0, 0x8);
                                        self->mUnk2A8 = v189;
                                        u64 v190 = At<u64>(locC0, 0x0);
                                        self->mUnk2A0 = v190;
                                        m831 = r32;
                                    }
                                    m840 = m831;
                                }
                                m849 = m840;
                            }
                            m862 = m849;
                        }
                        m876 = m862;
                    }
                    m919 = m876;
                    goto tail45;
                    tail4:;
                    {
                        u64 v191 = At<u64>(a1, 0x8);
                        u64 m898;
                        u64 m895;
                        u64 m905;
                        if (m54 == 0) {
                            m898 = v191;
                            m895 = m50;
                            goto tail46;
                        }
                        {
                            u64 v192 = At<u64>(a1, 0x10);
                            u64 m889;
                            u64 l3 = (u64)m54;
                            u64 l4 = v191;
                            for (;;) {
                                u64 t97 = (u64)(v192 - l4);
                                u64 t98 = (u64)((l3 < t97) ? l3 : t97);
                                if (t98 == 0) {
                                    u64 v193 = At<u64>(a1, 0x0);
                                    u64 v194 = At<u64>((void*)v193, 0x20);
                                    u64 r33 = ((u64 (*)(void*, u64))v194)(a1, l3);
                                    if ((((u32)r33 >> 0) & 1) != 0) {
                                        m898 = l4;
                                        m895 = r33;
                                        goto tail46;
                                    } else {
                                        m889 = r33;
                                        break;
                                    }
                                } else {
                                    u64 t99 = (u64)(t98 + l4);
                                    u64 t100 = (u64)(l3 - t98);
                                    if (l3 != t98) {
                                        u64 nl3 = t100;
                                        u64 nl4 = t99;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m898 = t99;
                                        m895 = m50;
                                        goto tail46;
                                    }
                                }
                            }
                            m905 = m889;
                            goto tail47;
                        }
                        tail46:;
                        {
                            u64 v195 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = m898;
                            u64 t101 = (u64)(v195 + (u64)m54);
                            At<u64>(a1, 0x30) = t101;
                            m905 = m895;
                        }
                        tail47:;
                        m919 = m905;
                    }
                    tail45:;
                    m1794 = m919;
                } else {
                    u64 m1768;
                    u64 m1769;
                    u64 m1770;
                    u64 m1766;
                    u64 m1779;
                    u64 m1755;
                    if ((s32)m27 > (s32)0x173F3257u) {
                        u64 m1336;
                        u64 m1294;
                        if ((s32)m27 > (s32)0x2A9CFD5Fu) {
                            u64 m1109;
                            if ((s32)m27 > (s32)0x31544198u) {
                                u64 m1021;
                                if (m27 == 0x31544199u) {
                                    u32 v196 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m944;
                                    u32 m953;
                                    u64 m940;
                                    u64 m949;
                                    u32 m935;
                                    u64 m931;
                                    if (v196 == 0) {
                                        u64 r34 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v197 = At<u32>(locC0, 0x0);
                                        u32 v198 = At<u32>(a1, 0x38);
                                        if (!(v198 != 0)) {
                                            m944 = v197;
                                            m940 = r34;
                                            goto tail51;
                                        }
                                        m935 = v197;
                                        m931 = r34;
                                    } else {
                                        u64 v199 = At<u64>(a1, 0x20);
                                        u64 v200 = At<u64>(a1, 0x8);
                                        u64 t102 = (u64)((u8*)v199) + v200;
                                        u32 v201 = At<u32>((void*)t102, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v200 + 0x4;
                                        u64 v202 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v202 + 0x4;
                                        if (m53 == 0) {
                                            m944 = v201;
                                            m940 = m50;
                                            goto tail51;
                                        }
                                        m935 = v201;
                                        m931 = m50;
                                    }
                                    m953 = m935;
                                    m949 = m931;
                                    goto tail52;
                                    tail51:;
                                    {
                                        u32 t103 = (u32)__builtin_bswap32(m944);
                                        m953 = t103;
                                        m949 = m940;
                                    }
                                    tail52:;
                                    self->mUnk360 = m953;
                                    m1021 = m949;
                                } else {
                                    u64 m1012;
                                    if (m27 == 0x3360C304u) {
                                        u32 v203 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m971;
                                        u32 m980;
                                        u64 m967;
                                        u64 m976;
                                        u32 m962;
                                        u64 m958;
                                        if (v203 == 0) {
                                            u64 r35 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v204 = At<u32>(locC0, 0x0);
                                            u32 v205 = At<u32>(a1, 0x38);
                                            if (!(v205 != 0)) {
                                                m971 = v204;
                                                m967 = r35;
                                                goto tail53;
                                            }
                                            m962 = v204;
                                            m958 = r35;
                                        } else {
                                            u64 v206 = At<u64>(a1, 0x20);
                                            u64 v207 = At<u64>(a1, 0x8);
                                            u64 t104 = (u64)((u8*)v206) + v207;
                                            u32 v208 = At<u32>((void*)t104, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v207 + 0x4;
                                            u64 v209 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v209 + 0x4;
                                            if (m53 == 0) {
                                                m971 = v208;
                                                m967 = m50;
                                                goto tail53;
                                            }
                                            m962 = v208;
                                            m958 = m50;
                                        }
                                        m980 = m962;
                                        m976 = m958;
                                        goto tail54;
                                        tail53:;
                                        {
                                            u32 t105 = (u32)__builtin_bswap32(m971);
                                            m980 = t105;
                                            m976 = m967;
                                        }
                                        tail54:;
                                        self->mUnk354 = m980;
                                        m1012 = m976;
                                    } else {
                                        if (m27 != 0x38F51042u) {
                                            goto tail49;
                                        }
                                        u32 v210 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m998;
                                        u32 m1007;
                                        u64 m994;
                                        u64 m1003;
                                        u32 m989;
                                        u64 m985;
                                        if (v210 == 0) {
                                            u64 r36 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v211 = At<u32>(locC0, 0x0);
                                            u32 v212 = At<u32>(a1, 0x38);
                                            if (!(v212 != 0)) {
                                                m998 = v211;
                                                m994 = r36;
                                                goto tail55;
                                            }
                                            m989 = v211;
                                            m985 = r36;
                                        } else {
                                            u64 v213 = At<u64>(a1, 0x20);
                                            u64 v214 = At<u64>(a1, 0x8);
                                            u64 t106 = (u64)((u8*)v213) + v214;
                                            u32 v215 = At<u32>((void*)t106, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v214 + 0x4;
                                            u64 v216 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v216 + 0x4;
                                            if (m53 == 0) {
                                                m998 = v215;
                                                m994 = m50;
                                                goto tail55;
                                            }
                                            m989 = v215;
                                            m985 = m50;
                                        }
                                        m1007 = m989;
                                        m1003 = m985;
                                        goto tail56;
                                        tail55:;
                                        {
                                            u32 t107 = (u32)__builtin_bswap32(m998);
                                            m1007 = t107;
                                            m1003 = m994;
                                        }
                                        tail56:;
                                        self->mUnk3D0 = m1007;
                                        m1012 = m1003;
                                    }
                                    m1021 = m1012;
                                }
                                m1109 = m1021;
                            } else {
                                u64 m1095;
                                if (m27 == 0x2A9CFD60u) {
                                    u32 v217 = self->mUnk270;
                                    u64 v218 = At<u64>(loc0, 0xB0);
                                    u64 r37 = Fn_71006F5900(v218, a1, a2, (u64)v217);
                                    u64 m1055;
                                    if ((u32)r37 == 0) {
                                        m1055 = r37;
                                    } else {
                                        u64 m1042;
                                        u64 l5 = (u64)(u32)r37;
                                        for (;;) {
                                            Floats4f r38 = Fn_ReadU32x4((locC0 + 0x0), a1, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u64 xj38_0 = JUNK_X(0);
                                            f32 v219 = At<f32>(locC0, 0x0);
                                            f32 v220 = At<f32>(locC0, 0x4);
                                            u32 v221 = self->mUnk270;
                                            u32 v222 = self->mUnk274;
                                            f32 v223 = At<f32>(locC0, 0x8);
                                            f32 v224 = At<f32>(locC0, 0xC);
                                            u32 m1032;
                                            u64 m1030;
                                            if ((s32)v221 >= (s32)v222) {
                                                u64 v225 = At<u64>(loc0, 0xB0);
                                                u32 t108 = (u32)(v222 << 1);
                                                u32 t109 = (u32)((v222 == 0x0u) ? 0x4u : t108);
                                                u64 t110 = (u64)(s32)t109;
                                                u64 r39 = Fn_71006F5AE4(v225, t110);
                                                u32 v226 = self->mUnk270;
                                                m1032 = v226;
                                                m1030 = r39;
                                            } else {
                                                m1032 = v221;
                                                m1030 = xj38_0;
                                            }
                                            u32 t111 = (u32)(m1032 + 0x1u);
                                            u32 t112 = (u32)((u32)l5 - 0x1u);
                                            self->mUnk270 = t111;
                                            u64 v227 = self->mUnk278;
                                            u64 t113 = (u64)(v227 + ((u64)(s32)m1032 << 4));
                                            At<f32>((void*)t113, 0x0) = v219;
                                            At<f32>((void*)t113, 0x4) = v220;
                                            At<f32>((void*)t113, 0x8) = v223;
                                            At<f32>((void*)t113, 0xC) = v224;
                                            if ((u32)l5 != 0x1u) {
                                                l5 = (u64)t112;
                                                continue;
                                            } else {
                                                m1042 = m1030;
                                                break;
                                            }
                                        }
                                        m1055 = m1042;
                                    }
                                    m1095 = m1055;
                                } else {
                                    if (!(m27 == 0x2FD16188u)) {
                                        if (m27 != 0x30676D56u) {
                                            goto tail49;
                                        } else {
                                            u64 r41 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                            u64 v235 = At<u64>(locC0, 0x0);
                                            u64 v236 = At<u64>(locC0, 0x8);
                                            u64 v237 = At<u64>(loc0, 0x78);
                                            m1768 = v237;
                                            m1769 = v235;
                                            m1770 = v236;
                                            m1766 = r41;
                                            goto tail48;
                                        }
                                    }
                                    u32 v228 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1077;
                                    u32 m1086;
                                    u64 m1073;
                                    u64 m1082;
                                    u32 m1068;
                                    u64 m1064;
                                    if (v228 == 0) {
                                        u64 r40 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v229 = At<u32>(locC0, 0x0);
                                        u32 v230 = At<u32>(a1, 0x38);
                                        if (!(v230 != 0)) {
                                            m1077 = v229;
                                            m1073 = r40;
                                            goto tail57;
                                        }
                                        m1068 = v229;
                                        m1064 = r40;
                                    } else {
                                        u64 v231 = At<u64>(a1, 0x20);
                                        u64 v232 = At<u64>(a1, 0x8);
                                        u64 t114 = (u64)((u8*)v231) + v232;
                                        u32 v233 = At<u32>((void*)t114, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v232 + 0x4;
                                        u64 v234 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v234 + 0x4;
                                        if (m53 == 0) {
                                            m1077 = v233;
                                            m1073 = m50;
                                            goto tail57;
                                        }
                                        m1068 = v233;
                                        m1064 = m50;
                                    }
                                    m1086 = m1068;
                                    m1082 = m1064;
                                    goto tail58;
                                    tail57:;
                                    {
                                        u32 t115 = (u32)__builtin_bswap32(m1077);
                                        m1086 = t115;
                                        m1082 = m1073;
                                    }
                                    tail58:;
                                    self->mUnk418 = m1086;
                                    m1095 = m1082;
                                }
                                m1109 = m1095;
                            }
                            m1294 = m1109;
                        } else {
                            u64 m1281;
                            if ((s32)m27 > (s32)0x2123BA98u) {
                                u64 m1209;
                                if (m27 == 0x2123BA99u) {
                                    u32 v238 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1132;
                                    u32 m1141;
                                    u64 m1128;
                                    u64 m1137;
                                    u32 m1123;
                                    u64 m1119;
                                    if (v238 == 0) {
                                        u64 r42 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v239 = At<u32>(locC0, 0x0);
                                        u32 v240 = At<u32>(a1, 0x38);
                                        if (!(v240 != 0)) {
                                            m1132 = v239;
                                            m1128 = r42;
                                            goto tail60;
                                        }
                                        m1123 = v239;
                                        m1119 = r42;
                                    } else {
                                        u64 v241 = At<u64>(a1, 0x20);
                                        u64 v242 = At<u64>(a1, 0x8);
                                        u64 t116 = (u64)((u8*)v241) + v242;
                                        u32 v243 = At<u32>((void*)t116, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v242 + 0x4;
                                        u64 v244 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v244 + 0x4;
                                        if (m53 == 0) {
                                            m1132 = v243;
                                            m1128 = m50;
                                            goto tail60;
                                        }
                                        m1123 = v243;
                                        m1119 = m50;
                                    }
                                    m1141 = m1123;
                                    m1137 = m1119;
                                    goto tail61;
                                    tail60:;
                                    {
                                        u32 t117 = (u32)__builtin_bswap32(m1132);
                                        m1141 = t117;
                                        m1137 = m1128;
                                    }
                                    tail61:;
                                    self->mUnk3CC = m1141;
                                    m1209 = m1137;
                                } else {
                                    u64 m1200;
                                    if (m27 == 0x24F25927u) {
                                        u32 v245 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m1159;
                                        u32 m1168;
                                        u64 m1155;
                                        u64 m1164;
                                        u32 m1150;
                                        u64 m1146;
                                        if (v245 == 0) {
                                            u64 r43 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v246 = At<u32>(locC0, 0x0);
                                            u32 v247 = At<u32>(a1, 0x38);
                                            if (!(v247 != 0)) {
                                                m1159 = v246;
                                                m1155 = r43;
                                                goto tail62;
                                            }
                                            m1150 = v246;
                                            m1146 = r43;
                                        } else {
                                            u64 v248 = At<u64>(a1, 0x20);
                                            u64 v249 = At<u64>(a1, 0x8);
                                            u64 t118 = (u64)((u8*)v248) + v249;
                                            u32 v250 = At<u32>((void*)t118, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v249 + 0x4;
                                            u64 v251 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v251 + 0x4;
                                            if (m53 == 0) {
                                                m1159 = v250;
                                                m1155 = m50;
                                                goto tail62;
                                            }
                                            m1150 = v250;
                                            m1146 = m50;
                                        }
                                        m1168 = m1150;
                                        m1164 = m1146;
                                        goto tail63;
                                        tail62:;
                                        {
                                            u32 t119 = (u32)__builtin_bswap32(m1159);
                                            m1168 = t119;
                                            m1164 = m1155;
                                        }
                                        tail63:;
                                        self->mUnk3DC = m1168;
                                        m1200 = m1164;
                                    } else {
                                        if (m27 != 0x275C375Fu) {
                                            goto tail49;
                                        }
                                        u32 v252 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m1186;
                                        u32 m1195;
                                        u64 m1182;
                                        u64 m1191;
                                        u32 m1177;
                                        u64 m1173;
                                        if (v252 == 0) {
                                            u64 r44 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v253 = At<u32>(locC0, 0x0);
                                            u32 v254 = At<u32>(a1, 0x38);
                                            if (!(v254 != 0)) {
                                                m1186 = v253;
                                                m1182 = r44;
                                                goto tail64;
                                            }
                                            m1177 = v253;
                                            m1173 = r44;
                                        } else {
                                            u64 v255 = At<u64>(a1, 0x20);
                                            u64 v256 = At<u64>(a1, 0x8);
                                            u64 t120 = (u64)((u8*)v255) + v256;
                                            u32 v257 = At<u32>((void*)t120, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v256 + 0x4;
                                            u64 v258 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v258 + 0x4;
                                            if (m53 == 0) {
                                                m1186 = v257;
                                                m1182 = m50;
                                                goto tail64;
                                            }
                                            m1177 = v257;
                                            m1173 = m50;
                                        }
                                        m1195 = m1177;
                                        m1191 = m1173;
                                        goto tail65;
                                        tail64:;
                                        {
                                            u32 t121 = (u32)__builtin_bswap32(m1186);
                                            m1195 = t121;
                                            m1191 = m1182;
                                        }
                                        tail65:;
                                        self->mUnk3D8 = m1195;
                                        m1200 = m1191;
                                    }
                                    m1209 = m1200;
                                }
                                m1281 = m1209;
                            } else {
                                u64 m1272;
                                if (m27 == 0x173F3258u) {
                                    u32 v259 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1231;
                                    u32 m1240;
                                    u64 m1227;
                                    u64 m1236;
                                    u32 m1222;
                                    u64 m1218;
                                    if (v259 == 0) {
                                        u64 r45 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v260 = At<u32>(locC0, 0x0);
                                        u32 v261 = At<u32>(a1, 0x38);
                                        if (!(v261 != 0)) {
                                            m1231 = v260;
                                            m1227 = r45;
                                            goto tail66;
                                        }
                                        m1222 = v260;
                                        m1218 = r45;
                                    } else {
                                        u64 v262 = At<u64>(a1, 0x20);
                                        u64 v263 = At<u64>(a1, 0x8);
                                        u64 t122 = (u64)((u8*)v262) + v263;
                                        u32 v264 = At<u32>((void*)t122, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v263 + 0x4;
                                        u64 v265 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v265 + 0x4;
                                        if (m53 == 0) {
                                            m1231 = v264;
                                            m1227 = m50;
                                            goto tail66;
                                        }
                                        m1222 = v264;
                                        m1218 = m50;
                                    }
                                    m1240 = m1222;
                                    m1236 = m1218;
                                    goto tail67;
                                    tail66:;
                                    {
                                        u32 t123 = (u32)__builtin_bswap32(m1231);
                                        m1240 = t123;
                                        m1236 = m1227;
                                    }
                                    tail67:;
                                    self->mUnk37C = m1240;
                                    m1272 = m1236;
                                } else {
                                    if (!(m27 == 0x1B16CE52u)) {
                                        if (m27 != 0x1DD8CA5Eu) {
                                            goto tail49;
                                        } else {
                                            u64 v273 = At<u64>(loc0, 0x18);
                                            m3230 = v273;
                                            goto tail2;
                                        }
                                    }
                                    u32 v266 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1258;
                                    u32 m1267;
                                    u64 m1254;
                                    u64 m1263;
                                    u32 m1249;
                                    u64 m1245;
                                    if (v266 == 0) {
                                        u64 r46 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v267 = At<u32>(locC0, 0x0);
                                        u32 v268 = At<u32>(a1, 0x38);
                                        if (!(v268 != 0)) {
                                            m1258 = v267;
                                            m1254 = r46;
                                            goto tail68;
                                        }
                                        m1249 = v267;
                                        m1245 = r46;
                                    } else {
                                        u64 v269 = At<u64>(a1, 0x20);
                                        u64 v270 = At<u64>(a1, 0x8);
                                        u64 t124 = (u64)((u8*)v269) + v270;
                                        u32 v271 = At<u32>((void*)t124, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v270 + 0x4;
                                        u64 v272 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v272 + 0x4;
                                        if (m53 == 0) {
                                            m1258 = v271;
                                            m1254 = m50;
                                            goto tail68;
                                        }
                                        m1249 = v271;
                                        m1245 = m50;
                                    }
                                    m1267 = m1249;
                                    m1263 = m1245;
                                    goto tail69;
                                    tail68:;
                                    {
                                        u32 t125 = (u32)__builtin_bswap32(m1258);
                                        m1267 = t125;
                                        m1263 = m1254;
                                    }
                                    tail69:;
                                    self->mUnk3B8 = m1267;
                                    m1272 = m1263;
                                }
                                m1281 = m1272;
                            }
                            m1294 = m1281;
                        }
                        m1336 = m1294;
                        goto tail70;
                        tail49:;
                        {
                            u64 v274 = At<u64>(a1, 0x8);
                            u64 m1315;
                            u64 m1312;
                            u64 m1322;
                            if (m54 == 0) {
                                m1315 = v274;
                                m1312 = m50;
                                goto tail71;
                            }
                            {
                                u64 v275 = At<u64>(a1, 0x10);
                                u64 m1306;
                                u64 l6 = (u64)m54;
                                u64 l7 = v274;
                                for (;;) {
                                    u64 t126 = (u64)(v275 - l7);
                                    u64 t127 = (u64)((l6 < t126) ? l6 : t126);
                                    if (t127 == 0) {
                                        u64 v276 = At<u64>(a1, 0x0);
                                        u64 v277 = At<u64>((void*)v276, 0x20);
                                        u64 r47 = ((u64 (*)(void*, u64))v277)(a1, l6);
                                        if ((((u32)r47 >> 0) & 1) != 0) {
                                            m1315 = l7;
                                            m1312 = r47;
                                            goto tail71;
                                        } else {
                                            m1306 = r47;
                                            break;
                                        }
                                    } else {
                                        u64 t128 = (u64)(t127 + l7);
                                        u64 t129 = (u64)(l6 - t127);
                                        if (l6 != t127) {
                                            u64 nl6 = t129;
                                            u64 nl7 = t128;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m1315 = t128;
                                            m1312 = m50;
                                            goto tail71;
                                        }
                                    }
                                }
                                m1322 = m1306;
                                goto tail72;
                            }
                            tail71:;
                            {
                                u64 v278 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = m1315;
                                u64 t130 = (u64)(v278 + (u64)m54);
                                At<u64>(a1, 0x30) = t130;
                                m1322 = m1312;
                            }
                            tail72:;
                            m1336 = m1322;
                        }
                        tail70:;
                        m1755 = m1336;
                    } else {
                        u64 m1740;
                        if ((s32)m27 > (s32)0x4D29AB3u) {
                            u64 m1546;
                            u64 m1509;
                            if ((s32)m27 > (s32)0xD060793u) {
                                u64 m1401;
                                if (m27 == 0xD060794u) {
                                    u32 v279 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1360;
                                    u32 m1369;
                                    u64 m1356;
                                    u64 m1365;
                                    u32 m1351;
                                    u64 m1347;
                                    if (v279 == 0) {
                                        u64 r48 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v280 = At<u32>(locC0, 0x0);
                                        u32 v281 = At<u32>(a1, 0x38);
                                        if (!(v281 != 0)) {
                                            m1360 = v280;
                                            m1356 = r48;
                                            goto tail75;
                                        }
                                        m1351 = v280;
                                        m1347 = r48;
                                    } else {
                                        u64 v282 = At<u64>(a1, 0x20);
                                        u64 v283 = At<u64>(a1, 0x8);
                                        u64 t131 = (u64)((u8*)v282) + v283;
                                        u32 v284 = At<u32>((void*)t131, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v283 + 0x4;
                                        u64 v285 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v285 + 0x4;
                                        if (m53 == 0) {
                                            m1360 = v284;
                                            m1356 = m50;
                                            goto tail75;
                                        }
                                        m1351 = v284;
                                        m1347 = m50;
                                    }
                                    m1369 = m1351;
                                    m1365 = m1347;
                                    goto tail76;
                                    tail75:;
                                    {
                                        u32 t132 = (u32)__builtin_bswap32(m1360);
                                        m1369 = t132;
                                        m1365 = m1356;
                                    }
                                    tail76:;
                                    self->mUnk368 = m1369;
                                    m1401 = m1365;
                                } else {
                                    if (!(m27 == 0x13001F90u)) {
                                        if (m27 != 0x1552A17Bu) {
                                            goto tail74;
                                        } else {
                                            u64 r50 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                            u64 v293 = At<u64>(locC0, 0x0);
                                            u64 v294 = At<u64>(locC0, 0x8);
                                            u64 v295 = At<u64>(loc0, 0x28);
                                            m1768 = v295;
                                            m1769 = v293;
                                            m1770 = v294;
                                            m1766 = r50;
                                            goto tail48;
                                        }
                                    }
                                    u32 v286 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1387;
                                    u32 m1396;
                                    u64 m1383;
                                    u64 m1392;
                                    u32 m1378;
                                    u64 m1374;
                                    if (v286 == 0) {
                                        u64 r49 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v287 = At<u32>(locC0, 0x0);
                                        u32 v288 = At<u32>(a1, 0x38);
                                        if (!(v288 != 0)) {
                                            m1387 = v287;
                                            m1383 = r49;
                                            goto tail77;
                                        }
                                        m1378 = v287;
                                        m1374 = r49;
                                    } else {
                                        u64 v289 = At<u64>(a1, 0x20);
                                        u64 v290 = At<u64>(a1, 0x8);
                                        u64 t133 = (u64)((u8*)v289) + v290;
                                        u32 v291 = At<u32>((void*)t133, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v290 + 0x4;
                                        u64 v292 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v292 + 0x4;
                                        if (m53 == 0) {
                                            m1387 = v291;
                                            m1383 = m50;
                                            goto tail77;
                                        }
                                        m1378 = v291;
                                        m1374 = m50;
                                    }
                                    m1396 = m1378;
                                    m1392 = m1374;
                                    goto tail78;
                                    tail77:;
                                    {
                                        u32 t134 = (u32)__builtin_bswap32(m1387);
                                        m1396 = t134;
                                        m1392 = m1383;
                                    }
                                    tail78:;
                                    self->mUnk380 = m1396;
                                    m1401 = m1392;
                                }
                                m1509 = m1401;
                            } else {
                                u64 m1500;
                                if (m27 == 0x4D29AB4u) {
                                    u32 v296 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1423;
                                    u32 m1432;
                                    u64 m1419;
                                    u64 m1428;
                                    u32 m1414;
                                    u64 m1410;
                                    if (v296 == 0) {
                                        u64 r51 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v297 = At<u32>(locC0, 0x0);
                                        u32 v298 = At<u32>(a1, 0x38);
                                        if (!(v298 != 0)) {
                                            m1423 = v297;
                                            m1419 = r51;
                                            goto tail79;
                                        }
                                        m1414 = v297;
                                        m1410 = r51;
                                    } else {
                                        u64 v299 = At<u64>(a1, 0x20);
                                        u64 v300 = At<u64>(a1, 0x8);
                                        u64 t135 = (u64)((u8*)v299) + v300;
                                        u32 v301 = At<u32>((void*)t135, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v300 + 0x4;
                                        u64 v302 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v302 + 0x4;
                                        if (m53 == 0) {
                                            m1423 = v301;
                                            m1419 = m50;
                                            goto tail79;
                                        }
                                        m1414 = v301;
                                        m1410 = m50;
                                    }
                                    m1432 = m1414;
                                    m1428 = m1410;
                                    goto tail80;
                                    tail79:;
                                    {
                                        u32 t136 = (u32)__builtin_bswap32(m1423);
                                        m1432 = t136;
                                        m1428 = m1419;
                                    }
                                    tail80:;
                                    self->mUnk3F8 = m1432;
                                    m1500 = m1428;
                                } else {
                                    u64 m1491;
                                    if (m27 == 0x557BDFEu) {
                                        u32 v303 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m1450;
                                        u32 m1459;
                                        u64 m1446;
                                        u64 m1455;
                                        u32 m1441;
                                        u64 m1437;
                                        if (v303 == 0) {
                                            u64 r52 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v304 = At<u32>(locC0, 0x0);
                                            u32 v305 = At<u32>(a1, 0x38);
                                            if (!(v305 != 0)) {
                                                m1450 = v304;
                                                m1446 = r52;
                                                goto tail81;
                                            }
                                            m1441 = v304;
                                            m1437 = r52;
                                        } else {
                                            u64 v306 = At<u64>(a1, 0x20);
                                            u64 v307 = At<u64>(a1, 0x8);
                                            u64 t137 = (u64)((u8*)v306) + v307;
                                            u32 v308 = At<u32>((void*)t137, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v307 + 0x4;
                                            u64 v309 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v309 + 0x4;
                                            if (m53 == 0) {
                                                m1450 = v308;
                                                m1446 = m50;
                                                goto tail81;
                                            }
                                            m1441 = v308;
                                            m1437 = m50;
                                        }
                                        m1459 = m1441;
                                        m1455 = m1437;
                                        goto tail82;
                                        tail81:;
                                        {
                                            u32 t138 = (u32)__builtin_bswap32(m1450);
                                            m1459 = t138;
                                            m1455 = m1446;
                                        }
                                        tail82:;
                                        self->mUnk378 = m1459;
                                        m1491 = m1455;
                                    } else {
                                        if (m27 != 0x8E63252u) {
                                            goto tail74;
                                        }
                                        u32 v310 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m1477;
                                        u32 m1486;
                                        u64 m1473;
                                        u64 m1482;
                                        u32 m1468;
                                        u64 m1464;
                                        if (v310 == 0) {
                                            u64 r53 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v311 = At<u32>(locC0, 0x0);
                                            u32 v312 = At<u32>(a1, 0x38);
                                            if (!(v312 != 0)) {
                                                m1477 = v311;
                                                m1473 = r53;
                                                goto tail83;
                                            }
                                            m1468 = v311;
                                            m1464 = r53;
                                        } else {
                                            u64 v313 = At<u64>(a1, 0x20);
                                            u64 v314 = At<u64>(a1, 0x8);
                                            u64 t139 = (u64)((u8*)v313) + v314;
                                            u32 v315 = At<u32>((void*)t139, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v314 + 0x4;
                                            u64 v316 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v316 + 0x4;
                                            if (m53 == 0) {
                                                m1477 = v315;
                                                m1473 = m50;
                                                goto tail83;
                                            }
                                            m1468 = v315;
                                            m1464 = m50;
                                        }
                                        m1486 = m1468;
                                        m1482 = m1464;
                                        goto tail84;
                                        tail83:;
                                        {
                                            u32 t140 = (u32)__builtin_bswap32(m1477);
                                            m1486 = t140;
                                            m1482 = m1473;
                                        }
                                        tail84:;
                                        self->mUnk3C0 = m1486;
                                        m1491 = m1482;
                                    }
                                    m1500 = m1491;
                                }
                                m1509 = m1500;
                            }
                            m1546 = m1509;
                            goto tail85;
                            tail74:;
                            {
                                u64 v317 = At<u64>(a1, 0x8);
                                u64 m1529;
                                u64 m1526;
                                u64 m1536;
                                if (m54 == 0) {
                                    m1529 = v317;
                                    m1526 = m50;
                                    goto tail86;
                                }
                                {
                                    u64 v318 = At<u64>(a1, 0x10);
                                    u64 m1520;
                                    u64 l8 = (u64)m54;
                                    u64 l9 = v317;
                                    for (;;) {
                                        u64 t141 = (u64)(v318 - l9);
                                        u64 t142 = (u64)((l8 < t141) ? l8 : t141);
                                        if (t142 == 0) {
                                            u64 v319 = At<u64>(a1, 0x0);
                                            u64 v320 = At<u64>((void*)v319, 0x20);
                                            u64 r54 = ((u64 (*)(void*, u64))v320)(a1, l8);
                                            if ((((u32)r54 >> 0) & 1) != 0) {
                                                m1529 = l9;
                                                m1526 = r54;
                                                goto tail86;
                                            } else {
                                                m1520 = r54;
                                                break;
                                            }
                                        } else {
                                            u64 t143 = (u64)(t142 + l9);
                                            u64 t144 = (u64)(l8 - t142);
                                            if (l8 != t142) {
                                                u64 nl8 = t144;
                                                u64 nl9 = t143;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m1529 = t143;
                                                m1526 = m50;
                                                goto tail86;
                                            }
                                        }
                                    }
                                    m1536 = m1520;
                                    goto tail87;
                                }
                                tail86:;
                                {
                                    u64 v321 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = m1529;
                                    u64 t145 = (u64)(v321 + (u64)m54);
                                    At<u64>(a1, 0x30) = t145;
                                    m1536 = m1526;
                                }
                                tail87:;
                                m1546 = m1536;
                            }
                            tail85:;
                            m1740 = m1546;
                        } else {
                            u64 m1729;
                            u64 m1692;
                            if ((s32)m27 > (s32)0x1FBEA5Du) {
                                u64 m1620;
                                if (m27 == 0x1FBEA5Eu) {
                                    u32 v322 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1570;
                                    u32 m1579;
                                    u64 m1566;
                                    u64 m1575;
                                    u32 m1561;
                                    u64 m1557;
                                    if (v322 == 0) {
                                        u64 r55 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v323 = At<u32>(locC0, 0x0);
                                        u32 v324 = At<u32>(a1, 0x38);
                                        if (!(v324 != 0)) {
                                            m1570 = v323;
                                            m1566 = r55;
                                            goto tail89;
                                        }
                                        m1561 = v323;
                                        m1557 = r55;
                                    } else {
                                        u64 v325 = At<u64>(a1, 0x20);
                                        u64 v326 = At<u64>(a1, 0x8);
                                        u64 t146 = (u64)((u8*)v325) + v326;
                                        u32 v327 = At<u32>((void*)t146, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v326 + 0x4;
                                        u64 v328 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v328 + 0x4;
                                        if (m53 == 0) {
                                            m1570 = v327;
                                            m1566 = m50;
                                            goto tail89;
                                        }
                                        m1561 = v327;
                                        m1557 = m50;
                                    }
                                    m1579 = m1561;
                                    m1575 = m1557;
                                    goto tail90;
                                    tail89:;
                                    {
                                        u32 t147 = (u32)__builtin_bswap32(m1570);
                                        m1579 = t147;
                                        m1575 = m1566;
                                    }
                                    tail90:;
                                    self->mUnk3C8 = m1579;
                                    m1620 = m1575;
                                } else {
                                    u64 m1611;
                                    if (m27 == 0x3E9504Au) {
                                        u32 v329 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m1597;
                                        u32 m1606;
                                        u64 m1593;
                                        u64 m1602;
                                        u32 m1588;
                                        u64 m1584;
                                        if (v329 == 0) {
                                            u64 r56 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v330 = At<u32>(locC0, 0x0);
                                            u32 v331 = At<u32>(a1, 0x38);
                                            if (!(v331 != 0)) {
                                                m1597 = v330;
                                                m1593 = r56;
                                                goto tail91;
                                            }
                                            m1588 = v330;
                                            m1584 = r56;
                                        } else {
                                            u64 v332 = At<u64>(a1, 0x20);
                                            u64 v333 = At<u64>(a1, 0x8);
                                            u64 t148 = (u64)((u8*)v332) + v333;
                                            u32 v334 = At<u32>((void*)t148, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v333 + 0x4;
                                            u64 v335 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v335 + 0x4;
                                            if (m53 == 0) {
                                                m1597 = v334;
                                                m1593 = m50;
                                                goto tail91;
                                            }
                                            m1588 = v334;
                                            m1584 = m50;
                                        }
                                        m1606 = m1588;
                                        m1602 = m1584;
                                        goto tail92;
                                        tail91:;
                                        {
                                            u32 t149 = (u32)__builtin_bswap32(m1597);
                                            m1606 = t149;
                                            m1602 = m1593;
                                        }
                                        tail92:;
                                        self->mUnk3A8 = m1606;
                                        m1611 = m1602;
                                    } else {
                                        if (m27 != 0x4530D63u) {
                                            goto tail88;
                                        }
                                        u64 r57 = Fn_7100144F8C((locC0 + 0x0), a1);
                                        u64 v336 = At<u64>(locC0, 0x0);
                                        u64 v337 = At<u64>(locC0, 0x8);
                                        self->mUnkB8 = v336;
                                        self->mUnkC0 = v337;
                                        m1611 = r57;
                                    }
                                    m1620 = m1611;
                                }
                                m1692 = m1620;
                            } else {
                                if (m27 == 0xFDE4DA22u) {
                                    u64 r58 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                    u64 v338 = At<u64>(locC0, 0x0);
                                    u64 v339 = At<u64>(locC0, 0x8);
                                    u64 v340 = At<u64>(loc0, 0x20);
                                    m1768 = v340;
                                    m1769 = v338;
                                    m1770 = v339;
                                    m1766 = r58;
                                    goto tail48;
                                }
                                u64 m1683;
                                if (m27 == 0xFEA599D8u) {
                                    u32 v341 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1642;
                                    u32 m1651;
                                    u64 m1638;
                                    u64 m1647;
                                    u32 m1633;
                                    u64 m1629;
                                    if (v341 == 0) {
                                        u64 r59 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v342 = At<u32>(locC0, 0x0);
                                        u32 v343 = At<u32>(a1, 0x38);
                                        if (!(v343 != 0)) {
                                            m1642 = v342;
                                            m1638 = r59;
                                            goto tail93;
                                        }
                                        m1633 = v342;
                                        m1629 = r59;
                                    } else {
                                        u64 v344 = At<u64>(a1, 0x20);
                                        u64 v345 = At<u64>(a1, 0x8);
                                        u64 t150 = (u64)((u8*)v344) + v345;
                                        u32 v346 = At<u32>((void*)t150, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v345 + 0x4;
                                        u64 v347 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v347 + 0x4;
                                        if (m53 == 0) {
                                            m1642 = v346;
                                            m1638 = m50;
                                            goto tail93;
                                        }
                                        m1633 = v346;
                                        m1629 = m50;
                                    }
                                    m1651 = m1633;
                                    m1647 = m1629;
                                    goto tail94;
                                    tail93:;
                                    {
                                        u32 t151 = (u32)__builtin_bswap32(m1642);
                                        m1651 = t151;
                                        m1647 = m1638;
                                    }
                                    tail94:;
                                    self->mUnk36C = m1651;
                                    m1683 = m1647;
                                } else {
                                    if (m27 != 0x4DA16Au) {
                                        goto tail88;
                                    }
                                    u32 v348 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1669;
                                    u32 m1678;
                                    u64 m1665;
                                    u64 m1674;
                                    u32 m1660;
                                    u64 m1656;
                                    if (v348 == 0) {
                                        u64 r60 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v349 = At<u32>(locC0, 0x0);
                                        u32 v350 = At<u32>(a1, 0x38);
                                        if (!(v350 != 0)) {
                                            m1669 = v349;
                                            m1665 = r60;
                                            goto tail95;
                                        }
                                        m1660 = v349;
                                        m1656 = r60;
                                    } else {
                                        u64 v351 = At<u64>(a1, 0x20);
                                        u64 v352 = At<u64>(a1, 0x8);
                                        u64 t152 = (u64)((u8*)v351) + v352;
                                        u32 v353 = At<u32>((void*)t152, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v352 + 0x4;
                                        u64 v354 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v354 + 0x4;
                                        if (m53 == 0) {
                                            m1669 = v353;
                                            m1665 = m50;
                                            goto tail95;
                                        }
                                        m1660 = v353;
                                        m1656 = m50;
                                    }
                                    m1678 = m1660;
                                    m1674 = m1656;
                                    goto tail96;
                                    tail95:;
                                    {
                                        u32 t153 = (u32)__builtin_bswap32(m1669);
                                        m1678 = t153;
                                        m1674 = m1665;
                                    }
                                    tail96:;
                                    self->mUnk39C = m1678;
                                    m1683 = m1674;
                                }
                                m1692 = m1683;
                            }
                            m1729 = m1692;
                            goto tail97;
                            tail88:;
                            {
                                u64 v355 = At<u64>(a1, 0x8);
                                u64 m1712;
                                u64 m1709;
                                u64 m1719;
                                if (m54 == 0) {
                                    m1712 = v355;
                                    m1709 = m50;
                                    goto tail98;
                                }
                                {
                                    u64 v356 = At<u64>(a1, 0x10);
                                    u64 m1703;
                                    u64 l10 = (u64)m54;
                                    u64 l11 = v355;
                                    for (;;) {
                                        u64 t154 = (u64)(v356 - l11);
                                        u64 t155 = (u64)((l10 < t154) ? l10 : t154);
                                        if (t155 == 0) {
                                            u64 v357 = At<u64>(a1, 0x0);
                                            u64 v358 = At<u64>((void*)v357, 0x20);
                                            u64 r61 = ((u64 (*)(void*, u64))v358)(a1, l10);
                                            if ((((u32)r61 >> 0) & 1) != 0) {
                                                m1712 = l11;
                                                m1709 = r61;
                                                goto tail98;
                                            } else {
                                                m1703 = r61;
                                                break;
                                            }
                                        } else {
                                            u64 t156 = (u64)(t155 + l11);
                                            u64 t157 = (u64)(l10 - t155);
                                            if (l10 != t155) {
                                                u64 nl10 = t157;
                                                u64 nl11 = t156;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                m1712 = t156;
                                                m1709 = m50;
                                                goto tail98;
                                            }
                                        }
                                    }
                                    m1719 = m1703;
                                    goto tail99;
                                }
                                tail98:;
                                {
                                    u64 v359 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = m1712;
                                    u64 t158 = (u64)(v359 + (u64)m54);
                                    At<u64>(a1, 0x30) = t158;
                                    m1719 = m1709;
                                }
                                tail99:;
                                m1729 = m1719;
                            }
                            tail97:;
                            m1740 = m1729;
                        }
                        m1755 = m1740;
                    }
                    m1779 = m1755;
                    goto tail100;
                    tail48:;
                    {
                        At<u64>((void*)m1768, 0x0) = m1769;
                        At<u64>((void*)m1768, 0x8) = m1770;
                        u32 v360 = At<u32>(locC0, 0x10);
                        At<u32>((void*)m1768, 0x10) = v360;
                        m1779 = m1766;
                    }
                    tail100:;
                    m1794 = m1779;
                }
                m3222 = m1794;
            } else {
                u64 m3196;
                u64 m3197;
                u64 m3198;
                u64 m3194;
                u64 m3207;
                u64 m3183;
                if ((s32)m27 > (s32)0xC4048EC3u) {
                    u64 m2535;
                    if ((s32)m27 > (s32)0xDAA8F59Fu) {
                        u64 m2143;
                        if ((s32)m27 > (s32)0xF32602CCu) {
                            u64 m1960;
                            u64 m1923;
                            if ((s32)m27 > (s32)0xF7F5D9C0u) {
                                u64 m1833;
                                if (m27 == 0xF7F5D9C1u) {
                                    u32 v361 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1819;
                                    u32 m1828;
                                    u64 m1815;
                                    u64 m1824;
                                    u32 m1810;
                                    u64 m1806;
                                    if (v361 == 0) {
                                        u64 r62 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v362 = At<u32>(locC0, 0x0);
                                        u32 v363 = At<u32>(a1, 0x38);
                                        if (!(v363 != 0)) {
                                            m1819 = v362;
                                            m1815 = r62;
                                            goto tail105;
                                        }
                                        m1810 = v362;
                                        m1806 = r62;
                                    } else {
                                        u64 v364 = At<u64>(a1, 0x20);
                                        u64 v365 = At<u64>(a1, 0x8);
                                        u64 t159 = (u64)((u8*)v364) + v365;
                                        u32 v366 = At<u32>((void*)t159, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v365 + 0x4;
                                        u64 v367 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v367 + 0x4;
                                        if (m53 == 0) {
                                            m1819 = v366;
                                            m1815 = m50;
                                            goto tail105;
                                        }
                                        m1810 = v366;
                                        m1806 = m50;
                                    }
                                    m1828 = m1810;
                                    m1824 = m1806;
                                    goto tail106;
                                    tail105:;
                                    {
                                        u32 t160 = (u32)__builtin_bswap32(m1819);
                                        m1828 = t160;
                                        m1824 = m1815;
                                    }
                                    tail106:;
                                    self->mUnk420 = m1828;
                                    m1833 = m1824;
                                } else {
                                    if (!(m27 == 0xF830710Au)) {
                                        if (m27 != 0xF9C25DC3u) {
                                            goto tail104;
                                        } else {
                                            u64 r64 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                            u64 v370 = At<u64>(locC0, 0x0);
                                            u64 v371 = At<u64>(locC0, 0x8);
                                            u64 v372 = At<u64>(loc0, 0x30);
                                            m3196 = v372;
                                            m3197 = v370;
                                            m3198 = v371;
                                            m3194 = r64;
                                            goto tail101;
                                        }
                                    }
                                    u64 r63 = Fn_7100144F8C((locC0 + 0x0), a1);
                                    u64 v368 = At<u64>(locC0, 0x0);
                                    u64 v369 = At<u64>(locC0, 0x8);
                                    self->mUnk18 = v368;
                                    self->mUnk20 = v369;
                                    m1833 = r63;
                                }
                                m1923 = m1833;
                            } else {
                                u64 m1914;
                                if (m27 == 0xF32602CDu) {
                                    u32 v373 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(locC0, 0x0) = 0x0;
                                    u32 m1845;
                                    u64 m1842;
                                    if (v373 == 0) {
                                        u64 r65 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x1, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v374 = (u32)At<u8>(locC0, 0x0);
                                        m1845 = v374;
                                        m1842 = r65;
                                    } else {
                                        u64 v375 = At<u64>(a1, 0x20);
                                        u64 v376 = At<u64>(a1, 0x8);
                                        u64 t161 = (u64)((u8*)v375) + v376;
                                        u32 v377 = (u32)At<u8>((void*)t161, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v376 + 0x1;
                                        u64 v378 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v378 + 0x1;
                                        m1845 = v377;
                                        m1842 = m50;
                                    }
                                    u32 t162 = (u32)((m1845 != 0x0u) ? 1 : 0);
                                    self->mUnk426 = (u8)t162;
                                    m1914 = m1842;
                                } else {
                                    u64 m1905;
                                    if (m27 == 0xF5996D13u) {
                                        u32 v379 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m1864;
                                        u32 m1873;
                                        u64 m1860;
                                        u64 m1869;
                                        u32 m1855;
                                        u64 m1851;
                                        if (v379 == 0) {
                                            u64 r66 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v380 = At<u32>(locC0, 0x0);
                                            u32 v381 = At<u32>(a1, 0x38);
                                            if (!(v381 != 0)) {
                                                m1864 = v380;
                                                m1860 = r66;
                                                goto tail107;
                                            }
                                            m1855 = v380;
                                            m1851 = r66;
                                        } else {
                                            u64 v382 = At<u64>(a1, 0x20);
                                            u64 v383 = At<u64>(a1, 0x8);
                                            u64 t163 = (u64)((u8*)v382) + v383;
                                            u32 v384 = At<u32>((void*)t163, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v383 + 0x4;
                                            u64 v385 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v385 + 0x4;
                                            if (m53 == 0) {
                                                m1864 = v384;
                                                m1860 = m50;
                                                goto tail107;
                                            }
                                            m1855 = v384;
                                            m1851 = m50;
                                        }
                                        m1873 = m1855;
                                        m1869 = m1851;
                                        goto tail108;
                                        tail107:;
                                        {
                                            u32 t164 = (u32)__builtin_bswap32(m1864);
                                            m1873 = t164;
                                            m1869 = m1860;
                                        }
                                        tail108:;
                                        self->mUnk3E8 = m1873;
                                        m1905 = m1869;
                                    } else {
                                        if (m27 != 0xF70F0A7Du) {
                                            goto tail104;
                                        }
                                        u32 v386 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m1891;
                                        u32 m1900;
                                        u64 m1887;
                                        u64 m1896;
                                        u32 m1882;
                                        u64 m1878;
                                        if (v386 == 0) {
                                            u64 r67 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v387 = At<u32>(locC0, 0x0);
                                            u32 v388 = At<u32>(a1, 0x38);
                                            if (!(v388 != 0)) {
                                                m1891 = v387;
                                                m1887 = r67;
                                                goto tail109;
                                            }
                                            m1882 = v387;
                                            m1878 = r67;
                                        } else {
                                            u64 v389 = At<u64>(a1, 0x20);
                                            u64 v390 = At<u64>(a1, 0x8);
                                            u64 t165 = (u64)((u8*)v389) + v390;
                                            u32 v391 = At<u32>((void*)t165, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v390 + 0x4;
                                            u64 v392 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v392 + 0x4;
                                            if (m53 == 0) {
                                                m1891 = v391;
                                                m1887 = m50;
                                                goto tail109;
                                            }
                                            m1882 = v391;
                                            m1878 = m50;
                                        }
                                        m1900 = m1882;
                                        m1896 = m1878;
                                        goto tail110;
                                        tail109:;
                                        {
                                            u32 t166 = (u32)__builtin_bswap32(m1891);
                                            m1900 = t166;
                                            m1896 = m1887;
                                        }
                                        tail110:;
                                        self->mUnk404 = m1900;
                                        m1905 = m1896;
                                    }
                                    m1914 = m1905;
                                }
                                m1923 = m1914;
                            }
                            m1960 = m1923;
                            goto tail111;
                            tail104:;
                            {
                                u64 v393 = At<u64>(a1, 0x8);
                                u64 m1943;
                                u64 m1940;
                                u64 m1950;
                                if (m54 == 0) {
                                    m1943 = v393;
                                    m1940 = m50;
                                    goto tail112;
                                }
                                {
                                    u64 v394 = At<u64>(a1, 0x10);
                                    u64 m1934;
                                    u64 l12 = (u64)m54;
                                    u64 l13 = v393;
                                    for (;;) {
                                        u64 t167 = (u64)(v394 - l13);
                                        u64 t168 = (u64)((l12 < t167) ? l12 : t167);
                                        if (t168 == 0) {
                                            u64 v395 = At<u64>(a1, 0x0);
                                            u64 v396 = At<u64>((void*)v395, 0x20);
                                            u64 r68 = ((u64 (*)(void*, u64))v396)(a1, l12);
                                            if ((((u32)r68 >> 0) & 1) != 0) {
                                                m1943 = l13;
                                                m1940 = r68;
                                                goto tail112;
                                            } else {
                                                m1934 = r68;
                                                break;
                                            }
                                        } else {
                                            u64 t169 = (u64)(t168 + l13);
                                            u64 t170 = (u64)(l12 - t168);
                                            if (l12 != t168) {
                                                u64 nl12 = t170;
                                                u64 nl13 = t169;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                m1943 = t169;
                                                m1940 = m50;
                                                goto tail112;
                                            }
                                        }
                                    }
                                    m1950 = m1934;
                                    goto tail113;
                                }
                                tail112:;
                                {
                                    u64 v397 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = m1943;
                                    u64 t171 = (u64)(v397 + (u64)m54);
                                    At<u64>(a1, 0x30) = t171;
                                    m1950 = m1940;
                                }
                                tail113:;
                                m1960 = m1950;
                            }
                            tail111:;
                            m2143 = m1960;
                        } else {
                            u64 m2132;
                            u64 m2094;
                            if ((s32)m27 > (s32)0xEE0B79BDu) {
                                u64 m1998;
                                if (m27 == 0xEE0B79BEu) {
                                    u64 r69 = ((u64 (*)(void*, void*))Fn_ReadU32x4)((locC0 + 0x0), a1);
                                    f32 v398 = At<f32>(locC0, 0x8);
                                    f32 v399 = At<f32>(locC0, 0xC);
                                    u64 v400 = At<u64>(locC0, 0x0);
                                    At<u64>(self, 0x1EC) = v400;
                                    self->mUnk1F8 = v399;
                                    self->mUnk1F4 = v398;
                                    m1998 = r69;
                                } else {
                                    if (m27 == 0xEE66436Du) {
                                        u64 r70 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                        u64 v401 = At<u64>(locC0, 0x0);
                                        u64 v402 = At<u64>(locC0, 0x8);
                                        u64 v403 = At<u64>(loc0, 0x50);
                                        m3196 = v403;
                                        m3197 = v401;
                                        m3198 = v402;
                                        m3194 = r70;
                                        goto tail101;
                                    }
                                    if (m27 != 0xEF3ACF95u) {
                                        goto tail114;
                                    }
                                    u32 v404 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m1984;
                                    u32 m1993;
                                    u64 m1980;
                                    u64 m1989;
                                    u32 m1975;
                                    u64 m1971;
                                    if (v404 == 0) {
                                        u64 r71 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v405 = At<u32>(locC0, 0x0);
                                        u32 v406 = At<u32>(a1, 0x38);
                                        if (!(v406 != 0)) {
                                            m1984 = v405;
                                            m1980 = r71;
                                            goto tail115;
                                        }
                                        m1975 = v405;
                                        m1971 = r71;
                                    } else {
                                        u64 v407 = At<u64>(a1, 0x20);
                                        u64 v408 = At<u64>(a1, 0x8);
                                        u64 t172 = (u64)((u8*)v407) + v408;
                                        u32 v409 = At<u32>((void*)t172, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v408 + 0x4;
                                        u64 v410 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v410 + 0x4;
                                        if (m53 == 0) {
                                            m1984 = v409;
                                            m1980 = m50;
                                            goto tail115;
                                        }
                                        m1975 = v409;
                                        m1971 = m50;
                                    }
                                    m1993 = m1975;
                                    m1989 = m1971;
                                    goto tail116;
                                    tail115:;
                                    {
                                        u32 t173 = (u32)__builtin_bswap32(m1984);
                                        m1993 = t173;
                                        m1989 = m1980;
                                    }
                                    tail116:;
                                    self->mUnk3A4 = m1993;
                                    m1998 = m1989;
                                }
                                m2094 = m1998;
                            } else {
                                u64 m2083;
                                if (m27 == 0xDAA8F5A0u) {
                                    u32 v411 = self->mUnk328;
                                    u64 v412 = At<u64>(loc0, 0x98);
                                    Pair2 p72 = Fn_fn_710048A8E0(v412, a1, a2, (u64)v411);
                                    u64 r72 = p72.x;
                                    u64 y72 = p72.y;
                                    u64 m2036;
                                    if ((u32)r72 == 0) {
                                        m2036 = r72;
                                    } else {
                                        u64 m2025;
                                        u64 l14 = y72;
                                        u64 l15 = (u64)(u32)r72;
                                        for (;;) {
                                            u32 v413 = (u32)At<u8>(a1, 0x29);
                                            At<u32>(locC0, 0x0) = 0x0;
                                            u32 m2009;
                                            f32 m2003;
                                            f32 m2004;
                                            f32 m2005;
                                            f32 m2006;
                                            u64 m2008;
                                            u64 m2007;
                                            if (v413 == 0) {
                                                Floats4f r73 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (locC0 + 0x0), 0x4, 0x0);
                                                u64 xj73_0 = JUNK_X(0);
                                                u64 xj73_1 = JUNK_X(1);
                                                u32 v414 = At<u32>(locC0, 0x0);
                                                m2009 = v414;
                                                m2003 = r73.f0;
                                                m2004 = r73.f1;
                                                m2005 = r73.f2;
                                                m2006 = r73.f3;
                                                m2008 = xj73_1;
                                                m2007 = xj73_0;
                                            } else {
                                                u64 v415 = At<u64>(a1, 0x20);
                                                u64 v416 = At<u64>(a1, 0x8);
                                                u64 t174 = (u64)((u8*)v415) + v416;
                                                u32 v417 = At<u32>((void*)t174, 0x0);
                                                At<void*>(a1, 0x8) = (u8*)v416 + 0x4;
                                                u64 v418 = At<u64>(a1, 0x30);
                                                At<void*>(a1, 0x30) = (u8*)v418 + 0x4;
                                                m2009 = v417;
                                                m2003 = 0.0f;
                                                m2004 = 0.0f;
                                                m2005 = 0.0f;
                                                m2006 = 0.0f;
                                                m2008 = l14;
                                                m2007 = 0x0;
                                            }
                                            u32 v419 = At<u32>(a1, 0x38);
                                            u32 m2012;
                                            if (v419 == 0) {
                                                u32 t175 = (u32)__builtin_bswap32(m2009);
                                                m2012 = t175;
                                            } else {
                                                m2012 = m2009;
                                            }
                                            u32 v420 = self->mUnk328;
                                            u32 v421 = self->mUnk32C;
                                            u32 m2019;
                                            u64 m2018;
                                            u64 m2017;
                                            if ((s32)v420 >= (s32)v421) {
                                                u64 v422 = At<u64>(loc0, 0x98);
                                                u32 t176 = (u32)(v421 << 1);
                                                u32 t177 = (u32)((v421 == 0x0u) ? 0x4u : t176);
                                                u64 t178 = (u64)(s32)t177;
                                                Pair2 p74 = Fn_710048BC44(v422, t178);
                                                u64 r74 = p74.x;
                                                u64 y74 = p74.y;
                                                u32 v423 = self->mUnk328;
                                                m2019 = v423;
                                                m2018 = y74;
                                                m2017 = r74;
                                            } else {
                                                m2019 = v420;
                                                m2018 = m2008;
                                                m2017 = m2007;
                                            }
                                            u64 v424 = self->mUnk330;
                                            u32 t179 = (u32)(m2019 + 0x1u);
                                            u32 t180 = (u32)((u32)l15 - 0x1u);
                                            self->mUnk328 = t179;
                                            u64 t181 = (u64)((u8*)v424) + ((u64)(s32)m2019 << 2);
                                            At<u32>((void*)t181, 0x0) = m2012;
                                            if ((u32)l15 != 0x1u) {
                                                u64 nl14 = m2018;
                                                u64 nl15 = (u64)t180;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                m2025 = m2017;
                                                break;
                                            }
                                        }
                                        m2036 = m2025;
                                    }
                                    m2083 = m2036;
                                } else {
                                    u64 m2074;
                                    if (m27 == 0xE8E47F23u) {
                                        u64 r75 = ((u64 (*)(void*, void*))Fn_ReadU32x4)((locC0 + 0x0), a1);
                                        f32 v425 = At<f32>(locC0, 0x8);
                                        f32 v426 = At<f32>(locC0, 0xC);
                                        u64 v427 = At<u64>(locC0, 0x0);
                                        At<u64>(self, 0x20C) = v427;
                                        self->mUnk218 = v426;
                                        self->mUnk214 = v425;
                                        m2074 = r75;
                                    } else {
                                        if (m27 != 0xEA7CBAC9u) {
                                            goto tail114;
                                        }
                                        u32 v428 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2060;
                                        u32 m2069;
                                        u64 m2056;
                                        u64 m2065;
                                        u32 m2051;
                                        u64 m2047;
                                        if (v428 == 0) {
                                            u64 r76 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v429 = At<u32>(locC0, 0x0);
                                            u32 v430 = At<u32>(a1, 0x38);
                                            if (!(v430 != 0)) {
                                                m2060 = v429;
                                                m2056 = r76;
                                                goto tail117;
                                            }
                                            m2051 = v429;
                                            m2047 = r76;
                                        } else {
                                            u64 v431 = At<u64>(a1, 0x20);
                                            u64 v432 = At<u64>(a1, 0x8);
                                            u64 t182 = (u64)((u8*)v431) + v432;
                                            u32 v433 = At<u32>((void*)t182, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v432 + 0x4;
                                            u64 v434 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v434 + 0x4;
                                            if (m53 == 0) {
                                                m2060 = v433;
                                                m2056 = m50;
                                                goto tail117;
                                            }
                                            m2051 = v433;
                                            m2047 = m50;
                                        }
                                        m2069 = m2051;
                                        m2065 = m2047;
                                        goto tail118;
                                        tail117:;
                                        {
                                            u32 t183 = (u32)__builtin_bswap32(m2060);
                                            m2069 = t183;
                                            m2065 = m2056;
                                        }
                                        tail118:;
                                        self->mUnk41C = m2069;
                                        m2074 = m2065;
                                    }
                                    m2083 = m2074;
                                }
                                m2094 = m2083;
                            }
                            m2132 = m2094;
                            goto tail119;
                            tail114:;
                            {
                                u64 v435 = At<u64>(a1, 0x8);
                                u64 m2115;
                                u64 m2112;
                                u64 m2122;
                                if (m54 == 0) {
                                    m2115 = v435;
                                    m2112 = m50;
                                    goto tail120;
                                }
                                {
                                    u64 v436 = At<u64>(a1, 0x10);
                                    u64 m2106;
                                    u64 l16 = (u64)m54;
                                    u64 l17 = v435;
                                    for (;;) {
                                        u64 t184 = (u64)(v436 - l17);
                                        u64 t185 = (u64)((l16 < t184) ? l16 : t184);
                                        if (t185 == 0) {
                                            u64 v437 = At<u64>(a1, 0x0);
                                            u64 v438 = At<u64>((void*)v437, 0x20);
                                            u64 r77 = ((u64 (*)(void*, u64))v438)(a1, l16);
                                            if ((((u32)r77 >> 0) & 1) != 0) {
                                                m2115 = l17;
                                                m2112 = r77;
                                                goto tail120;
                                            } else {
                                                m2106 = r77;
                                                break;
                                            }
                                        } else {
                                            u64 t186 = (u64)(t185 + l17);
                                            u64 t187 = (u64)(l16 - t185);
                                            if (l16 != t185) {
                                                u64 nl16 = t187;
                                                u64 nl17 = t186;
                                                l16 = nl16;
                                                l17 = nl17;
                                                continue;
                                            } else {
                                                m2115 = t186;
                                                m2112 = m50;
                                                goto tail120;
                                            }
                                        }
                                    }
                                    m2122 = m2106;
                                    goto tail121;
                                }
                                tail120:;
                                {
                                    u64 v439 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = m2115;
                                    u64 t188 = (u64)(v439 + (u64)m54);
                                    At<u64>(a1, 0x30) = t188;
                                    m2122 = m2112;
                                }
                                tail121:;
                                m2132 = m2122;
                            }
                            tail119:;
                            m2143 = m2132;
                        }
                        m2535 = m2143;
                    } else {
                        u64 m2520;
                        if ((s32)m27 > (s32)0xCF106512u) {
                            u64 m2385;
                            u64 m2344;
                            if ((s32)m27 > (s32)0xD6B4C38Bu) {
                                u64 m2219;
                                if (m27 == 0xD6B4C38Cu) {
                                    u32 v440 = self->mUnk230;
                                    u64 v441 = At<u64>(loc0, 0xA0);
                                    u64 r78 = Fn_71006F5900(v441, a1, a2, (u64)v440);
                                    u64 m2179;
                                    if ((u32)r78 == 0) {
                                        m2179 = r78;
                                    } else {
                                        u64 m2166;
                                        u64 l18 = (u64)(u32)r78;
                                        for (;;) {
                                            Floats4f r79 = Fn_ReadU32x4((locC0 + 0x0), a1, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u64 xj79_0 = JUNK_X(0);
                                            f32 v442 = At<f32>(locC0, 0x0);
                                            f32 v443 = At<f32>(locC0, 0x4);
                                            u32 v444 = self->mUnk230;
                                            u32 v445 = self->mUnk234;
                                            f32 v446 = At<f32>(locC0, 0x8);
                                            f32 v447 = At<f32>(locC0, 0xC);
                                            u32 m2156;
                                            u64 m2154;
                                            if ((s32)v444 >= (s32)v445) {
                                                u64 v448 = At<u64>(loc0, 0xA0);
                                                u32 t189 = (u32)(v445 << 1);
                                                u32 t190 = (u32)((v445 == 0x0u) ? 0x4u : t189);
                                                u64 t191 = (u64)(s32)t190;
                                                u64 r80 = Fn_71006F5AE4(v448, t191);
                                                u32 v449 = self->mUnk230;
                                                m2156 = v449;
                                                m2154 = r80;
                                            } else {
                                                m2156 = v444;
                                                m2154 = xj79_0;
                                            }
                                            u32 t192 = (u32)(m2156 + 0x1u);
                                            u32 t193 = (u32)((u32)l18 - 0x1u);
                                            self->mUnk230 = t192;
                                            u64 v450 = self->mUnk238;
                                            u64 t194 = (u64)(v450 + ((u64)(s32)m2156 << 4));
                                            At<f32>((void*)t194, 0x0) = v442;
                                            At<f32>((void*)t194, 0x4) = v443;
                                            At<f32>((void*)t194, 0x8) = v446;
                                            At<f32>((void*)t194, 0xC) = v447;
                                            if ((u32)l18 != 0x1u) {
                                                l18 = (u64)t193;
                                                continue;
                                            } else {
                                                m2166 = m2154;
                                                break;
                                            }
                                        }
                                        m2179 = m2166;
                                    }
                                    m2219 = m2179;
                                } else {
                                    if (m27 == 0xD9468065u) {
                                        u64 r81 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                        u64 v451 = At<u64>(locC0, 0x0);
                                        u64 v452 = At<u64>(locC0, 0x8);
                                        u64 v453 = At<u64>(loc0, 0x40);
                                        m3196 = v453;
                                        m3197 = v451;
                                        m3198 = v452;
                                        m3194 = r81;
                                        goto tail101;
                                    }
                                    if (m27 != 0xDA1834E8u) {
                                        goto tail123;
                                    }
                                    u32 v454 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m2201;
                                    u32 m2210;
                                    u64 m2197;
                                    u64 m2206;
                                    u32 m2192;
                                    u64 m2188;
                                    if (v454 == 0) {
                                        u64 r82 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v455 = At<u32>(locC0, 0x0);
                                        u32 v456 = At<u32>(a1, 0x38);
                                        if (!(v456 != 0)) {
                                            m2201 = v455;
                                            m2197 = r82;
                                            goto tail124;
                                        }
                                        m2192 = v455;
                                        m2188 = r82;
                                    } else {
                                        u64 v457 = At<u64>(a1, 0x20);
                                        u64 v458 = At<u64>(a1, 0x8);
                                        u64 t195 = (u64)((u8*)v457) + v458;
                                        u32 v459 = At<u32>((void*)t195, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v458 + 0x4;
                                        u64 v460 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v460 + 0x4;
                                        if (m53 == 0) {
                                            m2201 = v459;
                                            m2197 = m50;
                                            goto tail124;
                                        }
                                        m2192 = v459;
                                        m2188 = m50;
                                    }
                                    m2210 = m2192;
                                    m2206 = m2188;
                                    goto tail125;
                                    tail124:;
                                    {
                                        u32 t196 = (u32)__builtin_bswap32(m2201);
                                        m2210 = t196;
                                        m2206 = m2197;
                                    }
                                    tail125:;
                                    self->mUnk414 = m2210;
                                    m2219 = m2206;
                                }
                                m2344 = m2219;
                            } else {
                                u64 m2330;
                                if (m27 == 0xCF106513u) {
                                    u32 v461 = self->mUnk290;
                                    u64 v462 = At<u64>(loc0, 0xB8);
                                    u64 r83 = Fn_71006F5900(v462, a1, a2, (u64)v461);
                                    u64 m2254;
                                    if ((u32)r83 == 0) {
                                        m2254 = r83;
                                    } else {
                                        u64 m2241;
                                        u64 l19 = (u64)(u32)r83;
                                        for (;;) {
                                            Floats4f r84 = Fn_ReadU32x4((locC0 + 0x0), a1, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u64 xj84_0 = JUNK_X(0);
                                            f32 v463 = At<f32>(locC0, 0x0);
                                            f32 v464 = At<f32>(locC0, 0x4);
                                            u32 v465 = self->mUnk290;
                                            u32 v466 = self->mUnk294;
                                            f32 v467 = At<f32>(locC0, 0x8);
                                            f32 v468 = At<f32>(locC0, 0xC);
                                            u32 m2231;
                                            u64 m2229;
                                            if ((s32)v465 >= (s32)v466) {
                                                u64 v469 = At<u64>(loc0, 0xB8);
                                                u32 t197 = (u32)(v466 << 1);
                                                u32 t198 = (u32)((v466 == 0x0u) ? 0x4u : t197);
                                                u64 t199 = (u64)(s32)t198;
                                                u64 r85 = Fn_71006F5AE4(v469, t199);
                                                u32 v470 = self->mUnk290;
                                                m2231 = v470;
                                                m2229 = r85;
                                            } else {
                                                m2231 = v465;
                                                m2229 = xj84_0;
                                            }
                                            u32 t200 = (u32)(m2231 + 0x1u);
                                            u32 t201 = (u32)((u32)l19 - 0x1u);
                                            self->mUnk290 = t200;
                                            u64 v471 = self->mUnk298;
                                            u64 t202 = (u64)(v471 + ((u64)(s32)m2231 << 4));
                                            At<f32>((void*)t202, 0x0) = v463;
                                            At<f32>((void*)t202, 0x4) = v464;
                                            At<f32>((void*)t202, 0x8) = v467;
                                            At<f32>((void*)t202, 0xC) = v468;
                                            if ((u32)l19 != 0x1u) {
                                                l19 = (u64)t201;
                                                continue;
                                            } else {
                                                m2241 = m2229;
                                                break;
                                            }
                                        }
                                        m2254 = m2241;
                                    }
                                    m2330 = m2254;
                                } else {
                                    u64 m2317;
                                    if (m27 == 0xCF649AF5u) {
                                        u32 v472 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2276;
                                        u32 m2285;
                                        u64 m2272;
                                        u64 m2281;
                                        u32 m2267;
                                        u64 m2263;
                                        if (v472 == 0) {
                                            u64 r86 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v473 = At<u32>(locC0, 0x0);
                                            u32 v474 = At<u32>(a1, 0x38);
                                            if (!(v474 != 0)) {
                                                m2276 = v473;
                                                m2272 = r86;
                                                goto tail126;
                                            }
                                            m2267 = v473;
                                            m2263 = r86;
                                        } else {
                                            u64 v475 = At<u64>(a1, 0x20);
                                            u64 v476 = At<u64>(a1, 0x8);
                                            u64 t203 = (u64)((u8*)v475) + v476;
                                            u32 v477 = At<u32>((void*)t203, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v476 + 0x4;
                                            u64 v478 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v478 + 0x4;
                                            if (m53 == 0) {
                                                m2276 = v477;
                                                m2272 = m50;
                                                goto tail126;
                                            }
                                            m2267 = v477;
                                            m2263 = m50;
                                        }
                                        m2285 = m2267;
                                        m2281 = m2263;
                                        goto tail127;
                                        tail126:;
                                        {
                                            u32 t204 = (u32)__builtin_bswap32(m2276);
                                            m2285 = t204;
                                            m2281 = m2272;
                                        }
                                        tail127:;
                                        self->mUnk384 = m2285;
                                        m2317 = m2281;
                                    } else {
                                        if (m27 != 0xD3698823u) {
                                            goto tail123;
                                        }
                                        u32 v479 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2303;
                                        u32 m2312;
                                        u64 m2299;
                                        u64 m2308;
                                        u32 m2294;
                                        u64 m2290;
                                        if (v479 == 0) {
                                            u64 r87 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v480 = At<u32>(locC0, 0x0);
                                            u32 v481 = At<u32>(a1, 0x38);
                                            if (!(v481 != 0)) {
                                                m2303 = v480;
                                                m2299 = r87;
                                                goto tail128;
                                            }
                                            m2294 = v480;
                                            m2290 = r87;
                                        } else {
                                            u64 v482 = At<u64>(a1, 0x20);
                                            u64 v483 = At<u64>(a1, 0x8);
                                            u64 t205 = (u64)((u8*)v482) + v483;
                                            u32 v484 = At<u32>((void*)t205, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v483 + 0x4;
                                            u64 v485 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v485 + 0x4;
                                            if (m53 == 0) {
                                                m2303 = v484;
                                                m2299 = m50;
                                                goto tail128;
                                            }
                                            m2294 = v484;
                                            m2290 = m50;
                                        }
                                        m2312 = m2294;
                                        m2308 = m2290;
                                        goto tail129;
                                        tail128:;
                                        {
                                            u32 t206 = (u32)__builtin_bswap32(m2303);
                                            m2312 = t206;
                                            m2308 = m2299;
                                        }
                                        tail129:;
                                        self->mUnk388 = m2312;
                                        m2317 = m2308;
                                    }
                                    m2330 = m2317;
                                }
                                m2344 = m2330;
                            }
                            m2385 = m2344;
                            goto tail130;
                            tail123:;
                            {
                                u64 v486 = At<u64>(a1, 0x8);
                                u64 m2364;
                                u64 m2361;
                                u64 m2371;
                                if (m54 == 0) {
                                    m2364 = v486;
                                    m2361 = m50;
                                    goto tail131;
                                }
                                {
                                    u64 v487 = At<u64>(a1, 0x10);
                                    u64 m2355;
                                    u64 l20 = (u64)m54;
                                    u64 l21 = v486;
                                    for (;;) {
                                        u64 t207 = (u64)(v487 - l21);
                                        u64 t208 = (u64)((l20 < t207) ? l20 : t207);
                                        if (t208 == 0) {
                                            u64 v488 = At<u64>(a1, 0x0);
                                            u64 v489 = At<u64>((void*)v488, 0x20);
                                            u64 r88 = ((u64 (*)(void*, u64))v489)(a1, l20);
                                            if ((((u32)r88 >> 0) & 1) != 0) {
                                                m2364 = l21;
                                                m2361 = r88;
                                                goto tail131;
                                            } else {
                                                m2355 = r88;
                                                break;
                                            }
                                        } else {
                                            u64 t209 = (u64)(t208 + l21);
                                            u64 t210 = (u64)(l20 - t208);
                                            if (l20 != t208) {
                                                u64 nl20 = t210;
                                                u64 nl21 = t209;
                                                l20 = nl20;
                                                l21 = nl21;
                                                continue;
                                            } else {
                                                m2364 = t209;
                                                m2361 = m50;
                                                goto tail131;
                                            }
                                        }
                                    }
                                    m2371 = m2355;
                                    goto tail132;
                                }
                                tail131:;
                                {
                                    u64 v490 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = m2364;
                                    u64 t211 = (u64)(v490 + (u64)m54);
                                    At<u64>(a1, 0x30) = t211;
                                    m2371 = m2361;
                                }
                                tail132:;
                                m2385 = m2371;
                            }
                            tail130:;
                            m2520 = m2385;
                        } else {
                            u64 m2505;
                            u64 m2468;
                            if ((s32)m27 > (s32)0xCC17EE5Bu) {
                                u64 m2459;
                                if (m27 == 0xCC17EE5Cu) {
                                    u64 r89 = Fn_7100144F8C((locC0 + 0x0), a1);
                                    u64 v491 = At<u64>(locC0, 0x0);
                                    u64 v492 = At<u64>(locC0, 0x8);
                                    self->mUnk08 = v491;
                                    self->mUnk10 = v492;
                                    m2459 = r89;
                                } else {
                                    u64 m2450;
                                    if (m27 == 0xCDBA43E8u) {
                                        u32 v493 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2409;
                                        u32 m2418;
                                        u64 m2405;
                                        u64 m2414;
                                        u32 m2400;
                                        u64 m2396;
                                        if (v493 == 0) {
                                            u64 r90 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v494 = At<u32>(locC0, 0x0);
                                            u32 v495 = At<u32>(a1, 0x38);
                                            if (!(v495 != 0)) {
                                                m2409 = v494;
                                                m2405 = r90;
                                                goto tail134;
                                            }
                                            m2400 = v494;
                                            m2396 = r90;
                                        } else {
                                            u64 v496 = At<u64>(a1, 0x20);
                                            u64 v497 = At<u64>(a1, 0x8);
                                            u64 t212 = (u64)((u8*)v496) + v497;
                                            u32 v498 = At<u32>((void*)t212, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v497 + 0x4;
                                            u64 v499 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v499 + 0x4;
                                            if (m53 == 0) {
                                                m2409 = v498;
                                                m2405 = m50;
                                                goto tail134;
                                            }
                                            m2400 = v498;
                                            m2396 = m50;
                                        }
                                        m2418 = m2400;
                                        m2414 = m2396;
                                        goto tail135;
                                        tail134:;
                                        {
                                            u32 t213 = (u32)__builtin_bswap32(m2409);
                                            m2418 = t213;
                                            m2414 = m2405;
                                        }
                                        tail135:;
                                        self->mUnk400 = m2418;
                                        m2450 = m2414;
                                    } else {
                                        if (m27 != 0xCE1B96C8u) {
                                            goto tail133;
                                        }
                                        u32 v500 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2436;
                                        u32 m2445;
                                        u64 m2432;
                                        u64 m2441;
                                        u32 m2427;
                                        u64 m2423;
                                        if (v500 == 0) {
                                            u64 r91 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v501 = At<u32>(locC0, 0x0);
                                            u32 v502 = At<u32>(a1, 0x38);
                                            if (!(v502 != 0)) {
                                                m2436 = v501;
                                                m2432 = r91;
                                                goto tail136;
                                            }
                                            m2427 = v501;
                                            m2423 = r91;
                                        } else {
                                            u64 v503 = At<u64>(a1, 0x20);
                                            u64 v504 = At<u64>(a1, 0x8);
                                            u64 t214 = (u64)((u8*)v503) + v504;
                                            u32 v505 = At<u32>((void*)t214, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v504 + 0x4;
                                            u64 v506 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v506 + 0x4;
                                            if (m53 == 0) {
                                                m2436 = v505;
                                                m2432 = m50;
                                                goto tail136;
                                            }
                                            m2427 = v505;
                                            m2423 = m50;
                                        }
                                        m2445 = m2427;
                                        m2441 = m2423;
                                        goto tail137;
                                        tail136:;
                                        {
                                            u32 t215 = (u32)__builtin_bswap32(m2436);
                                            m2445 = t215;
                                            m2441 = m2432;
                                        }
                                        tail137:;
                                        self->mUnk40C = m2445;
                                        m2450 = m2441;
                                    }
                                    m2459 = m2450;
                                }
                                m2468 = m2459;
                            } else {
                                if (m27 == 0xC4048EC4u) {
                                    u64 v507 = At<u64>(loc0, 0x8);
                                    m3230 = v507;
                                    goto tail2;
                                }
                                if (m27 == 0xC755616Au) {
                                    u64 r92 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                    u64 v508 = At<u64>(locC0, 0x0);
                                    u64 v509 = At<u64>(locC0, 0x8);
                                    u64 v510 = At<u64>(loc0, 0x60);
                                    m3196 = v510;
                                    m3197 = v508;
                                    m3198 = v509;
                                    m3194 = r92;
                                    goto tail101;
                                }
                                if (m27 != 0xC93FF0B2u) {
                                    goto tail133;
                                }
                                u64 r93 = Fn_7100144F8C((locC0 + 0x0), a1);
                                u64 v511 = At<u64>(locC0, 0x0);
                                u64 v512 = At<u64>(locC0, 0x8);
                                self->mUnk2E8 = v511;
                                self->mUnk2F0 = v512;
                                m2468 = r93;
                            }
                            m2505 = m2468;
                            goto tail138;
                            tail133:;
                            {
                                u64 v513 = At<u64>(a1, 0x8);
                                u64 m2488;
                                u64 m2485;
                                u64 m2495;
                                if (m54 == 0) {
                                    m2488 = v513;
                                    m2485 = m50;
                                    goto tail139;
                                }
                                {
                                    u64 v514 = At<u64>(a1, 0x10);
                                    u64 m2479;
                                    u64 l22 = (u64)m54;
                                    u64 l23 = v513;
                                    for (;;) {
                                        u64 t216 = (u64)(v514 - l23);
                                        u64 t217 = (u64)((l22 < t216) ? l22 : t216);
                                        if (t217 == 0) {
                                            u64 v515 = At<u64>(a1, 0x0);
                                            u64 v516 = At<u64>((void*)v515, 0x20);
                                            u64 r94 = ((u64 (*)(void*, u64))v516)(a1, l22);
                                            if ((((u32)r94 >> 0) & 1) != 0) {
                                                m2488 = l23;
                                                m2485 = r94;
                                                goto tail139;
                                            } else {
                                                m2479 = r94;
                                                break;
                                            }
                                        } else {
                                            u64 t218 = (u64)(t217 + l23);
                                            u64 t219 = (u64)(l22 - t217);
                                            if (l22 != t217) {
                                                u64 nl22 = t219;
                                                u64 nl23 = t218;
                                                l22 = nl22;
                                                l23 = nl23;
                                                continue;
                                            } else {
                                                m2488 = t218;
                                                m2485 = m50;
                                                goto tail139;
                                            }
                                        }
                                    }
                                    m2495 = m2479;
                                    goto tail140;
                                }
                                tail139:;
                                {
                                    u64 v517 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = m2488;
                                    u64 t220 = (u64)(v517 + (u64)m54);
                                    At<u64>(a1, 0x30) = t220;
                                    m2495 = m2485;
                                }
                                tail140:;
                                m2505 = m2495;
                            }
                            tail138:;
                            m2520 = m2505;
                        }
                        m2535 = m2520;
                    }
                    m3183 = m2535;
                } else {
                    u64 m3168;
                    u64 m3131;
                    if ((s32)m27 > (s32)0xAB88B5CDu) {
                        u64 m2897;
                        if ((s32)m27 > (s32)0xB577236Au) {
                            u64 m2744;
                            if ((s32)m27 > (s32)0xBA9F6B9Eu) {
                                u64 m2636;
                                if (m27 == 0xBA9F6B9Fu) {
                                    u32 v518 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m2559;
                                    u32 m2568;
                                    u64 m2555;
                                    u64 m2564;
                                    u32 m2550;
                                    u64 m2546;
                                    if (v518 == 0) {
                                        u64 r95 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v519 = At<u32>(locC0, 0x0);
                                        u32 v520 = At<u32>(a1, 0x38);
                                        if (!(v520 != 0)) {
                                            m2559 = v519;
                                            m2555 = r95;
                                            goto tail144;
                                        }
                                        m2550 = v519;
                                        m2546 = r95;
                                    } else {
                                        u64 v521 = At<u64>(a1, 0x20);
                                        u64 v522 = At<u64>(a1, 0x8);
                                        u64 t221 = (u64)((u8*)v521) + v522;
                                        u32 v523 = At<u32>((void*)t221, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v522 + 0x4;
                                        u64 v524 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v524 + 0x4;
                                        if (m53 == 0) {
                                            m2559 = v523;
                                            m2555 = m50;
                                            goto tail144;
                                        }
                                        m2550 = v523;
                                        m2546 = m50;
                                    }
                                    m2568 = m2550;
                                    m2564 = m2546;
                                    goto tail145;
                                    tail144:;
                                    {
                                        u32 t222 = (u32)__builtin_bswap32(m2559);
                                        m2568 = t222;
                                        m2564 = m2555;
                                    }
                                    tail145:;
                                    self->mUnk3AC = m2568;
                                    m2636 = m2564;
                                } else {
                                    u64 m2627;
                                    if (m27 == 0xBE26D123u) {
                                        u32 v525 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2586;
                                        u32 m2595;
                                        u64 m2582;
                                        u64 m2591;
                                        u32 m2577;
                                        u64 m2573;
                                        if (v525 == 0) {
                                            u64 r96 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v526 = At<u32>(locC0, 0x0);
                                            u32 v527 = At<u32>(a1, 0x38);
                                            if (!(v527 != 0)) {
                                                m2586 = v526;
                                                m2582 = r96;
                                                goto tail146;
                                            }
                                            m2577 = v526;
                                            m2573 = r96;
                                        } else {
                                            u64 v528 = At<u64>(a1, 0x20);
                                            u64 v529 = At<u64>(a1, 0x8);
                                            u64 t223 = (u64)((u8*)v528) + v529;
                                            u32 v530 = At<u32>((void*)t223, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v529 + 0x4;
                                            u64 v531 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v531 + 0x4;
                                            if (m53 == 0) {
                                                m2586 = v530;
                                                m2582 = m50;
                                                goto tail146;
                                            }
                                            m2577 = v530;
                                            m2573 = m50;
                                        }
                                        m2595 = m2577;
                                        m2591 = m2573;
                                        goto tail147;
                                        tail146:;
                                        {
                                            u32 t224 = (u32)__builtin_bswap32(m2586);
                                            m2595 = t224;
                                            m2591 = m2582;
                                        }
                                        tail147:;
                                        self->mUnk408 = m2595;
                                        m2627 = m2591;
                                    } else {
                                        if (m27 != 0xC2CE9177u) {
                                            goto tail141;
                                        }
                                        u32 v532 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2613;
                                        u32 m2622;
                                        u64 m2609;
                                        u64 m2618;
                                        u32 m2604;
                                        u64 m2600;
                                        if (v532 == 0) {
                                            u64 r97 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v533 = At<u32>(locC0, 0x0);
                                            u32 v534 = At<u32>(a1, 0x38);
                                            if (!(v534 != 0)) {
                                                m2613 = v533;
                                                m2609 = r97;
                                                goto tail148;
                                            }
                                            m2604 = v533;
                                            m2600 = r97;
                                        } else {
                                            u64 v535 = At<u64>(a1, 0x20);
                                            u64 v536 = At<u64>(a1, 0x8);
                                            u64 t225 = (u64)((u8*)v535) + v536;
                                            u32 v537 = At<u32>((void*)t225, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v536 + 0x4;
                                            u64 v538 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v538 + 0x4;
                                            if (m53 == 0) {
                                                m2613 = v537;
                                                m2609 = m50;
                                                goto tail148;
                                            }
                                            m2604 = v537;
                                            m2600 = m50;
                                        }
                                        m2622 = m2604;
                                        m2618 = m2600;
                                        goto tail149;
                                        tail148:;
                                        {
                                            u32 t226 = (u32)__builtin_bswap32(m2613);
                                            m2622 = t226;
                                            m2618 = m2609;
                                        }
                                        tail149:;
                                        self->mUnk3E0 = m2622;
                                        m2627 = m2618;
                                    }
                                    m2636 = m2627;
                                }
                                m2744 = m2636;
                            } else {
                                u64 m2735;
                                if (m27 == 0xB577236Bu) {
                                    u32 v539 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m2658;
                                    u32 m2667;
                                    u64 m2654;
                                    u64 m2663;
                                    u32 m2649;
                                    u64 m2645;
                                    if (v539 == 0) {
                                        u64 r98 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v540 = At<u32>(locC0, 0x0);
                                        u32 v541 = At<u32>(a1, 0x38);
                                        if (!(v541 != 0)) {
                                            m2658 = v540;
                                            m2654 = r98;
                                            goto tail150;
                                        }
                                        m2649 = v540;
                                        m2645 = r98;
                                    } else {
                                        u64 v542 = At<u64>(a1, 0x20);
                                        u64 v543 = At<u64>(a1, 0x8);
                                        u64 t227 = (u64)((u8*)v542) + v543;
                                        u32 v544 = At<u32>((void*)t227, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v543 + 0x4;
                                        u64 v545 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v545 + 0x4;
                                        if (m53 == 0) {
                                            m2658 = v544;
                                            m2654 = m50;
                                            goto tail150;
                                        }
                                        m2649 = v544;
                                        m2645 = m50;
                                    }
                                    m2667 = m2649;
                                    m2663 = m2645;
                                    goto tail151;
                                    tail150:;
                                    {
                                        u32 t228 = (u32)__builtin_bswap32(m2658);
                                        m2667 = t228;
                                        m2663 = m2654;
                                    }
                                    tail151:;
                                    self->mUnk3B4 = m2667;
                                    m2735 = m2663;
                                } else {
                                    u64 m2726;
                                    if (m27 == 0xB722CEACu) {
                                        u32 v546 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2685;
                                        u32 m2694;
                                        u64 m2681;
                                        u64 m2690;
                                        u32 m2676;
                                        u64 m2672;
                                        if (v546 == 0) {
                                            u64 r99 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v547 = At<u32>(locC0, 0x0);
                                            u32 v548 = At<u32>(a1, 0x38);
                                            if (!(v548 != 0)) {
                                                m2685 = v547;
                                                m2681 = r99;
                                                goto tail152;
                                            }
                                            m2676 = v547;
                                            m2672 = r99;
                                        } else {
                                            u64 v549 = At<u64>(a1, 0x20);
                                            u64 v550 = At<u64>(a1, 0x8);
                                            u64 t229 = (u64)((u8*)v549) + v550;
                                            u32 v551 = At<u32>((void*)t229, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v550 + 0x4;
                                            u64 v552 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v552 + 0x4;
                                            if (m53 == 0) {
                                                m2685 = v551;
                                                m2681 = m50;
                                                goto tail152;
                                            }
                                            m2676 = v551;
                                            m2672 = m50;
                                        }
                                        m2694 = m2676;
                                        m2690 = m2672;
                                        goto tail153;
                                        tail152:;
                                        {
                                            u32 t230 = (u32)__builtin_bswap32(m2685);
                                            m2694 = t230;
                                            m2690 = m2681;
                                        }
                                        tail153:;
                                        self->mUnk410 = m2694;
                                        m2726 = m2690;
                                    } else {
                                        if (m27 != 0xB9B4D558u) {
                                            goto tail141;
                                        }
                                        u32 v553 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2712;
                                        u32 m2721;
                                        u64 m2708;
                                        u64 m2717;
                                        u32 m2703;
                                        u64 m2699;
                                        if (v553 == 0) {
                                            u64 r100 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v554 = At<u32>(locC0, 0x0);
                                            u32 v555 = At<u32>(a1, 0x38);
                                            if (!(v555 != 0)) {
                                                m2712 = v554;
                                                m2708 = r100;
                                                goto tail154;
                                            }
                                            m2703 = v554;
                                            m2699 = r100;
                                        } else {
                                            u64 v556 = At<u64>(a1, 0x20);
                                            u64 v557 = At<u64>(a1, 0x8);
                                            u64 t231 = (u64)((u8*)v556) + v557;
                                            u32 v558 = At<u32>((void*)t231, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v557 + 0x4;
                                            u64 v559 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v559 + 0x4;
                                            if (m53 == 0) {
                                                m2712 = v558;
                                                m2708 = m50;
                                                goto tail154;
                                            }
                                            m2703 = v558;
                                            m2699 = m50;
                                        }
                                        m2721 = m2703;
                                        m2717 = m2699;
                                        goto tail155;
                                        tail154:;
                                        {
                                            u32 t232 = (u32)__builtin_bswap32(m2712);
                                            m2721 = t232;
                                            m2717 = m2708;
                                        }
                                        tail155:;
                                        self->mUnk3B0 = m2721;
                                        m2726 = m2717;
                                    }
                                    m2735 = m2726;
                                }
                                m2744 = m2735;
                            }
                            m2897 = m2744;
                        } else {
                            u64 m2888;
                            if ((s32)m27 > (s32)0xB1E928C8u) {
                                u64 m2807;
                                if (m27 == 0xB1E928C9u) {
                                    u32 v560 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(locC0, 0x0) = 0x0;
                                    u32 m2756;
                                    u64 m2753;
                                    if (v560 == 0) {
                                        u64 r101 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x1, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v561 = (u32)At<u8>(locC0, 0x0);
                                        m2756 = v561;
                                        m2753 = r101;
                                    } else {
                                        u64 v562 = At<u64>(a1, 0x20);
                                        u64 v563 = At<u64>(a1, 0x8);
                                        u64 t233 = (u64)((u8*)v562) + v563;
                                        u32 v564 = (u32)At<u8>((void*)t233, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v563 + 0x1;
                                        u64 v565 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v565 + 0x1;
                                        m2756 = v564;
                                        m2753 = m50;
                                    }
                                    u32 t234 = (u32)((m2756 != 0x0u) ? 1 : 0);
                                    self->mUnk424 = (u8)t234;
                                    m2807 = m2753;
                                } else {
                                    u64 m2798;
                                    if (m27 == 0xB3401910u) {
                                        u32 v566 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(locC0, 0x0) = 0x0;
                                        u32 m2765;
                                        u64 m2762;
                                        if (v566 == 0) {
                                            u64 r102 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x1, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v567 = (u32)At<u8>(locC0, 0x0);
                                            m2765 = v567;
                                            m2762 = r102;
                                        } else {
                                            u64 v568 = At<u64>(a1, 0x20);
                                            u64 v569 = At<u64>(a1, 0x8);
                                            u64 t235 = (u64)((u8*)v568) + v569;
                                            u32 v570 = (u32)At<u8>((void*)t235, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v569 + 0x1;
                                            u64 v571 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v571 + 0x1;
                                            m2765 = v570;
                                            m2762 = m50;
                                        }
                                        u32 t236 = (u32)((m2765 != 0x0u) ? 1 : 0);
                                        self->mUnk425 = (u8)t236;
                                        m2798 = m2762;
                                    } else {
                                        if (m27 != 0xB54C2178u) {
                                            goto tail141;
                                        }
                                        u32 v572 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2784;
                                        u32 m2793;
                                        u64 m2780;
                                        u64 m2789;
                                        u32 m2775;
                                        u64 m2771;
                                        if (v572 == 0) {
                                            u64 r103 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v573 = At<u32>(locC0, 0x0);
                                            u32 v574 = At<u32>(a1, 0x38);
                                            if (!(v574 != 0)) {
                                                m2784 = v573;
                                                m2780 = r103;
                                                goto tail157;
                                            }
                                            m2775 = v573;
                                            m2771 = r103;
                                        } else {
                                            u64 v575 = At<u64>(a1, 0x20);
                                            u64 v576 = At<u64>(a1, 0x8);
                                            u64 t237 = (u64)((u8*)v575) + v576;
                                            u32 v577 = At<u32>((void*)t237, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v576 + 0x4;
                                            u64 v578 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v578 + 0x4;
                                            if (m53 == 0) {
                                                m2784 = v577;
                                                m2780 = m50;
                                                goto tail157;
                                            }
                                            m2775 = v577;
                                            m2771 = m50;
                                        }
                                        m2793 = m2775;
                                        m2789 = m2771;
                                        goto tail158;
                                        tail157:;
                                        {
                                            u32 t238 = (u32)__builtin_bswap32(m2784);
                                            m2793 = t238;
                                            m2789 = m2780;
                                        }
                                        tail158:;
                                        self->mUnk35C = m2793;
                                        m2798 = m2789;
                                    }
                                    m2807 = m2798;
                                }
                                m2888 = m2807;
                            } else {
                                u64 m2879;
                                if (m27 == 0xAB88B5CEu) {
                                    u32 v579 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m2829;
                                    u32 m2838;
                                    u64 m2825;
                                    u64 m2834;
                                    u32 m2820;
                                    u64 m2816;
                                    if (v579 == 0) {
                                        u64 r104 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v580 = At<u32>(locC0, 0x0);
                                        u32 v581 = At<u32>(a1, 0x38);
                                        if (!(v581 != 0)) {
                                            m2829 = v580;
                                            m2825 = r104;
                                            goto tail159;
                                        }
                                        m2820 = v580;
                                        m2816 = r104;
                                    } else {
                                        u64 v582 = At<u64>(a1, 0x20);
                                        u64 v583 = At<u64>(a1, 0x8);
                                        u64 t239 = (u64)((u8*)v582) + v583;
                                        u32 v584 = At<u32>((void*)t239, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v583 + 0x4;
                                        u64 v585 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v585 + 0x4;
                                        if (m53 == 0) {
                                            m2829 = v584;
                                            m2825 = m50;
                                            goto tail159;
                                        }
                                        m2820 = v584;
                                        m2816 = m50;
                                    }
                                    m2838 = m2820;
                                    m2834 = m2816;
                                    goto tail160;
                                    tail159:;
                                    {
                                        u32 t240 = (u32)__builtin_bswap32(m2829);
                                        m2838 = t240;
                                        m2834 = m2825;
                                    }
                                    tail160:;
                                    self->mUnk358 = m2838;
                                    m2879 = m2834;
                                } else {
                                    u64 m2870;
                                    if (m27 == 0xAEC07DB0u) {
                                        u32 v586 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(locC0, 0x0) = 0x0;
                                        u32 m2856;
                                        u32 m2865;
                                        u64 m2852;
                                        u64 m2861;
                                        u32 m2847;
                                        u64 m2843;
                                        if (v586 == 0) {
                                            u64 r105 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v587 = At<u32>(locC0, 0x0);
                                            u32 v588 = At<u32>(a1, 0x38);
                                            if (!(v588 != 0)) {
                                                m2856 = v587;
                                                m2852 = r105;
                                                goto tail161;
                                            }
                                            m2847 = v587;
                                            m2843 = r105;
                                        } else {
                                            u64 v589 = At<u64>(a1, 0x20);
                                            u64 v590 = At<u64>(a1, 0x8);
                                            u64 t241 = (u64)((u8*)v589) + v590;
                                            u32 v591 = At<u32>((void*)t241, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v590 + 0x4;
                                            u64 v592 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v592 + 0x4;
                                            if (m53 == 0) {
                                                m2856 = v591;
                                                m2852 = m50;
                                                goto tail161;
                                            }
                                            m2847 = v591;
                                            m2843 = m50;
                                        }
                                        m2865 = m2847;
                                        m2861 = m2843;
                                        goto tail162;
                                        tail161:;
                                        {
                                            u32 t242 = (u32)__builtin_bswap32(m2856);
                                            m2865 = t242;
                                            m2861 = m2852;
                                        }
                                        tail162:;
                                        self->mUnk38C = m2865;
                                        m2870 = m2861;
                                    } else {
                                        if (m27 != 0xAF453CF0u) {
                                            goto tail141;
                                        }
                                        u64 v593 = At<u64>(loc0, 0x10);
                                        u64 r106 = Fn_71009411C8(v593, a1, a2);
                                        m2870 = r106;
                                    }
                                    m2879 = m2870;
                                }
                                m2888 = m2879;
                            }
                            m2897 = m2888;
                        }
                        m3131 = m2897;
                    } else {
                        u64 m3122;
                        if ((s32)m27 > (s32)0x9CBE2C00u) {
                            u64 m3005;
                            if ((s32)m27 > (s32)0xA6306ADFu) {
                                if (m27 == 0xA6306AE0u) {
                                    u64 r107 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                    u64 v594 = At<u64>(locC0, 0x0);
                                    u64 v595 = At<u64>(locC0, 0x8);
                                    u64 v596 = At<u64>(loc0, 0x58);
                                    m3196 = v596;
                                    m3197 = v594;
                                    m3198 = v595;
                                    m3194 = r107;
                                    goto tail101;
                                }
                                u64 m2960;
                                if (m27 == 0xA68EAB80u) {
                                    u32 v597 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m2919;
                                    u32 m2928;
                                    u64 m2915;
                                    u64 m2924;
                                    u32 m2910;
                                    u64 m2906;
                                    if (v597 == 0) {
                                        u64 r108 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v598 = At<u32>(locC0, 0x0);
                                        u32 v599 = At<u32>(a1, 0x38);
                                        if (!(v599 != 0)) {
                                            m2919 = v598;
                                            m2915 = r108;
                                            goto tail165;
                                        }
                                        m2910 = v598;
                                        m2906 = r108;
                                    } else {
                                        u64 v600 = At<u64>(a1, 0x20);
                                        u64 v601 = At<u64>(a1, 0x8);
                                        u64 t243 = (u64)((u8*)v600) + v601;
                                        u32 v602 = At<u32>((void*)t243, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v601 + 0x4;
                                        u64 v603 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v603 + 0x4;
                                        if (m53 == 0) {
                                            m2919 = v602;
                                            m2915 = m50;
                                            goto tail165;
                                        }
                                        m2910 = v602;
                                        m2906 = m50;
                                    }
                                    m2928 = m2910;
                                    m2924 = m2906;
                                    goto tail166;
                                    tail165:;
                                    {
                                        u32 t244 = (u32)__builtin_bswap32(m2919);
                                        m2928 = t244;
                                        m2924 = m2915;
                                    }
                                    tail166:;
                                    self->mUnk394 = m2928;
                                    m2960 = m2924;
                                } else {
                                    if (m27 != 0xA9B55C81u) {
                                        goto tail141;
                                    }
                                    u32 v604 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m2946;
                                    u32 m2955;
                                    u64 m2942;
                                    u64 m2951;
                                    u32 m2937;
                                    u64 m2933;
                                    if (v604 == 0) {
                                        u64 r109 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v605 = At<u32>(locC0, 0x0);
                                        u32 v606 = At<u32>(a1, 0x38);
                                        if (!(v606 != 0)) {
                                            m2946 = v605;
                                            m2942 = r109;
                                            goto tail167;
                                        }
                                        m2937 = v605;
                                        m2933 = r109;
                                    } else {
                                        u64 v607 = At<u64>(a1, 0x20);
                                        u64 v608 = At<u64>(a1, 0x8);
                                        u64 t245 = (u64)((u8*)v607) + v608;
                                        u32 v609 = At<u32>((void*)t245, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v608 + 0x4;
                                        u64 v610 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v610 + 0x4;
                                        if (m53 == 0) {
                                            m2946 = v609;
                                            m2942 = m50;
                                            goto tail167;
                                        }
                                        m2937 = v609;
                                        m2933 = m50;
                                    }
                                    m2955 = m2937;
                                    m2951 = m2933;
                                    goto tail168;
                                    tail167:;
                                    {
                                        u32 t246 = (u32)__builtin_bswap32(m2946);
                                        m2955 = t246;
                                        m2951 = m2942;
                                    }
                                    tail168:;
                                    self->mUnk3F4 = m2955;
                                    m2960 = m2951;
                                }
                                m3005 = m2960;
                            } else {
                                if (m27 == 0x9CBE2C01u) {
                                    u64 r110 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                    u64 v611 = At<u64>(locC0, 0x0);
                                    u64 v612 = At<u64>(locC0, 0x8);
                                    u64 v613 = At<u64>(loc0, 0x80);
                                    m3196 = v613;
                                    m3197 = v611;
                                    m3198 = v612;
                                    m3194 = r110;
                                    goto tail101;
                                }
                                u64 m2996;
                                if (m27 == 0xA4D1DA1Eu) {
                                    u32 v614 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m2982;
                                    u32 m2991;
                                    u64 m2978;
                                    u64 m2987;
                                    u32 m2973;
                                    u64 m2969;
                                    if (v614 == 0) {
                                        u64 r111 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v615 = At<u32>(locC0, 0x0);
                                        u32 v616 = At<u32>(a1, 0x38);
                                        if (!(v616 != 0)) {
                                            m2982 = v615;
                                            m2978 = r111;
                                            goto tail169;
                                        }
                                        m2973 = v615;
                                        m2969 = r111;
                                    } else {
                                        u64 v617 = At<u64>(a1, 0x20);
                                        u64 v618 = At<u64>(a1, 0x8);
                                        u64 t247 = (u64)((u8*)v617) + v618;
                                        u32 v619 = At<u32>((void*)t247, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v618 + 0x4;
                                        u64 v620 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v620 + 0x4;
                                        if (m53 == 0) {
                                            m2982 = v619;
                                            m2978 = m50;
                                            goto tail169;
                                        }
                                        m2973 = v619;
                                        m2969 = m50;
                                    }
                                    m2991 = m2973;
                                    m2987 = m2969;
                                    goto tail170;
                                    tail169:;
                                    {
                                        u32 t248 = (u32)__builtin_bswap32(m2982);
                                        m2991 = t248;
                                        m2987 = m2978;
                                    }
                                    tail170:;
                                    self->mUnk390 = m2991;
                                    m2996 = m2987;
                                } else {
                                    if (m27 != 0xA4DB0975u) {
                                        goto tail141;
                                    }
                                    u64 r112 = Fn_ReadVector3((locC0 + 0x0), a1);
                                    f32 v621 = At<f32>(locC0, 0x8);
                                    self->mUnk60 = v621;
                                    u64 v622 = At<u64>(locC0, 0x0);
                                    self->mUnk58 = v622;
                                    m2996 = r112;
                                }
                                m3005 = m2996;
                            }
                            m3122 = m3005;
                        } else {
                            u64 m3113;
                            if ((s32)m27 > (s32)0x8DCFFB8Au) {
                                u64 m3068;
                                if (m27 == 0x8DCFFB8Bu) {
                                    u32 v623 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m3027;
                                    u32 m3036;
                                    u64 m3023;
                                    u64 m3032;
                                    u32 m3018;
                                    u64 m3014;
                                    if (v623 == 0) {
                                        u64 r113 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v624 = At<u32>(locC0, 0x0);
                                        u32 v625 = At<u32>(a1, 0x38);
                                        if (!(v625 != 0)) {
                                            m3027 = v624;
                                            m3023 = r113;
                                            goto tail172;
                                        }
                                        m3018 = v624;
                                        m3014 = r113;
                                    } else {
                                        u64 v626 = At<u64>(a1, 0x20);
                                        u64 v627 = At<u64>(a1, 0x8);
                                        u64 t249 = (u64)((u8*)v626) + v627;
                                        u32 v628 = At<u32>((void*)t249, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v627 + 0x4;
                                        u64 v629 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v629 + 0x4;
                                        if (m53 == 0) {
                                            m3027 = v628;
                                            m3023 = m50;
                                            goto tail172;
                                        }
                                        m3018 = v628;
                                        m3014 = m50;
                                    }
                                    m3036 = m3018;
                                    m3032 = m3014;
                                    goto tail173;
                                    tail172:;
                                    {
                                        u32 t250 = (u32)__builtin_bswap32(m3027);
                                        m3036 = t250;
                                        m3032 = m3023;
                                    }
                                    tail173:;
                                    self->mUnk364 = m3036;
                                    m3068 = m3032;
                                } else {
                                    if (m27 == 0x959103FBu) {
                                        u64 r114 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                        u64 v630 = At<u64>(locC0, 0x0);
                                        u64 v631 = At<u64>(locC0, 0x8);
                                        u64 v632 = At<u64>(loc0, 0x68);
                                        m3196 = v632;
                                        m3197 = v630;
                                        m3198 = v631;
                                        m3194 = r114;
                                        goto tail101;
                                    }
                                    if (m27 != 0x9AA32D88u) {
                                        goto tail141;
                                    }
                                    u32 v633 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m3054;
                                    u32 m3063;
                                    u64 m3050;
                                    u64 m3059;
                                    u32 m3045;
                                    u64 m3041;
                                    if (v633 == 0) {
                                        u64 r115 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v634 = At<u32>(locC0, 0x0);
                                        u32 v635 = At<u32>(a1, 0x38);
                                        if (!(v635 != 0)) {
                                            m3054 = v634;
                                            m3050 = r115;
                                            goto tail174;
                                        }
                                        m3045 = v634;
                                        m3041 = r115;
                                    } else {
                                        u64 v636 = At<u64>(a1, 0x20);
                                        u64 v637 = At<u64>(a1, 0x8);
                                        u64 t251 = (u64)((u8*)v636) + v637;
                                        u32 v638 = At<u32>((void*)t251, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v637 + 0x4;
                                        u64 v639 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v639 + 0x4;
                                        if (m53 == 0) {
                                            m3054 = v638;
                                            m3050 = m50;
                                            goto tail174;
                                        }
                                        m3045 = v638;
                                        m3041 = m50;
                                    }
                                    m3063 = m3045;
                                    m3059 = m3041;
                                    goto tail175;
                                    tail174:;
                                    {
                                        u32 t252 = (u32)__builtin_bswap32(m3054);
                                        m3063 = t252;
                                        m3059 = m3050;
                                    }
                                    tail175:;
                                    self->mUnk3C4 = m3063;
                                    m3068 = m3059;
                                }
                                m3113 = m3068;
                            } else {
                                u64 m3104;
                                if (m27 == 0x84393805u) {
                                    u64 r116 = ((u64 (*)(void*, void*))Fn_ReadU32x4)((locC0 + 0x0), a1);
                                    f32 v640 = At<f32>(locC0, 0x8);
                                    f32 v641 = At<f32>(locC0, 0xC);
                                    u64 v642 = At<u64>(locC0, 0x0);
                                    At<u64>(self, 0x1FC) = v642;
                                    self->mUnk208 = v641;
                                    self->mUnk204 = v640;
                                    m3104 = r116;
                                } else {
                                    if (!(m27 == 0x8A4D4C24u)) {
                                        if (m27 != 0x8BD59119u) {
                                            goto tail141;
                                        } else {
                                            u64 r118 = Fn_ReadIdGuid16D604((locC0 + 0x0), a1);
                                            u64 v650 = At<u64>(locC0, 0x0);
                                            u64 v651 = At<u64>(locC0, 0x8);
                                            u64 v652 = At<u64>(loc0, 0x48);
                                            m3196 = v652;
                                            m3197 = v650;
                                            m3198 = v651;
                                            m3194 = r118;
                                            goto tail101;
                                        }
                                    }
                                    u32 v643 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(locC0, 0x0) = 0x0;
                                    u32 m3090;
                                    u32 m3099;
                                    u64 m3086;
                                    u64 m3095;
                                    u32 m3081;
                                    u64 m3077;
                                    if (v643 == 0) {
                                        u64 r117 = Fn_CInputStream_Read(a1, (locC0 + 0x0), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v644 = At<u32>(locC0, 0x0);
                                        u32 v645 = At<u32>(a1, 0x38);
                                        if (!(v645 != 0)) {
                                            m3090 = v644;
                                            m3086 = r117;
                                            goto tail176;
                                        }
                                        m3081 = v644;
                                        m3077 = r117;
                                    } else {
                                        u64 v646 = At<u64>(a1, 0x20);
                                        u64 v647 = At<u64>(a1, 0x8);
                                        u64 t253 = (u64)((u8*)v646) + v647;
                                        u32 v648 = At<u32>((void*)t253, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v647 + 0x4;
                                        u64 v649 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v649 + 0x4;
                                        if (m53 == 0) {
                                            m3090 = v648;
                                            m3086 = m50;
                                            goto tail176;
                                        }
                                        m3081 = v648;
                                        m3077 = m50;
                                    }
                                    m3099 = m3081;
                                    m3095 = m3077;
                                    goto tail177;
                                    tail176:;
                                    {
                                        u32 t254 = (u32)__builtin_bswap32(m3090);
                                        m3099 = t254;
                                        m3095 = m3086;
                                    }
                                    tail177:;
                                    self->mUnk374 = m3099;
                                    m3104 = m3095;
                                }
                                m3113 = m3104;
                            }
                            m3122 = m3113;
                        }
                        m3131 = m3122;
                    }
                    m3168 = m3131;
                    goto tail178;
                    tail141:;
                    {
                        u64 v653 = At<u64>(a1, 0x8);
                        u64 m3151;
                        u64 m3148;
                        u64 m3158;
                        if (m54 == 0) {
                            m3151 = v653;
                            m3148 = m50;
                            goto tail179;
                        }
                        {
                            u64 v654 = At<u64>(a1, 0x10);
                            u64 m3142;
                            u64 l24 = (u64)m54;
                            u64 l25 = v653;
                            for (;;) {
                                u64 t255 = (u64)(v654 - l25);
                                u64 t256 = (u64)((l24 < t255) ? l24 : t255);
                                if (t256 == 0) {
                                    u64 v655 = At<u64>(a1, 0x0);
                                    u64 v656 = At<u64>((void*)v655, 0x20);
                                    u64 r119 = ((u64 (*)(void*, u64))v656)(a1, l24);
                                    if ((((u32)r119 >> 0) & 1) != 0) {
                                        m3151 = l25;
                                        m3148 = r119;
                                        goto tail179;
                                    } else {
                                        m3142 = r119;
                                        break;
                                    }
                                } else {
                                    u64 t257 = (u64)(t256 + l25);
                                    u64 t258 = (u64)(l24 - t256);
                                    if (l24 != t256) {
                                        u64 nl24 = t258;
                                        u64 nl25 = t257;
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        m3151 = t257;
                                        m3148 = m50;
                                        goto tail179;
                                    }
                                }
                            }
                            m3158 = m3142;
                            goto tail180;
                        }
                        tail179:;
                        {
                            u64 v657 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = m3151;
                            u64 t259 = (u64)(v657 + (u64)m54);
                            At<u64>(a1, 0x30) = t259;
                            m3158 = m3148;
                        }
                        tail180:;
                        m3168 = m3158;
                    }
                    tail178:;
                    m3183 = m3168;
                }
                m3207 = m3183;
                goto tail181;
                tail101:;
                {
                    At<u64>((void*)m3196, 0x0) = m3197;
                    At<u64>((void*)m3196, 0x8) = m3198;
                    u32 v658 = At<u32>(locC0, 0x10);
                    At<u32>((void*)m3196, 0x10) = v658;
                    m3207 = m3194;
                }
                tail181:;
                m3222 = m3207;
            }
            m3241 = m3222;
            goto tail182;
            tail2:;
            {
                u64 r120 = Fn_710053A930(m3230, a1, a2);
                m3241 = r120;
            }
            tail182:;
            u32 t260 = (u32)((u32)l1 + 0x1u);
            if (t260 != t2) {
                u64 nl0 = m3241;
                u64 nl1 = (u64)t260;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m3257 = m3241;
                break;
            }
        }
        m3278 = m3257;
    }
    return m3278;
}
