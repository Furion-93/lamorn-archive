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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013D3444[] __asm__("g_71013D3444");
extern u8 G_71013D345C[] __asm__("g_71013D345C");
extern u8 G_71013D3888[] __asm__("g_71013D3888");
extern u8 G_71013D38C0[] __asm__("g_71013D38C0");
extern u8 G_71013D3950[] __asm__("g_71013D3950");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_71003628D0(void*, void*, u64) __asm__("Fn_71003628D0");
Pair2 Fn_7100677F10(u64, void*, u64, u64) __asm__("Fn_7100677F10");
Pair2 Fn_7100678174(u64, u64) __asm__("Fn_7100678174");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64, u64, f32, f32, f32, f32) __asm__("_Z4FreePv");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
u64 Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnamPKcPv");

struct Obj675F18 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    u8 mPad9C[0xA4];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u32 mUnk154;  // 0x154
    u64 mUnk158;  // 0x158
    u8 mPad160[0x10];
    u32 mUnk170;  // 0x170
    u32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u8 mPad180[0x10];
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x10];
    u32 mUnk1B0;  // 0x1B0
    u32 mUnk1B4;  // 0x1B4
    u64 mUnk1B8;  // 0x1B8
    u32 mUnk1C0;  // 0x1C0
    u32 mUnk1C4;  // 0x1C4
    u32 mUnk1C8;  // 0x1C8
    u32 mUnk1CC;  // 0x1CC
    u8 mPad1D0[0x4];
    u32 mUnk1D4;  // 0x1D4
    u8 mPad1D8[0x8];
    u32 mUnk1E0;  // 0x1E0
    u32 mUnk1E4;  // 0x1E4
    u8 mPad1E8[0x4];
    u32 mUnk1EC;  // 0x1EC
    u32 mUnk1F0;  // 0x1F0
    u32 mUnk1F4;  // 0x1F4
    u8 mPad1F8[0x8];
    u32 mUnk200;  // 0x200
    u32 mUnk204;  // 0x204
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x2];
    u8 mUnk20E;  // 0x20E
    u8 mPad20F[0x3];
    u8 mUnk212;  // 0x212
    u8 mPad213[0x3];
    u8 mUnk216;  // 0x216
    u8 mPad217[0x1];
    u8 mUnk218;  // 0x218
    u8 mPad219[0x1];
    u8 mUnk21A;  // 0x21A
    u8 mPad21B[0x3];
    u8 mUnk21E;  // 0x21E
    u8 mUnk21F;  // 0x21F
    u8 mPad220[0x2];
    u8 mUnk222;  // 0x222
    u8 mUnk223;  // 0x223
    u8 mUnk224;  // 0x224
    u8 mUnk225;  // 0x225
    u8 mUnk226;  // 0x226
    u8 mUnk227;  // 0x227
    u8 mUnk228;  // 0x228
    u8 mUnk229;  // 0x229
    u8 mUnk22A;  // 0x22A
    u8 mUnk22B;  // 0x22B
    u8 mUnk22C;  // 0x22C
    u8 mUnk22D;  // 0x22D
    u8 mUnk22E;  // 0x22E
    u8 mUnk22F;  // 0x22F
    u8 mUnk230;  // 0x230
};

u64 Init675F18(Obj675F18* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_ZN14CTextComponent11DeserializeEP12ObjectReader");

// 0x7100675F18
u64 Init675F18(Obj675F18* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x80) = a2;
    At<u16>(frame, 0x98) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
        u32 v1 = (u32)At<u16>(frame, 0x98);
        m16 = v1;
        m8 = r0;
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
    u64 m1747;
    if (t2 == 0) {
        m1747 = m8;
    } else {
        At<void*>(frame, 0x68) = (u8*)self + 0x180;
        At<void*>(frame, 0x70) = (u8*)self + 0x1A0;
        At<void*>(frame, 0x28) = (u8*)self + 0x160;
        At<void*>(frame, 0x78) = (u8*)self + 0x140;
        At<void*>(frame, 0x58) = (u8*)self + 0x100;
        At<void*>(frame, 0x60) = (u8*)self + 0x128;
        At<void*>(frame, 0x48) = (u8*)self + 0xD8;
        At<void*>(frame, 0x50) = (u8*)self + 0xEC;
        At<void*>(frame, 0x18) = (u8*)self + 0xC4;
        At<void*>(frame, 0x20) = (u8*)self + 0x114;
        At<void*>(frame, 0x30) = (u8*)self + 0x9C;
        At<void*>(frame, 0x38) = (frame + 0xA8);
        At<void*>(frame, 0x40) = (u8*)self + 0xB0;
        u64 m1726;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x98) = 0x0;
            u32 m25;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m24;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x98), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(frame, 0x98);
                m25 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
                m24 = 0x0;
                m22 = xj1_0;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m25 = v11;
                m18 = 0.0f;
                m19 = 0.0f;
                m20 = 0.0f;
                m21 = 0.0f;
                m24 = l1;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m28;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m25);
                m28 = t4;
            } else {
                m28 = m25;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x98) = 0x0;
            u32 m37;
            u32 m38;
            f32 m29;
            f32 m30;
            f32 m31;
            f32 m32;
            u64 m36;
            u64 m33;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x98), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(frame, 0x98);
                u32 v16 = At<u32>(a1, 0x38);
                m37 = v16;
                m38 = v15;
                m29 = r2.f0;
                m30 = r2.f1;
                m31 = r2.f2;
                m32 = r2.f3;
                m36 = 0x0;
                m33 = xj2_0;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m37 = v13;
                m38 = v19;
                m29 = m18;
                m30 = m19;
                m31 = m20;
                m32 = m21;
                m36 = m24;
                m33 = m22;
            }
            u32 m39;
            if (m37 == 0) {
                u32 t6 = (u32)(u32)(((m38 >> 8) & 0x00FF00FF) | ((m38 & 0x00FF00FF) << 8));
                m39 = t6;
            } else {
                m39 = m38;
            }
            void* m1703;
            u64 m1710;
            u64 m1713;
            u64 m1691;
            u64 m1694;
            if ((s32)m28 <= (s32)0x18715D9Bu) {
                void* m676;
                u64 m683;
                u64 m686;
                u64 m665;
                u64 m668;
                if ((s32)m28 <= (s32)0xBC65B912u) {
                    u64 m307;
                    u64 m310;
                    u64 m290;
                    u64 m293;
                    if ((s32)m28 <= (s32)0x9BCEFD82u) {
                        u64 m102;
                        u64 m105;
                        if ((s32)m28 > (s32)0x8A02C28Cu) {
                            u64 m46;
                            u64 m47;
                            u64 m48;
                            u64 m44;
                            u64 m53;
                            if (m28 == 0x8A02C28Du) {
                                u64 r3 = Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                u64 v21 = At<u64>(frame, 0x98);
                                u64 v22 = At<u64>(frame, 0xA0);
                                u64 v23 = At<u64>(frame, 0x20);
                                m46 = v23;
                                m47 = v21;
                                m48 = v22;
                                m44 = r3;
                                goto tail4;
                            } else {
                                if (m28 != 0x90379302u) {
                                    goto tail2;
                                } else {
                                    u64 r4 = Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                    u64 v24 = At<u64>(frame, 0x98);
                                    u64 v25 = At<u64>(frame, 0xA0);
                                    u64 v26 = At<u64>(frame, 0x18);
                                    m46 = v26;
                                    m47 = v24;
                                    m48 = v25;
                                    m44 = r4;
                                    goto tail4;
                                }
                            }
                            tail4:;
                            {
                                At<u64>((void*)m46, 0x0) = m47;
                                At<u64>((void*)m46, 0x8) = m48;
                                u32 v27 = At<u32>(frame, 0xA8);
                                At<u32>((void*)m46, 0x10) = v27;
                                m53 = m44;
                            }
                            m102 = m53;
                            m105 = 0x0;
                        } else {
                            u64 m92;
                            u64 m95;
                            if (m28 == 0x875DB4F2u) {
                                u32 v28 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x98) = 0x0;
                                u32 m66;
                                u64 m62;
                                u64 m65;
                                if (v28 == 0) {
                                    u64 r5 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v29 = (u32)At<u8>(frame, 0x98);
                                    m66 = v29;
                                    m62 = r5;
                                    m65 = 0x0;
                                } else {
                                    u64 v30 = At<u64>(a1, 0x20);
                                    u64 v31 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v30) + v31;
                                    u32 v32 = (u32)At<u8>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                                    u64 v33 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                                    m66 = v32;
                                    m62 = m33;
                                    m65 = m36;
                                }
                                u32 t8 = (u32)((m66 != 0x0u) ? 1 : 0);
                                self->mUnk223 = (u8)t8;
                                m92 = m62;
                                m95 = m65;
                            } else {
                                u64 m82;
                                u64 m85;
                                if (m28 != 0x89F3CAEBu) {
                                    if (m28 != 0x8427539Fu) {
                                        goto tail2;
                                    }
                                    u64 r6 = Fn_ReadU32x4((frame + 0x98), a1);
                                    f32 v34 = At<f32>(frame, 0xA0);
                                    f32 v35 = At<f32>(frame, 0xA4);
                                    self->mUnk58 = v34;
                                    self->mUnk5C = v35;
                                    u64 v36 = At<u64>(frame, 0x98);
                                    self->mUnk50 = v36;
                                    m82 = r6;
                                    m85 = 0x0;
                                } else {
                                    u32 v37 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m76;
                                    u64 m72;
                                    u64 m75;
                                    if (v37 == 0) {
                                        u64 r7 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v38 = (u32)At<u8>(frame, 0x98);
                                        m76 = v38;
                                        m72 = r7;
                                        m75 = 0x0;
                                    } else {
                                        u64 v39 = At<u64>(a1, 0x20);
                                        u64 v40 = At<u64>(a1, 0x8);
                                        u64 t9 = (u64)((u8*)v39) + v40;
                                        u32 v41 = (u32)At<u8>((void*)t9, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v40 + 0x1;
                                        u64 v42 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v42 + 0x1;
                                        m76 = v41;
                                        m72 = m33;
                                        m75 = m36;
                                    }
                                    u32 t10 = (u32)((m76 != 0x0u) ? 1 : 0);
                                    self->mUnk21A = (u8)t10;
                                    m82 = m72;
                                    m85 = m75;
                                }
                                m92 = m82;
                                m95 = m85;
                            }
                            m102 = m92;
                            m105 = m95;
                        }
                        m290 = m102;
                        m293 = m105;
                    } else {
                        u64 m275;
                        u64 m278;
                        if ((s32)m28 <= (s32)0xA594FE2Du) {
                            u64 m156;
                            u64 m159;
                            if (m28 != 0x9F324B44u) {
                                if (m28 != 0x9BCEFD83u) {
                                    if (m28 != 0xA5346CF7u) {
                                        goto tail2;
                                    } else {
                                        m676 = (u8*)self + 0x21B;
                                        goto tail1;
                                    }
                                }
                                u64 r8 = Fn_ReadU32x4((frame + 0x98), a1);
                                f32 v43 = At<f32>(frame, 0xA0);
                                f32 v44 = At<f32>(frame, 0xA4);
                                self->mUnk38 = v43;
                                self->mUnk3C = v44;
                                u64 v45 = At<u64>(frame, 0x98);
                                self->mUnk30 = v45;
                                m156 = r8;
                                m159 = 0x0;
                            } else {
                                u32 v46 = self->mUnk190;
                                u64 v47 = At<u64>(frame, 0x68);
                                u64 v48 = At<u64>(frame, 0x80);
                                Pair2 p9 = Fn_7100677F10(v47, a1, v48, (u64)v46);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                u64 m144;
                                u64 m147;
                                if ((u32)r9 == 0) {
                                    m144 = r9;
                                    m147 = 0x0;
                                } else {
                                    u64 m132;
                                    u64 m135;
                                    u64 l3 = r9;
                                    u64 l4 = y9;
                                    u64 l5 = 0x0;
                                    u64 l6 = (u64)(u32)r9;
                                    for (;;) {
                                        u32 v49 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x98) = 0x0;
                                        u32 m115;
                                        f32 m108;
                                        f32 m109;
                                        f32 m110;
                                        f32 m111;
                                        u64 m112;
                                        u64 m113;
                                        u64 m114;
                                        if (v49 == 0) {
                                            Floats4f r10 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x98), 0x4, 0x0);
                                            u64 xj10_0 = JUNK_X(0);
                                            u64 xj10_1 = JUNK_X(1);
                                            u32 v50 = At<u32>(frame, 0x98);
                                            m115 = v50;
                                            m108 = r10.f0;
                                            m109 = r10.f1;
                                            m110 = r10.f2;
                                            m111 = r10.f3;
                                            m112 = xj10_0;
                                            m113 = xj10_1;
                                            m114 = 0x0;
                                        } else {
                                            u64 v51 = At<u64>(a1, 0x20);
                                            u64 v52 = At<u64>(a1, 0x8);
                                            u64 t11 = (u64)((u8*)v51) + v52;
                                            u32 v53 = At<u32>((void*)t11, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v52 + 0x4;
                                            u64 v54 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v54 + 0x4;
                                            m115 = v53;
                                            m108 = 0.0f;
                                            m109 = 0.0f;
                                            m110 = 0.0f;
                                            m111 = 0.0f;
                                            m112 = l3;
                                            m113 = l4;
                                            m114 = l5;
                                        }
                                        u32 v55 = At<u32>(a1, 0x38);
                                        u32 m118;
                                        if (v55 == 0) {
                                            u32 t12 = (u32)__builtin_bswap32(m115);
                                            m118 = t12;
                                        } else {
                                            m118 = m115;
                                        }
                                        u32 v56 = self->mUnk190;
                                        u32 v57 = self->mUnk194;
                                        u32 m126;
                                        u64 m123;
                                        u64 m124;
                                        u64 m125;
                                        if ((s32)v56 >= (s32)v57) {
                                            u64 v58 = At<u64>(frame, 0x68);
                                            u32 t13 = (u32)(v57 << 1);
                                            u32 t14 = (u32)((v57 == 0x0u) ? 0x4u : t13);
                                            u64 t15 = (u64)(s32)t14;
                                            Pair2 p11 = Fn_7100678174(v58, t15);
                                            u64 r11 = p11.x;
                                            u64 y11 = p11.y;
                                            u32 v59 = self->mUnk190;
                                            m126 = v59;
                                            m123 = r11;
                                            m124 = y11;
                                            m125 = 0x0;
                                        } else {
                                            m126 = v56;
                                            m123 = m112;
                                            m124 = m113;
                                            m125 = m114;
                                        }
                                        u64 v60 = self->mUnk198;
                                        u32 t16 = (u32)(m126 + 0x1u);
                                        u32 t17 = (u32)((u32)l6 - 0x1u);
                                        self->mUnk190 = t16;
                                        u64 t18 = (u64)&((f32*)(v60))[(u64)(s32)m126];
                                        At<u32>((void*)t18, 0x0) = m118;
                                        if ((u32)l6 != 0x1u) {
                                            u64 nl3 = m123;
                                            u64 nl4 = m124;
                                            u64 nl5 = m125;
                                            u64 nl6 = (u64)t17;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            m132 = m123;
                                            m135 = m125;
                                            break;
                                        }
                                    }
                                    m144 = m132;
                                    m147 = m135;
                                }
                                m156 = m144;
                                m159 = m147;
                            }
                            m275 = m156;
                            m278 = m159;
                        } else {
                            u64 m262;
                            u64 m265;
                            if ((s32)m28 > (s32)0xB5AE8376u) {
                                u64 m199;
                                u64 m202;
                                if ((s32)m28 <= (s32)0xB94FE2B1u) {
                                    if (m28 != 0xB5AE8377u) {
                                        if (m28 != 0xB708E46Du) {
                                            goto tail2;
                                        } else {
                                            m676 = (u8*)self + 0x213;
                                            goto tail1;
                                        }
                                    }
                                    u32 v61 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m172;
                                    u64 m168;
                                    u64 m171;
                                    if (v61 == 0) {
                                        u64 r12 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v62 = (u32)At<u8>(frame, 0x98);
                                        m172 = v62;
                                        m168 = r12;
                                        m171 = 0x0;
                                    } else {
                                        u64 v63 = At<u64>(a1, 0x20);
                                        u64 v64 = At<u64>(a1, 0x8);
                                        u64 t19 = (u64)((u8*)v63) + v64;
                                        u32 v65 = (u32)At<u8>((void*)t19, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v64 + 0x1;
                                        u64 v66 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v66 + 0x1;
                                        m172 = v65;
                                        m168 = m33;
                                        m171 = m36;
                                    }
                                    u32 t20 = (u32)((m172 != 0x0u) ? 1 : 0);
                                    self->mUnk22D = (u8)t20;
                                    m199 = m168;
                                    m202 = m171;
                                } else {
                                    u64 m189;
                                    u64 m192;
                                    if (m28 != 0xB94FE2B2u) {
                                        if (m28 != 0xB95B016Eu) {
                                            goto tail2;
                                        }
                                        u64 r13 = Fn_ReadU32x4((frame + 0x98), a1);
                                        f32 v67 = At<f32>(frame, 0xA0);
                                        f32 v68 = At<f32>(frame, 0xA4);
                                        self->mUnk48 = v67;
                                        self->mUnk4C = v68;
                                        u64 v69 = At<u64>(frame, 0x98);
                                        self->mUnk40 = v69;
                                        m189 = r13;
                                        m192 = 0x0;
                                    } else {
                                        u32 v70 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x98) = 0x0;
                                        u32 m182;
                                        u32 m183;
                                        u64 m178;
                                        u64 m181;
                                        if (v70 == 0) {
                                            u64 r14 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v71 = At<u32>(frame, 0x98);
                                            u32 v72 = At<u32>(a1, 0x38);
                                            m182 = v72;
                                            m183 = v71;
                                            m178 = r14;
                                            m181 = 0x0;
                                        } else {
                                            u64 v73 = At<u64>(a1, 0x20);
                                            u64 v74 = At<u64>(a1, 0x8);
                                            u64 t21 = (u64)((u8*)v73) + v74;
                                            u32 v75 = At<u32>((void*)t21, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v74 + 0x4;
                                            u64 v76 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v76 + 0x4;
                                            m182 = m37;
                                            m183 = v75;
                                            m178 = m33;
                                            m181 = m36;
                                        }
                                        u32 m184;
                                        if (m182 == 0) {
                                            u32 t22 = (u32)__builtin_bswap32(m183);
                                            m184 = t22;
                                        } else {
                                            m184 = m183;
                                        }
                                        self->mUnk1E4 = m184;
                                        m189 = m178;
                                        m192 = m181;
                                    }
                                    m199 = m189;
                                    m202 = m192;
                                }
                                m262 = m199;
                                m265 = m202;
                            } else {
                                u64 m249;
                                u64 m252;
                                if ((s32)m28 <= (s32)0xB3E70D13u) {
                                    u64 m219;
                                    u64 m222;
                                    if (m28 != 0xA8EC2206u) {
                                        if (!(m28 != 0xA594FE2Eu)) {
                                            m1703 = (u8*)self + 0x1DC;
                                            goto tail0;
                                        }
                                        if (m28 != 0xB0ABFFDFu) {
                                            goto tail2;
                                        }
                                        u64 r15 = Fn_ReadU32x4((frame + 0x98), a1);
                                        f32 v77 = At<f32>(frame, 0xA0);
                                        f32 v78 = At<f32>(frame, 0xA4);
                                        self->mUnk68 = v77;
                                        self->mUnk6C = v78;
                                        u64 v79 = At<u64>(frame, 0x98);
                                        self->mUnk60 = v79;
                                        m219 = r15;
                                        m222 = 0x0;
                                    } else {
                                        u32 v80 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x98) = 0x0;
                                        u32 m213;
                                        u64 m209;
                                        u64 m212;
                                        if (v80 == 0) {
                                            u64 r16 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v81 = (u32)At<u8>(frame, 0x98);
                                            m213 = v81;
                                            m209 = r16;
                                            m212 = 0x0;
                                        } else {
                                            u64 v82 = At<u64>(a1, 0x20);
                                            u64 v83 = At<u64>(a1, 0x8);
                                            u64 t23 = (u64)((u8*)v82) + v83;
                                            u32 v84 = (u32)At<u8>((void*)t23, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v83 + 0x1;
                                            u64 v85 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v85 + 0x1;
                                            m213 = v84;
                                            m209 = m33;
                                            m212 = m36;
                                        }
                                        u32 t24 = (u32)((m213 != 0x0u) ? 1 : 0);
                                        self->mUnk216 = (u8)t24;
                                        m219 = m209;
                                        m222 = m212;
                                    }
                                    m249 = m219;
                                    m252 = m222;
                                } else {
                                    if (m28 != 0xB3E70D14u) {
                                        goto tail2;
                                    }
                                    u32 v86 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x98) = 0x0;
                                    u32 m233;
                                    u32 m234;
                                    u64 m232;
                                    u64 m229;
                                    if (v86 == 0) {
                                        u64 r17 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v87 = At<u32>(frame, 0x98);
                                        u32 v88 = At<u32>(a1, 0x38);
                                        m233 = v88;
                                        m234 = v87;
                                        m232 = 0x0;
                                        m229 = r17;
                                    } else {
                                        u64 v89 = At<u64>(a1, 0x20);
                                        u64 v90 = At<u64>(a1, 0x8);
                                        u64 t25 = (u64)((u8*)v89) + v90;
                                        u32 v91 = At<u32>((void*)t25, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v90 + 0x4;
                                        u64 v92 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v92 + 0x4;
                                        m233 = m37;
                                        m234 = v91;
                                        m232 = m36;
                                        m229 = m33;
                                    }
                                    u32 m235;
                                    if (m233 == 0) {
                                        u32 t26 = (u32)__builtin_bswap32(m234);
                                        m235 = t26;
                                    } else {
                                        m235 = m234;
                                    }
                                    u64 m241;
                                    u64 m237;
                                    u64 l7 = 0x3;
                                    u64 l8 = m232;
                                    u64 l9 = (u64)(u64)G_71013D3444;
                                    for (;;) {
                                        u64 t27 = (u64)(l7 >> 1);
                                        u64 t28 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                                        u64 t29 = (u64)(l7 + t28);
                                        u64 t30 = (u64)&((u64*)(l9))[t27];
                                        u32 v93 = At<u32>((void*)t30, 0x0);
                                        u64 t31 = (u64)((v93 < m235) ? t29 : t27);
                                        u64 t32 = (u64)((v93 < m235) ? (u64)((u64)t30 + 0x8) : l9);
                                        if ((s64)t31 > (s64)0x0ull) {
                                            u64 nl7 = t31;
                                            u64 nl8 = t27;
                                            u64 nl9 = t32;
                                            l7 = nl7;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m241 = t32;
                                            m237 = t27;
                                            break;
                                        }
                                    }
                                    u32 m244;
                                    if (m241 == (u64)(u64)G_71013D345C) {
                                        goto tail10;
                                    }
                                    {
                                        u32 v94 = At<u32>((void*)m241, 0x0);
                                        if (v94 > m235) {
                                            goto tail10;
                                        }
                                        u32 v95 = At<u32>((void*)m241, 0x4);
                                        m244 = v95;
                                        goto tail11;
                                    }
                                    tail10:;
                                    {
                                        m244 = 0x0;
                                    }
                                    tail11:;
                                    self->mUnk200 = m244;
                                    m249 = m229;
                                    m252 = m237;
                                }
                                m262 = m249;
                                m265 = m252;
                            }
                            m275 = m262;
                            m278 = m265;
                        }
                        m290 = m275;
                        m293 = m278;
                    }
                    m307 = m290;
                    m310 = m293;
                    goto tail12;
                    tail2:;
                    {
                        u64 r18 = Fn_CInputStream_Skip(a1, (u64)m39);
                        m307 = r18;
                        m310 = 0x0;
                    }
                    tail12:;
                    m665 = m307;
                    m668 = m310;
                } else {
                    u64 m655;
                    u64 m658;
                    if ((s32)m28 > (s32)0xEA16C23Au) {
                        u64 m456;
                        u64 m459;
                        u64 m444;
                        u64 m447;
                        if ((s32)m28 <= (s32)0x75C41FCu) {
                            u64 m404;
                            u64 m407;
                            if ((s32)m28 > (s32)0x39E147Au) {
                                u64 m332;
                                u64 m335;
                                if (m28 != 0x3AB92FFu) {
                                    if (m28 != 0x6298822u) {
                                        if (m28 != 0x39E147Bu) {
                                            goto tail14;
                                        } else {
                                            m676 = (u8*)self + 0x211;
                                            goto tail1;
                                        }
                                    }
                                    u32 v96 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m326;
                                    u64 m322;
                                    u64 m325;
                                    if (v96 == 0) {
                                        u64 r19 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v97 = (u32)At<u8>(frame, 0x98);
                                        m326 = v97;
                                        m322 = r19;
                                        m325 = 0x0;
                                    } else {
                                        u64 v98 = At<u64>(a1, 0x20);
                                        u64 v99 = At<u64>(a1, 0x8);
                                        u64 t33 = (u64)((u8*)v98) + v99;
                                        u32 v100 = (u32)At<u8>((void*)t33, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v99 + 0x1;
                                        u64 v101 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v101 + 0x1;
                                        m326 = v100;
                                        m322 = m33;
                                        m325 = m36;
                                    }
                                    u32 t34 = (u32)((m326 != 0x0u) ? 1 : 0);
                                    self->mUnk22E = (u8)t34;
                                    m332 = m322;
                                    m335 = m325;
                                } else {
                                    u64 r20 = Fn_ReadU32x4((frame + 0x98), a1);
                                    f32 v102 = At<f32>(frame, 0xA0);
                                    f32 v103 = At<f32>(frame, 0xA4);
                                    self->mUnk78 = v102;
                                    self->mUnk7C = v103;
                                    u64 v104 = At<u64>(frame, 0x98);
                                    self->mUnk70 = v104;
                                    m332 = r20;
                                    m335 = 0x0;
                                }
                                m404 = m332;
                                m407 = m335;
                            } else {
                                u64 m394;
                                u64 m397;
                                if ((s32)m28 <= (s32)0xFB11D2B7u) {
                                    u64 m353;
                                    u64 m356;
                                    if ((s32)m28 <= (s32)0xF5EF62C0u) {
                                        if (!(m28 == 0xEAD2F5B3u)) {
                                            if (m28 != 0xEE10EE67u) {
                                                if (m28 != 0xEA16C23Bu) {
                                                    goto tail14;
                                                } else {
                                                    m676 = (u8*)self + 0x221;
                                                    goto tail1;
                                                }
                                            } else {
                                                m676 = (u8*)self + 0x220;
                                                goto tail1;
                                            }
                                        }
                                        u64 v105 = At<u64>(frame, 0x80);
                                        u64 r21 = Fn_71003628D0((u8*)self + 0x1E8, a1, v105);
                                        m353 = r21;
                                        m356 = 0x0;
                                    } else {
                                        if (m28 != 0xF5EF62C1u) {
                                            goto tail14;
                                        }
                                        u32 v106 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x98) = 0x0;
                                        u32 m346;
                                        u32 m347;
                                        u64 m342;
                                        u64 m345;
                                        if (v106 == 0) {
                                            u64 r22 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v107 = At<u32>(frame, 0x98);
                                            u32 v108 = At<u32>(a1, 0x38);
                                            m346 = v108;
                                            m347 = v107;
                                            m342 = r22;
                                            m345 = 0x0;
                                        } else {
                                            u64 v109 = At<u64>(a1, 0x20);
                                            u64 v110 = At<u64>(a1, 0x8);
                                            u64 t35 = (u64)((u8*)v109) + v110;
                                            u32 v111 = At<u32>((void*)t35, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v110 + 0x4;
                                            u64 v112 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v112 + 0x4;
                                            m346 = m37;
                                            m347 = v111;
                                            m342 = m33;
                                            m345 = m36;
                                        }
                                        u32 m348;
                                        if (m346 == 0) {
                                            u32 t36 = (u32)__builtin_bswap32(m347);
                                            m348 = t36;
                                        } else {
                                            m348 = m347;
                                        }
                                        self->mUnk208 = m348;
                                        m353 = m342;
                                        m356 = m345;
                                    }
                                    m394 = m353;
                                    m397 = m356;
                                } else {
                                    u64 m384;
                                    u64 m387;
                                    if (m28 != 0xFB3B00EFu) {
                                        if (m28 != 0xFB11D2B8u) {
                                            goto tail14;
                                        }
                                        u32 v113 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x98) = 0x0;
                                        u32 m367;
                                        u64 m363;
                                        u64 m366;
                                        if (v113 == 0) {
                                            u64 r23 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v114 = (u32)At<u8>(frame, 0x98);
                                            m367 = v114;
                                            m363 = r23;
                                            m366 = 0x0;
                                        } else {
                                            u64 v115 = At<u64>(a1, 0x20);
                                            u64 v116 = At<u64>(a1, 0x8);
                                            u64 t37 = (u64)((u8*)v115) + v116;
                                            u32 v117 = (u32)At<u8>((void*)t37, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v116 + 0x1;
                                            u64 v118 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v118 + 0x1;
                                            m367 = v117;
                                            m363 = m33;
                                            m366 = m36;
                                        }
                                        u32 t38 = (u32)((m367 != 0x0u) ? 1 : 0);
                                        self->mUnk224 = (u8)t38;
                                        m384 = m363;
                                        m387 = m366;
                                    } else {
                                        u32 v119 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x98) = 0x0;
                                        u32 m377;
                                        u32 m378;
                                        u64 m373;
                                        u64 m376;
                                        if (v119 == 0) {
                                            u64 r24 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v120 = At<u32>(frame, 0x98);
                                            u32 v121 = At<u32>(a1, 0x38);
                                            m377 = v121;
                                            m378 = v120;
                                            m373 = r24;
                                            m376 = 0x0;
                                        } else {
                                            u64 v122 = At<u64>(a1, 0x20);
                                            u64 v123 = At<u64>(a1, 0x8);
                                            u64 t39 = (u64)((u8*)v122) + v123;
                                            u32 v124 = At<u32>((void*)t39, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v123 + 0x4;
                                            u64 v125 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v125 + 0x4;
                                            m377 = m37;
                                            m378 = v124;
                                            m373 = m33;
                                            m376 = m36;
                                        }
                                        u32 m379;
                                        if (m377 == 0) {
                                            u32 t40 = (u32)__builtin_bswap32(m378);
                                            m379 = t40;
                                        } else {
                                            m379 = m378;
                                        }
                                        self->mUnk1EC = m379;
                                        m384 = m373;
                                        m387 = m376;
                                    }
                                    m394 = m384;
                                    m397 = m387;
                                }
                                m404 = m394;
                                m407 = m397;
                            }
                            m444 = m404;
                            m447 = m407;
                        } else {
                            u64 m434;
                            u64 m437;
                            if (m28 != 0x75C41FDu) {
                                u64 m424;
                                u64 m427;
                                if (m28 != 0x157EE10Bu) {
                                    if (m28 != 0x18627C61u) {
                                        goto tail14;
                                    }
                                    u32 v126 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m418;
                                    u64 m414;
                                    u64 m417;
                                    if (v126 == 0) {
                                        u64 r25 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v127 = (u32)At<u8>(frame, 0x98);
                                        m418 = v127;
                                        m414 = r25;
                                        m417 = 0x0;
                                    } else {
                                        u64 v128 = At<u64>(a1, 0x20);
                                        u64 v129 = At<u64>(a1, 0x8);
                                        u64 t41 = (u64)((u8*)v128) + v129;
                                        u32 v130 = (u32)At<u8>((void*)t41, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v129 + 0x1;
                                        u64 v131 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v131 + 0x1;
                                        m418 = v130;
                                        m414 = m33;
                                        m417 = m36;
                                    }
                                    u32 t42 = (u32)((m418 != 0x0u) ? 1 : 0);
                                    self->mUnk227 = (u8)t42;
                                    m424 = m414;
                                    m427 = m417;
                                } else {
                                    u64 r26 = Fn_ReadVector3((frame + 0x98), a1);
                                    f32 v132 = At<f32>(frame, 0xA0);
                                    self->mUnk88 = v132;
                                    u64 v133 = At<u64>(frame, 0x98);
                                    self->mUnk80 = v133;
                                    m424 = r26;
                                    m427 = 0x0;
                                }
                                m434 = m424;
                                m437 = m427;
                            } else {
                                u64 r27 = Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                u64 v134 = At<u64>(frame, 0x98);
                                u64 v135 = At<u64>(frame, 0xA0);
                                u64 v136 = At<u64>(frame, 0x48);
                                At<u64>((void*)v136, 0x0) = v134;
                                At<u64>((void*)v136, 0x8) = v135;
                                u32 v137 = At<u32>(frame, 0xA8);
                                At<u32>((void*)v136, 0x10) = v137;
                                m434 = r27;
                                m437 = 0x0;
                            }
                            m444 = m434;
                            m447 = m437;
                        }
                        m456 = m444;
                        m459 = m447;
                        goto tail19;
                        tail14:;
                        {
                            u64 r28 = Fn_CInputStream_Skip(a1, (u64)m39);
                            m456 = r28;
                            m459 = 0x0;
                        }
                        tail19:;
                        m655 = m456;
                        m658 = m459;
                    } else {
                        u64 m645;
                        u64 m648;
                        if ((s32)m28 <= (s32)0xD643E3F8u) {
                            u64 m509;
                            u64 m512;
                            u64 m497;
                            u64 m500;
                            if ((s32)m28 > (s32)0xC7EFAAD0u) {
                                u64 m487;
                                u64 m490;
                                if (m28 != 0xCB7A5590u) {
                                    if (!(m28 == 0xC7EFAAD1u)) {
                                        if (m28 != 0xC83CA1A8u) {
                                            goto tail21;
                                        } else {
                                            m676 = (u8*)self + 0x21C;
                                            goto tail1;
                                        }
                                    }
                                    u32 v138 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m470;
                                    u64 m466;
                                    u64 m469;
                                    if (v138 == 0) {
                                        u64 r29 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v139 = (u32)At<u8>(frame, 0x98);
                                        m470 = v139;
                                        m466 = r29;
                                        m469 = 0x0;
                                    } else {
                                        u64 v140 = At<u64>(a1, 0x20);
                                        u64 v141 = At<u64>(a1, 0x8);
                                        u64 t43 = (u64)((u8*)v140) + v141;
                                        u32 v142 = (u32)At<u8>((void*)t43, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v141 + 0x1;
                                        u64 v143 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v143 + 0x1;
                                        m470 = v142;
                                        m466 = m33;
                                        m469 = m36;
                                    }
                                    u32 t44 = (u32)((m470 != 0x0u) ? 1 : 0);
                                    self->mUnk21E = (u8)t44;
                                    m487 = m466;
                                    m490 = m469;
                                } else {
                                    u32 v144 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x98) = 0x0;
                                    u32 m480;
                                    u32 m481;
                                    u64 m476;
                                    u64 m479;
                                    if (v144 == 0) {
                                        u64 r30 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v145 = At<u32>(frame, 0x98);
                                        u32 v146 = At<u32>(a1, 0x38);
                                        m480 = v146;
                                        m481 = v145;
                                        m476 = r30;
                                        m479 = 0x0;
                                    } else {
                                        u64 v147 = At<u64>(a1, 0x20);
                                        u64 v148 = At<u64>(a1, 0x8);
                                        u64 t45 = (u64)((u8*)v147) + v148;
                                        u32 v149 = At<u32>((void*)t45, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v148 + 0x4;
                                        u64 v150 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v150 + 0x4;
                                        m480 = m37;
                                        m481 = v149;
                                        m476 = m33;
                                        m479 = m36;
                                    }
                                    u32 m482;
                                    if (m480 == 0) {
                                        u32 t46 = (u32)__builtin_bswap32(m481);
                                        m482 = t46;
                                    } else {
                                        m482 = m481;
                                    }
                                    self->mUnk1F4 = m482;
                                    m487 = m476;
                                    m490 = m479;
                                }
                                m497 = m487;
                                m500 = m490;
                            } else {
                                if (m28 != 0xBC65B913u) {
                                    goto tail21;
                                }
                                u64 r31 = Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                u64 v151 = At<u64>(frame, 0x98);
                                u64 v152 = At<u64>(frame, 0xA0);
                                u64 v153 = At<u64>(frame, 0x60);
                                At<u64>((void*)v153, 0x0) = v151;
                                At<u64>((void*)v153, 0x8) = v152;
                                u32 v154 = At<u32>(frame, 0xA8);
                                At<u32>((void*)v153, 0x10) = v154;
                                m497 = r31;
                                m500 = 0x0;
                            }
                            m509 = m497;
                            m512 = m500;
                            goto tail22;
                            tail21:;
                            {
                                u64 r32 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m509 = r32;
                                m512 = 0x0;
                            }
                            tail22:;
                            m645 = m509;
                            m648 = m512;
                        } else {
                            u64 m635;
                            u64 m638;
                            u64 m624;
                            u64 m627;
                            if ((s32)m28 > (s32)0xDA763A5Bu) {
                                if (m28 != 0xE99AB46Au) {
                                    if (m28 != 0xDA763A5Cu) {
                                        goto tail23;
                                    } else {
                                        m676 = (u8*)self + 0x219;
                                        goto tail1;
                                    }
                                }
                                u64 r33 = Fn_7100144F8C((frame + 0x98), a1);
                                u64 v155 = At<u64>(frame, 0x98);
                                u64 v156 = At<u64>(frame, 0xA0);
                                self->mUnk20 = v155;
                                self->mUnk28 = v156;
                                m624 = r33;
                                m627 = 0x0;
                            } else {
                                u64 m614;
                                u64 m617;
                                if (m28 != 0xD643E3F9u) {
                                    if (m28 != 0xD8316B77u) {
                                        goto tail23;
                                    }
                                    u32 v157 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m523;
                                    u64 m519;
                                    u64 m522;
                                    if (v157 == 0) {
                                        u64 r34 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v158 = (u32)At<u8>(frame, 0x98);
                                        m523 = v158;
                                        m519 = r34;
                                        m522 = 0x0;
                                    } else {
                                        u64 v159 = At<u64>(a1, 0x20);
                                        u64 v160 = At<u64>(a1, 0x8);
                                        u64 t47 = (u64)((u8*)v159) + v160;
                                        u32 v161 = (u32)At<u8>((void*)t47, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v160 + 0x1;
                                        u64 v162 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v162 + 0x1;
                                        m523 = v161;
                                        m519 = m33;
                                        m522 = m36;
                                    }
                                    u32 t48 = (u32)((m523 != 0x0u) ? 1 : 0);
                                    self->mUnk225 = (u8)t48;
                                    m614 = m519;
                                    m617 = m522;
                                } else {
                                    u64 v163 = At<u64>(frame, 0x80);
                                    u64 v164 = At<u64>((void*)v163, 0x8);
                                    new ((frame + 0x98)) Result(Fn_ReadStringRef3E41D0(a1, v164));
                                    u64 v165 = self->mUnk10;
                                    u64 v166 = At<u64>(frame, 0xA0);
                                    u64 m605;
                                    if (v165 == 0) {
                                        goto tail24;
                                    }
                                    {
                                        u64 m543;
                                        if (v165 == v166) {
                                            u64 v167 = At<u64>(frame, 0x98);
                                            self->mUnk08 = v167;
                                            u64 v168 = At<u64>(frame, 0xA8);
                                            self->mUnk18 = v168;
                                            goto tail25;
                                        } else {
                                            goto tail24;
                                        }
                                        tail25:;
                                        {
                                            u32 m529;
                                            u32 t49 = __atomic_fetch_sub((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m529 = (u32)(t49 != 0x1u);
                                            u64 m534;
                                            if (m529 != 0) {
                                                m534 = 0x0;
                                            } else {
                                                u64 v169 = At<u64>(frame, 0xA0);
                                                u64 r36 = Fn_Free(v169, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                                                m534 = r36;
                                            }
                                            m543 = m534;
                                        }
                                        m605 = m543;
                                        goto tail27;
                                    }
                                    tail24:;
                                    {
                                        u64 m568;
                                        f32 m560;
                                        f32 m561;
                                        f32 m562;
                                        f32 m563;
                                        u64 m564;
                                        if (v165 != 0) {
                                            u32 m550;
                                            u32 t53 = __atomic_fetch_sub((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m550 = (u32)(t53 == 0x1u);
                                            f32 m551;
                                            f32 m552;
                                            f32 m553;
                                            f32 m554;
                                            u64 m555;
                                            if (m550 != 0) {
                                                u64 v170 = self->mUnk10;
                                                Floats4f r37 = ((Floats4f (*)(u64, u64))Fn_Free)(v170, 0x0);
                                                u64 xj37_0 = JUNK_X(0);
                                                m551 = r37.f0;
                                                m552 = r37.f1;
                                                m553 = r37.f2;
                                                m554 = r37.f3;
                                                m555 = xj37_0;
                                            } else {
                                                m551 = 0.0f;
                                                m552 = 0.0f;
                                                m553 = 0.0f;
                                                m554 = 0.0f;
                                                m555 = 0x0;
                                            }
                                            u64 v171 = At<u64>(frame, 0xA0);
                                            m568 = v171;
                                            m560 = m551;
                                            m561 = m552;
                                            m562 = m553;
                                            m563 = m554;
                                            m564 = m555;
                                        } else {
                                            m568 = v166;
                                            m560 = 0.0f;
                                            m561 = 0.0f;
                                            m562 = 0.0f;
                                            m563 = 0.0f;
                                            m564 = 0x0;
                                        }
                                        u64 v172 = At<u64>(frame, 0x98);
                                        self->mUnk08 = v172;
                                        self->mUnk10 = m568;
                                        u64 v173 = At<u64>(frame, 0xA8);
                                        self->mUnk18 = v173;
                                        u64 m596;
                                        if (m568 == 0) {
                                            m596 = m564;
                                        } else {
                                            __atomic_add_fetch((u32*)((u8*)m568 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v174 = At<u64>(frame, 0xA0);
                                            u64 m587;
                                            if (v174 == 0) {
                                                m587 = m564;
                                            } else {
                                                u32 m573;
                                                u32 t61 = __atomic_fetch_sub((u32*)((u8*)v174 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m573 = (u32)(t61 != 0x1u);
                                                u64 m578;
                                                if (m573 != 0) {
                                                    m578 = m564;
                                                } else {
                                                    u64 v175 = At<u64>(frame, 0xA0);
                                                    u64 r38 = Fn_Free(v175, 0x0, m560, m561, m562, m563);
                                                    m578 = r38;
                                                }
                                                m587 = m578;
                                            }
                                            m596 = m587;
                                        }
                                        m605 = m596;
                                    }
                                    tail27:;
                                    m614 = m605;
                                    m617 = 0x0;
                                }
                                m624 = m614;
                                m627 = m617;
                            }
                            m635 = m624;
                            m638 = m627;
                            goto tail28;
                            tail23:;
                            {
                                u64 r39 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m635 = r39;
                                m638 = 0x0;
                            }
                            tail28:;
                            m645 = m635;
                            m648 = m638;
                        }
                        m655 = m645;
                        m658 = m648;
                    }
                    m665 = m655;
                    m668 = m658;
                }
                m683 = m665;
                m686 = m668;
                goto tail29;
                tail1:;
                {
                    u64 v176 = At<u64>(frame, 0x80);
                    u64 r40 = Fn_ReadBool(m676, a1, v176);
                    m683 = r40;
                    m686 = 0x0;
                }
                tail29:;
                m1691 = m683;
                m1694 = m686;
            } else {
                u64 m1675;
                u64 m1678;
                if ((s32)m28 > (s32)0x4D3CB35Du) {
                    void* m1263;
                    u64 m1270;
                    u64 m1273;
                    u64 m1251;
                    u64 m1254;
                    if ((s32)m28 <= (s32)0x569604ACu) {
                        u64 m792;
                        u64 m795;
                        u64 m780;
                        u64 m783;
                        if ((s32)m28 <= (s32)0x5464863Au) {
                            u64 m749;
                            u64 m752;
                            if ((s32)m28 > (s32)0x4D9ACF9Cu) {
                                u64 m739;
                                u64 m742;
                                if (m28 == 0x4E48A328u) {
                                    u32 v177 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m702;
                                    u64 m698;
                                    u64 m701;
                                    if (v177 == 0) {
                                        u64 r41 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v178 = (u32)At<u8>(frame, 0x98);
                                        m702 = v178;
                                        m698 = r41;
                                        m701 = 0x0;
                                    } else {
                                        u64 v179 = At<u64>(a1, 0x20);
                                        u64 v180 = At<u64>(a1, 0x8);
                                        u64 t65 = (u64)((u8*)v179) + v180;
                                        u32 v181 = (u32)At<u8>((void*)t65, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v180 + 0x1;
                                        u64 v182 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v182 + 0x1;
                                        m702 = v181;
                                        m698 = m33;
                                        m701 = m36;
                                    }
                                    u32 t66 = (u32)((m702 != 0x0u) ? 1 : 0);
                                    self->mUnk226 = (u8)t66;
                                    m739 = m698;
                                    m742 = m701;
                                } else {
                                    u64 m729;
                                    u64 m732;
                                    if (m28 != 0x4E318E9Bu) {
                                        if (m28 != 0x4D9ACF9Du) {
                                            goto tail32;
                                        }
                                        u32 v183 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x98) = 0x0;
                                        u32 m712;
                                        u32 m713;
                                        u64 m708;
                                        u64 m711;
                                        if (v183 == 0) {
                                            u64 r42 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v184 = At<u32>(frame, 0x98);
                                            u32 v185 = At<u32>(a1, 0x38);
                                            m712 = v185;
                                            m713 = v184;
                                            m708 = r42;
                                            m711 = 0x0;
                                        } else {
                                            u64 v186 = At<u64>(a1, 0x20);
                                            u64 v187 = At<u64>(a1, 0x8);
                                            u64 t67 = (u64)((u8*)v186) + v187;
                                            u32 v188 = At<u32>((void*)t67, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v187 + 0x4;
                                            u64 v189 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v189 + 0x4;
                                            m712 = m37;
                                            m713 = v188;
                                            m708 = m33;
                                            m711 = m36;
                                        }
                                        u32 m714;
                                        if (m712 == 0) {
                                            u32 t68 = (u32)__builtin_bswap32(m713);
                                            m714 = t68;
                                        } else {
                                            m714 = m713;
                                        }
                                        self->mUnk204 = m714;
                                        m729 = m708;
                                        m732 = m711;
                                    } else {
                                        u32 v190 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x98) = 0x0;
                                        u32 m723;
                                        u64 m719;
                                        u64 m722;
                                        if (v190 == 0) {
                                            u64 r43 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v191 = (u32)At<u8>(frame, 0x98);
                                            m723 = v191;
                                            m719 = r43;
                                            m722 = 0x0;
                                        } else {
                                            u64 v192 = At<u64>(a1, 0x20);
                                            u64 v193 = At<u64>(a1, 0x8);
                                            u64 t69 = (u64)((u8*)v192) + v193;
                                            u32 v194 = (u32)At<u8>((void*)t69, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v193 + 0x1;
                                            u64 v195 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v195 + 0x1;
                                            m723 = v194;
                                            m719 = m33;
                                            m722 = m36;
                                        }
                                        u32 t70 = (u32)((m723 != 0x0u) ? 1 : 0);
                                        self->mUnk230 = (u8)t70;
                                        m729 = m719;
                                        m732 = m722;
                                    }
                                    m739 = m729;
                                    m742 = m732;
                                }
                                m749 = m739;
                                m752 = m742;
                            } else {
                                if (m28 != 0x4D3CB35Eu) {
                                    goto tail32;
                                }
                                u64 r44 = Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                u64 v196 = At<u64>(frame, 0x98);
                                u64 v197 = At<u64>(frame, 0xA0);
                                u64 v198 = At<u64>(frame, 0x58);
                                At<u64>((void*)v198, 0x0) = v196;
                                At<u64>((void*)v198, 0x8) = v197;
                                u32 v199 = At<u32>(frame, 0xA8);
                                At<u32>((void*)v198, 0x10) = v199;
                                m749 = r44;
                                m752 = 0x0;
                            }
                            m780 = m749;
                            m783 = m752;
                        } else {
                            u64 m770;
                            u64 m773;
                            if (m28 != 0x566A48C5u) {
                                if (m28 != 0x5464863Bu) {
                                    if (m28 != 0x55129E94u) {
                                        goto tail32;
                                    } else {
                                        m1263 = (u8*)self + 0x20F;
                                        goto tail31;
                                    }
                                }
                                u32 v200 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x98) = 0x0;
                                u32 m763;
                                u32 m764;
                                u64 m759;
                                u64 m762;
                                if (v200 == 0) {
                                    u64 r45 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v201 = At<u32>(frame, 0x98);
                                    u32 v202 = At<u32>(a1, 0x38);
                                    m763 = v202;
                                    m764 = v201;
                                    m759 = r45;
                                    m762 = 0x0;
                                } else {
                                    u64 v203 = At<u64>(a1, 0x20);
                                    u64 v204 = At<u64>(a1, 0x8);
                                    u64 t71 = (u64)((u8*)v203) + v204;
                                    u32 v205 = At<u32>((void*)t71, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v204 + 0x4;
                                    u64 v206 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v206 + 0x4;
                                    m763 = m37;
                                    m764 = v205;
                                    m759 = m33;
                                    m762 = m36;
                                }
                                u32 m765;
                                if (m763 == 0) {
                                    u32 t72 = (u32)__builtin_bswap32(m764);
                                    m765 = t72;
                                } else {
                                    m765 = m764;
                                }
                                self->mUnk1C8 = m765;
                                m770 = m759;
                                m773 = m762;
                            } else {
                                u64 r46 = Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                u64 v207 = At<u64>(frame, 0x98);
                                u64 v208 = At<u64>(frame, 0xA0);
                                u64 v209 = At<u64>(frame, 0x40);
                                At<u64>((void*)v209, 0x0) = v207;
                                At<u64>((void*)v209, 0x8) = v208;
                                u32 v210 = At<u32>(frame, 0xA8);
                                At<u32>((void*)v209, 0x10) = v210;
                                m770 = r46;
                                m773 = 0x0;
                            }
                            m780 = m770;
                            m783 = m773;
                        }
                        m792 = m780;
                        m795 = m783;
                        goto tail34;
                        tail32:;
                        {
                            u64 r47 = Fn_CInputStream_Skip(a1, (u64)m39);
                            m792 = r47;
                            m795 = 0x0;
                        }
                        tail34:;
                        m1251 = m792;
                        m1254 = m795;
                    } else {
                        u64 m1235;
                        u64 m1238;
                        if ((s32)m28 > (s32)0x638E036Du) {
                            u64 m1096;
                            u64 m1099;
                            u64 m1078;
                            u64 m1081;
                            if ((s32)m28 > (s32)0x76AF8E16u) {
                                u64 m812;
                                u64 m815;
                                if (m28 != 0x7A206003u) {
                                    if (m28 != 0x7C089674u) {
                                        if (m28 != 0x76AF8E17u) {
                                            goto tail36;
                                        } else {
                                            m1263 = (u8*)self + 0x20D;
                                            goto tail31;
                                        }
                                    }
                                    u64 r48 = Fn_ReadU32x4((frame + 0x98), a1);
                                    f32 v211 = At<f32>(frame, 0xA0);
                                    f32 v212 = At<f32>(frame, 0xA4);
                                    self->mUnk94 = v211;
                                    self->mUnk98 = v212;
                                    u64 v213 = At<u64>(frame, 0x98);
                                    At<u64>(self, 0x8C) = v213;
                                    m812 = r48;
                                    m815 = 0x0;
                                } else {
                                    u32 v214 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m806;
                                    u64 m802;
                                    u64 m805;
                                    if (v214 == 0) {
                                        u64 r49 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v215 = (u32)At<u8>(frame, 0x98);
                                        m806 = v215;
                                        m802 = r49;
                                        m805 = 0x0;
                                    } else {
                                        u64 v216 = At<u64>(a1, 0x20);
                                        u64 v217 = At<u64>(a1, 0x8);
                                        u64 t73 = (u64)((u8*)v216) + v217;
                                        u32 v218 = (u32)At<u8>((void*)t73, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v217 + 0x1;
                                        u64 v219 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v219 + 0x1;
                                        m806 = v218;
                                        m802 = m33;
                                        m805 = m36;
                                    }
                                    u32 t74 = (u32)((m806 != 0x0u) ? 1 : 0);
                                    self->mUnk20E = (u8)t74;
                                    m812 = m802;
                                    m815 = m805;
                                }
                                m1078 = m812;
                                m1081 = m815;
                            } else {
                                u64 m1062;
                                u64 m1065;
                                if ((s32)m28 <= (s32)0x76A9B017u) {
                                    if ((s32)m28 <= (s32)0x6DBCCCCFu) {
                                        if (m28 != 0x638E036Eu) {
                                            if (m28 != 0x63BE4BD6u) {
                                                if (m28 != 0x6B22410Bu) {
                                                    goto tail36;
                                                } else {
                                                    m1703 = (u8*)self + 0x1FC;
                                                    goto tail0;
                                                }
                                            } else {
                                                m1703 = (u8*)self + 0x1F8;
                                                goto tail0;
                                            }
                                        } else {
                                            m1703 = (u8*)self + 0x1D8;
                                            goto tail0;
                                        }
                                    }
                                    if (m28 != 0x6DBCCCD0u) {
                                        goto tail36;
                                    }
                                    u32 v220 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m826;
                                    u64 m822;
                                    u64 m825;
                                    if (v220 == 0) {
                                        u64 r50 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v221 = (u32)At<u8>(frame, 0x98);
                                        m826 = v221;
                                        m822 = r50;
                                        m825 = 0x0;
                                    } else {
                                        u64 v222 = At<u64>(a1, 0x20);
                                        u64 v223 = At<u64>(a1, 0x8);
                                        u64 t75 = (u64)((u8*)v222) + v223;
                                        u32 v224 = (u32)At<u8>((void*)t75, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v223 + 0x1;
                                        u64 v225 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v225 + 0x1;
                                        m826 = v224;
                                        m822 = m33;
                                        m825 = m36;
                                    }
                                    u32 t76 = (u32)((m826 != 0x0u) ? 1 : 0);
                                    self->mUnk22F = (u8)t76;
                                    m1062 = m822;
                                    m1065 = m825;
                                } else {
                                    if (m28 != 0x76A9B018u) {
                                        goto tail36;
                                    }
                                    u32 v226 = self->mUnk150;
                                    At<u32>(frame, 0x98) = 0x0;
                                    u32 v227 = (u32)At<u8>(a1, 0x29);
                                    u32 m837;
                                    u32 m836;
                                    f32 m828;
                                    f32 m829;
                                    f32 m830;
                                    f32 m831;
                                    u64 m832;
                                    u64 m835;
                                    if (v227 == 0) {
                                        Floats4f r51 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x98), 0x4, 0x0);
                                        u64 xj51_0 = JUNK_X(0);
                                        u32 v228 = At<u32>(frame, 0x98);
                                        u32 v229 = At<u32>(a1, 0x38);
                                        m837 = v229;
                                        m836 = v228;
                                        m828 = r51.f0;
                                        m829 = r51.f1;
                                        m830 = r51.f2;
                                        m831 = r51.f3;
                                        m832 = xj51_0;
                                        m835 = 0x0;
                                    } else {
                                        u64 v230 = At<u64>(a1, 0x20);
                                        u64 v231 = At<u64>(a1, 0x8);
                                        u64 t77 = (u64)((u8*)v230) + v231;
                                        u32 v232 = At<u32>((void*)t77, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v231 + 0x4;
                                        u64 v233 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v233 + 0x4;
                                        m837 = m37;
                                        m836 = v232;
                                        m828 = m29;
                                        m829 = m30;
                                        m830 = m31;
                                        m831 = m32;
                                        m832 = m33;
                                        m835 = m36;
                                    }
                                    u32 m839;
                                    if (m837 == 0) {
                                        u32 t78 = (u32)__builtin_bswap32(m836);
                                        m839 = t78;
                                    } else {
                                        m839 = m836;
                                    }
                                    u64 m941;
                                    u64 m944;
                                    if (m839 == v226) {
                                        m941 = m832;
                                        m944 = m835;
                                    } else {
                                        u64 v234 = At<u64>(frame, 0x80);
                                        u64 v235 = At<u64>((void*)v234, 0x0);
                                        At<u64>(frame, 0x88) = v235;
                                        At<void*>(frame, 0x90) = (frame + 0x88);
                                        u64 v236 = At<u64>(frame, 0x78);
                                        At<u64>(frame, 0x98) = v235;
                                        At<u64>(frame, 0xA0) = 0x0;
                                        u64 v237 = At<u64>(frame, 0x38);
                                        At<u64>((void*)v237, 0x0) = 0x0;
                                        At<u64>((void*)v237, 0x8) = 0x0;
                                        u32 m874;
                                        f32 m866;
                                        f32 m867;
                                        f32 m868;
                                        f32 m869;
                                        u64 m870;
                                        u64 m873;
                                        if ((u8*)((frame + 0x98)) == (u8*)v236) {
                                            u32 v238 = self->mUnk154;
                                            m874 = v238;
                                            m866 = m828;
                                            m867 = m829;
                                            m868 = m830;
                                            m869 = m831;
                                            m870 = m832;
                                            m873 = m835;
                                        } else {
                                            u64 v239 = self->mUnk158;
                                            self->mUnk150 = 0x0;
                                            f32 m857;
                                            f32 m858;
                                            f32 m859;
                                            f32 m860;
                                            u64 m855;
                                            u64 m861;
                                            u64 m864;
                                            if (v239 == 0) {
                                                m855 = m832;
                                                goto tail41;
                                            }
                                            {
                                                u64 v240 = self->mUnk148;
                                                f32 m841;
                                                f32 m848;
                                                f32 m842;
                                                f32 m849;
                                                f32 m843;
                                                f32 m850;
                                                f32 m844;
                                                f32 m851;
                                                u64 m845;
                                                u64 m852;
                                                if (!(v240 != v239)) {
                                                    m855 = m832;
                                                    goto tail41;
                                                }
                                                {
                                                    u64 v241 = At<u64>(G_710182C348, 0x10);
                                                    u64 v242 = At<u64>(G_710182C348, 0);
                                                    u64 t79 = (u64)(v239 - v242);
                                                    u64 t80 = (u64)(t79 >> 17);
                                                    u64 t81 = (u64)(t80 & 0x7FFFFFFFFFF8ull);
                                                    u64 t82 = (u64)((u8*)v241) + t81;
                                                    u64 v243 = At<u64>((void*)t82, 0x0);
                                                    u64 v244 = At<u64>(G_710182C368, 0);
                                                    u64 t83 = (u64)((v243 == 0x0ull) ? v244 : v243);
                                                    if (t83 == 0) {
                                                        m855 = t83;
                                                        goto tail41;
                                                    }
                                                    u64 v245 = At<u64>((void*)t83, 0x0);
                                                    u64 v246 = At<u64>((void*)v245, 0x30);
                                                    Floats4f r52 = ((Floats4f (*)(u64, u64))v246)(t83, v239);
                                                    u64 xj52_0 = JUNK_X(0);
                                                    u64 v247 = At<u64>(frame, 0x98);
                                                    u64 v248 = At<u64>(frame, 0xA0);
                                                    self->mUnk140 = v247;
                                                    self->mUnk148 = 0x0;
                                                    if (v248 == 0) {
                                                        m841 = r52.f0;
                                                        m842 = r52.f1;
                                                        m843 = r52.f2;
                                                        m844 = r52.f3;
                                                        m845 = xj52_0;
                                                        goto tail42;
                                                    }
                                                    u64 m840;
                                                    if (v248 == (u64)(u64)((frame + 0x98))) {
                                                        u64 v249 = At<u64>(frame, 0x78);
                                                        m840 = v249;
                                                    } else {
                                                        At<void*>(frame, 0xA0) = (frame + 0x98);
                                                        m840 = v248;
                                                    }
                                                    self->mUnk148 = m840;
                                                    m848 = r52.f0;
                                                    m849 = r52.f1;
                                                    m850 = r52.f2;
                                                    m851 = r52.f3;
                                                    m852 = xj52_0;
                                                    goto tail43;
                                                }
                                                tail42:;
                                                {
                                                    At<void*>(frame, 0xA0) = (frame + 0x98);
                                                    m848 = m841;
                                                    m849 = m842;
                                                    m850 = m843;
                                                    m851 = m844;
                                                    m852 = m845;
                                                }
                                                tail43:;
                                                m857 = m848;
                                                m858 = m849;
                                                m859 = m850;
                                                m860 = m851;
                                                m861 = m852;
                                                m864 = 0x0;
                                                goto tail44;
                                            }
                                            tail41:;
                                            {
                                                self->mUnk140 = v235;
                                                self->mUnk148 = 0x0;
                                                At<void*>(frame, 0xA0) = (frame + 0x98);
                                                m857 = m828;
                                                m858 = m829;
                                                m859 = m830;
                                                m860 = m831;
                                                m861 = m855;
                                                m864 = m835;
                                            }
                                            tail44:;
                                            u32 v250 = At<u32>(frame, 0xAC);
                                            self->mUnk154 = v250;
                                            u64 v251 = At<u64>(frame, 0xB0);
                                            self->mUnk158 = v251;
                                            m874 = v250;
                                            m866 = m857;
                                            m867 = m858;
                                            m868 = m859;
                                            m869 = m860;
                                            m870 = m861;
                                            m873 = m864;
                                        }
                                        u64 t84 = (u64)(s32)m874;
                                        self->mUnk150 = 0x0;
                                        u64 m930;
                                        u64 m933;
                                        if (t84 >= (u64)(u32)m839) {
                                            m930 = m870;
                                            m933 = m873;
                                        } else {
                                            u64 t85 = (u64)((u64)m839 << 2);
                                            u64 v252 = self->mUnk148;
                                            u64 m887;
                                            u64 m883;
                                            u64 m886;
                                            if (v252 != 0) {
                                                goto tail45;
                                            }
                                            {
                                                u64 v253 = At<u64>(frame, 0x78);
                                                u64 v254 = At<u64>((void*)v253, 0x0);
                                                if (v254 == 0) {
                                                    goto tail45;
                                                }
                                                u64 v255 = At<u64>((void*)v254, 0x10);
                                                u64 v256 = At<u64>((void*)v254, 0x18);
                                                u64 t86 = (u64)(v255 - v256);
                                                if (t86 < t85) {
                                                    goto tail45;
                                                }
                                                u64 v257 = At<u64>((void*)v254, 0x8);
                                                u64 t87 = (u64)(v257 + v256);
                                                u64 t88 = (u64)(t87 + 0x3ull);
                                                u64 t89 = (u64)(v256 - t87);
                                                u64 t90 = (u64)(t88 & 0xFFFFFFFFFFFFFFFCull);
                                                u64 t91 = (u64)(t89 + t85);
                                                u64 t92 = (u64)(t91 + t90);
                                                At<u64>((void*)v254, 0x18) = t92;
                                                self->mUnk148 = t90;
                                                m887 = t90;
                                                m883 = t85;
                                                m886 = t88;
                                                goto tail47;
                                            }
                                            tail45:;
                                            {
                                                u64 r53 = Fn__ZnamPKcPv(t85, G_71013B3A56, 0x0, m866, m867, m868, m869);
                                                m887 = r53;
                                                m883 = r53;
                                                m886 = 0x0;
                                            }
                                            tail47:;
                                            u64 v258 = self->mUnk158;
                                            u64 v259 = (u64)(s32)self->mUnk150;
                                            u64 m892;
                                            if ((u32)v259 != 0) {
                                                u64 t93 = (u64)(v259 << 2);
                                                u64 l10 = v258;
                                                u64 l11 = t93;
                                                u64 l12 = m887;
                                                for (;;) {
                                                    u32 v260 = At<u32>((void*)l10, 0x0);
                                                    u64 t94 = (u64)(l11 - 0x4ull);
                                                    At<u32>((void*)l12, 0x0) = v260;
                                                    if (l11 != 0x4ull) {
                                                        u64 nl10 = (u64)((u64)l10 + 0x4);
                                                        u64 nl11 = t94;
                                                        u64 nl12 = (u64)((u64)l12 + 0x4);
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 v261 = self->mUnk158;
                                                m892 = v261;
                                            } else {
                                                m892 = v258;
                                            }
                                            u64 v262 = self->mUnk148;
                                            u64 m920;
                                            u64 m923;
                                            if ((u8*)v262 != (u8*)m892) {
                                                u64 m910;
                                                u64 m913;
                                                if (m892 == 0) {
                                                    m910 = m883;
                                                    m913 = m886;
                                                } else {
                                                    u64 v263 = At<u64>(G_710182C348, 0x10);
                                                    u64 v264 = At<u64>(G_710182C348, 0);
                                                    u64 t95 = (u64)(m892 - v264);
                                                    u64 t96 = (u64)(t95 >> 17);
                                                    u64 t97 = (u64)(t96 & 0x7FFFFFFFFFF8ull);
                                                    u64 t98 = (u64)((u8*)v263) + t97;
                                                    u64 v265 = At<u64>((void*)t98, 0x0);
                                                    u64 v266 = At<u64>(G_710182C368, 0);
                                                    u64 t99 = (u64)((v265 == 0x0ull) ? v266 : v265);
                                                    u64 m900;
                                                    u64 m903;
                                                    if (t99 == 0) {
                                                        m900 = t99;
                                                        m903 = m886;
                                                    } else {
                                                        u64 v267 = At<u64>((void*)t99, 0x0);
                                                        u64 v268 = At<u64>((void*)v267, 0x30);
                                                        u64 r54 = ((u64 (*)(u64, u64))v268)(t99, m892);
                                                        m900 = r54;
                                                        m903 = 0x0;
                                                    }
                                                    m910 = m900;
                                                    m913 = m903;
                                                }
                                                m920 = m910;
                                                m923 = m913;
                                            } else {
                                                u64 v269 = At<u64>(frame, 0x78);
                                                self->mUnk148 = v269;
                                                m920 = m883;
                                                m923 = m886;
                                            }
                                            self->mUnk158 = m887;
                                            self->mUnk154 = m839;
                                            m930 = m920;
                                            m933 = m923;
                                        }
                                        m941 = m930;
                                        m944 = m933;
                                    }
                                    u64 m1047;
                                    u64 m1050;
                                    if (m839 == 0) {
                                        m1047 = m941;
                                        m1050 = m944;
                                    } else {
                                        u64 m1032;
                                        u64 m1035;
                                        u64 l13 = m941;
                                        u64 l14 = m944;
                                        u64 l15 = 0x0;
                                        for (;;) {
                                            u32 v270 = (u32)At<u8>(a1, 0x29);
                                            At<u32>(frame, 0x98) = 0x0;
                                            u32 m955;
                                            u64 m954;
                                            f32 m948;
                                            f32 m949;
                                            f32 m950;
                                            f32 m951;
                                            u64 m953;
                                            u64 m952;
                                            if (v270 == 0) {
                                                Floats4f r55 = ((Floats4f (*)(void*, void*, u64, u32))Fn_CInputStream_Read)(a1, (frame + 0x98), 0x4, 0x0);
                                                u64 xj55_0 = JUNK_X(0);
                                                u64 xj55_1 = JUNK_X(1);
                                                u32 v271 = At<u32>(frame, 0x98);
                                                m955 = v271;
                                                m954 = 0x0;
                                                m948 = r55.f0;
                                                m949 = r55.f1;
                                                m950 = r55.f2;
                                                m951 = r55.f3;
                                                m953 = xj55_1;
                                                m952 = xj55_0;
                                            } else {
                                                u64 v272 = At<u64>(a1, 0x20);
                                                u64 v273 = At<u64>(a1, 0x8);
                                                u64 t100 = (u64)((u8*)v272) + v273;
                                                u32 v274 = At<u32>((void*)t100, 0x0);
                                                At<void*>(a1, 0x8) = (u8*)v273 + 0x4;
                                                u64 v275 = At<u64>(a1, 0x30);
                                                At<void*>(a1, 0x30) = (u8*)v275 + 0x4;
                                                m955 = v274;
                                                m954 = l14;
                                                m948 = 0.0f;
                                                m949 = 0.0f;
                                                m950 = 0.0f;
                                                m951 = 0.0f;
                                                m953 = 0x0;
                                                m952 = l13;
                                            }
                                            u32 v276 = At<u32>(a1, 0x38);
                                            u32 m957;
                                            if (v276 == 0) {
                                                u32 t101 = (u32)__builtin_bswap32(m955);
                                                m957 = t101;
                                            } else {
                                                m957 = m955;
                                            }
                                            u64 m963;
                                            u64 m959;
                                            u64 l16 = 0x12;
                                            u64 l17 = m954;
                                            u64 l18 = (u64)(u64)G_71013D38C0;
                                            for (;;) {
                                                u64 t102 = (u64)(l16 >> 1);
                                                u64 t103 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                                                u64 t104 = (u64)(l16 + t103);
                                                u64 t105 = (u64)&((u64*)(l18))[t102];
                                                u32 v277 = At<u32>((void*)t105, 0x0);
                                                u64 t106 = (u64)((v277 < m957) ? t104 : t102);
                                                u64 t107 = (u64)((v277 < m957) ? (u64)((u64)t105 + 0x8) : l18);
                                                if ((s64)t106 > (s64)0x0ull) {
                                                    u64 nl16 = t106;
                                                    u64 nl17 = t102;
                                                    u64 nl18 = t107;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    continue;
                                                } else {
                                                    m963 = t107;
                                                    m959 = t102;
                                                    break;
                                                }
                                            }
                                            u32 m966;
                                            if (m963 == (u64)(u64)G_71013D3950) {
                                                goto tail48;
                                            }
                                            {
                                                u32 v278 = At<u32>((void*)m963, 0x0);
                                                if (v278 > m957) {
                                                    goto tail48;
                                                }
                                                u32 v279 = At<u32>((void*)m963, 0x4);
                                                m966 = v279;
                                                goto tail49;
                                            }
                                            tail48:;
                                            {
                                                m966 = 0x0;
                                            }
                                            tail49:;
                                            u32 v280 = self->mUnk150;
                                            u32 v281 = self->mUnk154;
                                            u32 m1026;
                                            u64 m1019;
                                            u64 m1022;
                                            if ((s32)v280 >= (s32)v281) {
                                                u32 t108 = (u32)(v281 << 1);
                                                u32 t109 = (u32)((v281 == 0x0u) ? 0x4u : t108);
                                                u32 m1013;
                                                u64 m1006;
                                                u64 m1009;
                                                if (v281 >= t109) {
                                                    m1013 = v280;
                                                    m1006 = m952;
                                                    m1009 = 0x4;
                                                } else {
                                                    u64 v282 = self->mUnk148;
                                                    u64 t110 = (u64)((u64)((s64)(u64)((u64)t109 << 32) >> 32) << 2);
                                                    At<u64>(frame, 0x8) = (u64)t109;
                                                    u64 m975;
                                                    f32 m970;
                                                    f32 m971;
                                                    f32 m972;
                                                    f32 m973;
                                                    u64 m977;
                                                    if (v282 != 0) {
                                                        goto tail50;
                                                    }
                                                    {
                                                        u64 v283 = At<u64>(frame, 0x78);
                                                        u64 v284 = At<u64>((void*)v283, 0x0);
                                                        if (v284 == 0) {
                                                            goto tail50;
                                                        }
                                                        u64 v285 = At<u64>((void*)v284, 0x10);
                                                        u64 v286 = At<u64>((void*)v284, 0x18);
                                                        u64 t111 = (u64)(v285 - v286);
                                                        if (t111 < t110) {
                                                            goto tail50;
                                                        }
                                                        u64 v287 = At<u64>((void*)v284, 0x8);
                                                        u64 t112 = (u64)(v287 + v286);
                                                        u64 t113 = (u64)(t112 + 0x3ull);
                                                        u64 t114 = (u64)(v286 - t112);
                                                        u64 t115 = (u64)(t113 & 0xFFFFFFFFFFFFFFFCull);
                                                        u64 t116 = (u64)(t114 + t110);
                                                        u64 t117 = (u64)(t116 + t115);
                                                        At<u64>(frame, 0x10) = t115;
                                                        At<u64>((void*)v284, 0x18) = t117;
                                                        self->mUnk148 = t115;
                                                        m975 = m953;
                                                        m970 = m948;
                                                        m971 = m949;
                                                        m972 = m950;
                                                        m973 = m951;
                                                        m977 = t115;
                                                        goto tail52;
                                                    }
                                                    tail50:;
                                                    {
                                                        Pair2 p56 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t110, G_71013B3A56, 0x0);
                                                        u64 r56 = p56.x;
                                                        u64 y56 = p56.y;
                                                        At<u64>(frame, 0x10) = r56;
                                                        m975 = y56;
                                                        m970 = 0.0f;
                                                        m971 = 0.0f;
                                                        m972 = 0.0f;
                                                        m973 = 0.0f;
                                                        m977 = 0x0;
                                                    }
                                                    tail52:;
                                                    u64 v288 = self->mUnk158;
                                                    u64 v289 = (u64)(s32)self->mUnk150;
                                                    u64 m985;
                                                    if ((u32)v289 != 0) {
                                                        u64 v290 = At<u64>(frame, 0x10);
                                                        u64 t118 = (u64)(v289 << 2);
                                                        u64 l19 = v288;
                                                        u64 l20 = t118;
                                                        u64 l21 = v290;
                                                        for (;;) {
                                                            u32 v291 = At<u32>((void*)l19, 0x0);
                                                            u64 t119 = (u64)(l20 - 0x4ull);
                                                            At<u32>((void*)l21, 0x0) = v291;
                                                            if (l20 != 0x4ull) {
                                                                u64 nl19 = (u64)((u64)l19 + 0x4);
                                                                u64 nl20 = t119;
                                                                u64 nl21 = (u64)((u64)l21 + 0x4);
                                                                l19 = nl19;
                                                                l20 = nl20;
                                                                l21 = nl21;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v292 = self->mUnk158;
                                                        m985 = v292;
                                                    } else {
                                                        m985 = v288;
                                                    }
                                                    u64 v293 = self->mUnk148;
                                                    u64 m993;
                                                    u64 m996;
                                                    if (v293 != m985) {
                                                        u64 r57 = Fn_Free(m985, m975, m970, m971, m972, m973);
                                                        m993 = r57;
                                                        m996 = 0x0;
                                                    } else {
                                                        u64 v294 = At<u64>(frame, 0x78);
                                                        self->mUnk148 = v294;
                                                        m993 = m985;
                                                        m996 = m977;
                                                    }
                                                    u64 v295 = At<u64>(frame, 0x8);
                                                    u64 v296 = At<u64>(frame, 0x10);
                                                    self->mUnk158 = v296;
                                                    u32 v297 = self->mUnk150;
                                                    self->mUnk154 = (u32)v295;
                                                    m1013 = v297;
                                                    m1006 = m993;
                                                    m1009 = m996;
                                                }
                                                m1026 = m1013;
                                                m1019 = m1006;
                                                m1022 = m1009;
                                            } else {
                                                m1026 = v280;
                                                m1019 = m952;
                                                m1022 = m959;
                                            }
                                            u64 v298 = self->mUnk158;
                                            u32 t120 = (u32)((u32)l15 + 0x1u);
                                            u32 t121 = (u32)(m1026 + 0x1u);
                                            self->mUnk150 = t121;
                                            u64 t122 = (u64)&((f32*)(v298))[(u64)(s32)m1026];
                                            At<u32>((void*)t122, 0x0) = m966;
                                            if (t120 != m839) {
                                                u64 nl13 = m1019;
                                                u64 nl14 = m1022;
                                                u64 nl15 = (u64)t120;
                                                l13 = nl13;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                m1032 = m1019;
                                                m1035 = m1022;
                                                break;
                                            }
                                        }
                                        m1047 = m1032;
                                        m1050 = m1035;
                                    }
                                    m1062 = m1047;
                                    m1065 = m1050;
                                }
                                m1078 = m1062;
                                m1081 = m1065;
                            }
                            m1096 = m1078;
                            m1099 = m1081;
                            goto tail53;
                            tail36:;
                            {
                                u64 r58 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m1096 = r58;
                                m1099 = 0x0;
                            }
                            tail53:;
                            m1235 = m1096;
                            m1238 = m1099;
                        } else {
                            u64 m1222;
                            u64 m1225;
                            u64 m1207;
                            u64 m1210;
                            if ((s32)m28 > (s32)0x5A6DFC27u) {
                                u64 m1153;
                                u64 m1156;
                                if (m28 != 0x5AFB3161u) {
                                    u64 m1132;
                                    u64 m1135;
                                    if (m28 != 0x5A6DFC28u) {
                                        if (m28 != 0x60AE067Bu) {
                                            goto tail54;
                                        }
                                        u32 v299 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x98) = 0x0;
                                        u32 m1116;
                                        u64 m1112;
                                        u64 m1115;
                                        if (v299 == 0) {
                                            u64 r59 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v300 = (u32)At<u8>(frame, 0x98);
                                            m1116 = v300;
                                            m1112 = r59;
                                            m1115 = 0x0;
                                        } else {
                                            u64 v301 = At<u64>(a1, 0x20);
                                            u64 v302 = At<u64>(a1, 0x8);
                                            u64 t123 = (u64)((u8*)v301) + v302;
                                            u32 v303 = (u32)At<u8>((void*)t123, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v302 + 0x1;
                                            u64 v304 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v304 + 0x1;
                                            m1116 = v303;
                                            m1112 = m33;
                                            m1115 = m36;
                                        }
                                        u32 t124 = (u32)((m1116 != 0x0u) ? 1 : 0);
                                        self->mUnk22C = (u8)t124;
                                        m1132 = m1112;
                                        m1135 = m1115;
                                    } else {
                                        u32 v305 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x98) = 0x0;
                                        u32 m1126;
                                        u64 m1122;
                                        u64 m1125;
                                        if (v305 == 0) {
                                            u64 r60 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v306 = (u32)At<u8>(frame, 0x98);
                                            m1126 = v306;
                                            m1122 = r60;
                                            m1125 = 0x0;
                                        } else {
                                            u64 v307 = At<u64>(a1, 0x20);
                                            u64 v308 = At<u64>(a1, 0x8);
                                            u64 t125 = (u64)((u8*)v307) + v308;
                                            u32 v309 = (u32)At<u8>((void*)t125, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v308 + 0x1;
                                            u64 v310 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v310 + 0x1;
                                            m1126 = v309;
                                            m1122 = m33;
                                            m1125 = m36;
                                        }
                                        u32 t126 = (u32)((m1126 != 0x0u) ? 1 : 0);
                                        self->mUnk218 = (u8)t126;
                                        m1132 = m1122;
                                        m1135 = m1125;
                                    }
                                    m1153 = m1132;
                                    m1156 = m1135;
                                } else {
                                    u32 v311 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x98) = 0x0;
                                    u32 m1146;
                                    u32 m1147;
                                    u64 m1142;
                                    u64 m1145;
                                    if (v311 == 0) {
                                        u64 r61 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v312 = At<u32>(frame, 0x98);
                                        u32 v313 = At<u32>(a1, 0x38);
                                        m1146 = v313;
                                        m1147 = v312;
                                        m1142 = r61;
                                        m1145 = 0x0;
                                    } else {
                                        u64 v314 = At<u64>(a1, 0x20);
                                        u64 v315 = At<u64>(a1, 0x8);
                                        u64 t127 = (u64)((u8*)v314) + v315;
                                        u32 v316 = At<u32>((void*)t127, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v315 + 0x4;
                                        u64 v317 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v317 + 0x4;
                                        m1146 = m37;
                                        m1147 = v316;
                                        m1142 = m33;
                                        m1145 = m36;
                                    }
                                    u32 m1148;
                                    if (m1146 == 0) {
                                        u32 t128 = (u32)__builtin_bswap32(m1147);
                                        m1148 = t128;
                                    } else {
                                        m1148 = m1147;
                                    }
                                    self->mUnk1CC = m1148;
                                    m1153 = m1142;
                                    m1156 = m1145;
                                }
                                m1207 = m1153;
                                m1210 = m1156;
                            } else {
                                u64 m1194;
                                u64 m1197;
                                if (m28 != 0x569604ADu) {
                                    if (m28 != 0x5A2130B9u) {
                                        if (m28 != 0x59F12B07u) {
                                            goto tail54;
                                        } else {
                                            m1263 = (u8*)self + 0x217;
                                            goto tail31;
                                        }
                                    }
                                    u32 v318 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x98) = 0x0;
                                    u32 m1167;
                                    u32 m1168;
                                    u64 m1163;
                                    u64 m1166;
                                    if (v318 == 0) {
                                        u64 r62 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v319 = At<u32>(frame, 0x98);
                                        u32 v320 = At<u32>(a1, 0x38);
                                        m1167 = v320;
                                        m1168 = v319;
                                        m1163 = r62;
                                        m1166 = 0x0;
                                    } else {
                                        u64 v321 = At<u64>(a1, 0x20);
                                        u64 v322 = At<u64>(a1, 0x8);
                                        u64 t129 = (u64)((u8*)v321) + v322;
                                        u32 v323 = At<u32>((void*)t129, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v322 + 0x4;
                                        u64 v324 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v324 + 0x4;
                                        m1167 = m37;
                                        m1168 = v323;
                                        m1163 = m33;
                                        m1166 = m36;
                                    }
                                    u32 m1169;
                                    if (m1167 == 0) {
                                        u32 t130 = (u32)__builtin_bswap32(m1168);
                                        m1169 = t130;
                                    } else {
                                        m1169 = m1168;
                                    }
                                    self->mUnk1F0 = m1169;
                                    m1194 = m1163;
                                    m1197 = m1166;
                                } else {
                                    u32 v325 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x98) = 0x0;
                                    u32 m1178;
                                    u32 m1179;
                                    u64 m1177;
                                    u64 m1174;
                                    if (v325 == 0) {
                                        u64 r63 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v326 = At<u32>(frame, 0x98);
                                        u32 v327 = At<u32>(a1, 0x38);
                                        m1178 = v327;
                                        m1179 = v326;
                                        m1177 = 0x0;
                                        m1174 = r63;
                                    } else {
                                        u64 v328 = At<u64>(a1, 0x20);
                                        u64 v329 = At<u64>(a1, 0x8);
                                        u64 t131 = (u64)((u8*)v328) + v329;
                                        u32 v330 = At<u32>((void*)t131, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v329 + 0x4;
                                        u64 v331 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v331 + 0x4;
                                        m1178 = m37;
                                        m1179 = v330;
                                        m1177 = m36;
                                        m1174 = m33;
                                    }
                                    u32 m1180;
                                    if (m1178 == 0) {
                                        u32 t132 = (u32)__builtin_bswap32(m1179);
                                        m1180 = t132;
                                    } else {
                                        m1180 = m1179;
                                    }
                                    u64 m1186;
                                    u64 m1182;
                                    u64 l22 = 0x3;
                                    u64 l23 = m1177;
                                    u64 l24 = (u64)(u64)G_71013D3888;
                                    for (;;) {
                                        u64 t133 = (u64)(l22 >> 1);
                                        u64 t134 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l22 >> 1));
                                        u64 t135 = (u64)(l22 + t134);
                                        u64 t136 = (u64)&((u64*)(l24))[t133];
                                        u32 v332 = At<u32>((void*)t136, 0x0);
                                        u64 t137 = (u64)((v332 < m1180) ? t135 : t133);
                                        u64 t138 = (u64)((v332 < m1180) ? (u64)((u64)t136 + 0x8) : l24);
                                        if ((s64)t137 > (s64)0x0ull) {
                                            u64 nl22 = t137;
                                            u64 nl23 = t133;
                                            u64 nl24 = t138;
                                            l22 = nl22;
                                            l23 = nl23;
                                            l24 = nl24;
                                            continue;
                                        } else {
                                            m1186 = t138;
                                            m1182 = t133;
                                            break;
                                        }
                                    }
                                    u32 m1189;
                                    if (m1186 == (u64)(u64)(G_71013D3888 + 0x18)) {
                                        goto tail55;
                                    }
                                    {
                                        u32 v333 = At<u32>((void*)m1186, 0x0);
                                        if (v333 > m1180) {
                                            goto tail55;
                                        }
                                        u32 v334 = At<u32>((void*)m1186, 0x4);
                                        m1189 = v334;
                                        goto tail56;
                                    }
                                    tail55:;
                                    {
                                        m1189 = 0x0;
                                    }
                                    tail56:;
                                    self->mUnk1C0 = m1189;
                                    m1194 = m1174;
                                    m1197 = m1182;
                                }
                                m1207 = m1194;
                                m1210 = m1197;
                            }
                            m1222 = m1207;
                            m1225 = m1210;
                            goto tail57;
                            tail54:;
                            {
                                u64 r64 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m1222 = r64;
                                m1225 = 0x0;
                            }
                            tail57:;
                            m1235 = m1222;
                            m1238 = m1225;
                        }
                        m1251 = m1235;
                        m1254 = m1238;
                    }
                    m1270 = m1251;
                    m1273 = m1254;
                    goto tail58;
                    tail31:;
                    {
                        u64 v335 = At<u64>(frame, 0x80);
                        u64 r65 = Fn_ReadBool(m1263, a1, v335);
                        m1270 = r65;
                        m1273 = 0x0;
                    }
                    tail58:;
                    m1675 = m1270;
                    m1678 = m1273;
                } else {
                    u64 m1660;
                    u64 m1663;
                    u64 m1643;
                    u64 m1646;
                    if ((s32)m28 > (s32)0x234B527Du) {
                        void* m1493;
                        u64 m1500;
                        u64 m1503;
                        u64 m1482;
                        u64 m1485;
                        if ((s32)m28 <= (s32)0x348DCD57u) {
                            u64 m1360;
                            u64 m1363;
                            if ((s32)m28 <= (s32)0x2F16578Bu) {
                                u64 m1337;
                                u64 m1340;
                                if (m28 == 0x29FC01D6u) {
                                    u32 v336 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x98) = 0x0;
                                    u32 m1290;
                                    u32 m1291;
                                    u64 m1289;
                                    u64 m1286;
                                    if (v336 == 0) {
                                        u64 r66 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v337 = At<u32>(frame, 0x98);
                                        u32 v338 = At<u32>(a1, 0x38);
                                        m1290 = v338;
                                        m1291 = v337;
                                        m1289 = 0x0;
                                        m1286 = r66;
                                    } else {
                                        u64 v339 = At<u64>(a1, 0x20);
                                        u64 v340 = At<u64>(a1, 0x8);
                                        u64 t139 = (u64)((u8*)v339) + v340;
                                        u32 v341 = At<u32>((void*)t139, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v340 + 0x4;
                                        u64 v342 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v342 + 0x4;
                                        m1290 = m37;
                                        m1291 = v341;
                                        m1289 = m36;
                                        m1286 = m33;
                                    }
                                    u32 m1292;
                                    if (m1290 == 0) {
                                        u32 t140 = (u32)__builtin_bswap32(m1291);
                                        m1292 = t140;
                                    } else {
                                        m1292 = m1291;
                                    }
                                    u64 m1298;
                                    u64 m1294;
                                    u64 l25 = 0x4;
                                    u64 l26 = m1289;
                                    u64 l27 = (u64)(u64)(G_71013D3888 + 0x18);
                                    for (;;) {
                                        u64 t141 = (u64)(l25 >> 1);
                                        u64 t142 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l25 >> 1));
                                        u64 t143 = (u64)(l25 + t142);
                                        u64 t144 = (u64)&((u64*)(l27))[t141];
                                        u32 v343 = At<u32>((void*)t144, 0x0);
                                        u64 t145 = (u64)((v343 < m1292) ? t143 : t141);
                                        u64 t146 = (u64)((v343 < m1292) ? (u64)((u64)t144 + 0x8) : l27);
                                        if ((s64)t145 > (s64)0x0ull) {
                                            u64 nl25 = t145;
                                            u64 nl26 = t141;
                                            u64 nl27 = t146;
                                            l25 = nl25;
                                            l26 = nl26;
                                            l27 = nl27;
                                            continue;
                                        } else {
                                            m1298 = t146;
                                            m1294 = t141;
                                            break;
                                        }
                                    }
                                    u32 m1301;
                                    if (m1298 == (u64)(u64)G_71013D38C0) {
                                        goto tail62;
                                    }
                                    {
                                        u32 v344 = At<u32>((void*)m1298, 0x0);
                                        if (v344 > m1292) {
                                            goto tail62;
                                        }
                                        u32 v345 = At<u32>((void*)m1298, 0x4);
                                        m1301 = v345;
                                        goto tail63;
                                    }
                                    tail62:;
                                    {
                                        m1301 = 0x1;
                                    }
                                    tail63:;
                                    self->mUnk1C4 = m1301;
                                    m1337 = m1286;
                                    m1340 = m1294;
                                } else {
                                    u64 m1327;
                                    u64 m1330;
                                    if (m28 != 0x23F4331Du) {
                                        if (m28 != 0x234B527Eu) {
                                            goto tail59;
                                        }
                                        u32 v346 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0x98) = 0x0;
                                        u32 m1310;
                                        u64 m1306;
                                        u64 m1309;
                                        if (v346 == 0) {
                                            u64 r67 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v347 = (u32)At<u8>(frame, 0x98);
                                            m1310 = v347;
                                            m1306 = r67;
                                            m1309 = 0x0;
                                        } else {
                                            u64 v348 = At<u64>(a1, 0x20);
                                            u64 v349 = At<u64>(a1, 0x8);
                                            u64 t147 = (u64)((u8*)v348) + v349;
                                            u32 v350 = (u32)At<u8>((void*)t147, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v349 + 0x1;
                                            u64 v351 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v351 + 0x1;
                                            m1310 = v350;
                                            m1306 = m33;
                                            m1309 = m36;
                                        }
                                        u32 t148 = (u32)((m1310 != 0x0u) ? 1 : 0);
                                        self->mUnk229 = (u8)t148;
                                        m1327 = m1306;
                                        m1330 = m1309;
                                    } else {
                                        u32 v352 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x98) = 0x0;
                                        u32 m1320;
                                        u32 m1321;
                                        u64 m1316;
                                        u64 m1319;
                                        if (v352 == 0) {
                                            u64 r68 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u32 v353 = At<u32>(frame, 0x98);
                                            u32 v354 = At<u32>(a1, 0x38);
                                            m1320 = v354;
                                            m1321 = v353;
                                            m1316 = r68;
                                            m1319 = 0x0;
                                        } else {
                                            u64 v355 = At<u64>(a1, 0x20);
                                            u64 v356 = At<u64>(a1, 0x8);
                                            u64 t149 = (u64)((u8*)v355) + v356;
                                            u32 v357 = At<u32>((void*)t149, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v356 + 0x4;
                                            u64 v358 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v358 + 0x4;
                                            m1320 = m37;
                                            m1321 = v357;
                                            m1316 = m33;
                                            m1319 = m36;
                                        }
                                        u32 m1322;
                                        if (m1320 == 0) {
                                            u32 t150 = (u32)__builtin_bswap32(m1321);
                                            m1322 = t150;
                                        } else {
                                            m1322 = m1321;
                                        }
                                        self->mUnk1E0 = m1322;
                                        m1327 = m1316;
                                        m1330 = m1319;
                                    }
                                    m1337 = m1327;
                                    m1340 = m1330;
                                }
                                m1360 = m1337;
                                m1363 = m1340;
                            } else {
                                if ((s32)m28 <= (s32)0x32F1E5A0u) {
                                    if (m28 == 0x2F16578Cu) {
                                        m1493 = (u8*)self + 0x215;
                                        goto tail60;
                                    } else {
                                        if (m28 != 0x2F967694u) {
                                            if (m28 != 0x2F245083u) {
                                                goto tail59;
                                            } else {
                                                m1493 = (u8*)self + 0x210;
                                                goto tail60;
                                            }
                                        } else {
                                            m1493 = (u8*)self + 0x214;
                                            goto tail60;
                                        }
                                    }
                                }
                                if (m28 != 0x32F1E5A1u) {
                                    goto tail59;
                                }
                                u32 v359 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x98) = 0x0;
                                u32 m1354;
                                u64 m1350;
                                u64 m1353;
                                if (v359 == 0) {
                                    u64 r69 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v360 = (u32)At<u8>(frame, 0x98);
                                    m1354 = v360;
                                    m1350 = r69;
                                    m1353 = 0x0;
                                } else {
                                    u64 v361 = At<u64>(a1, 0x20);
                                    u64 v362 = At<u64>(a1, 0x8);
                                    u64 t151 = (u64)((u8*)v361) + v362;
                                    u32 v363 = (u32)At<u8>((void*)t151, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v362 + 0x1;
                                    u64 v364 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v364 + 0x1;
                                    m1354 = v363;
                                    m1350 = m33;
                                    m1353 = m36;
                                }
                                u32 t152 = (u32)((m1354 != 0x0u) ? 1 : 0);
                                self->mUnk21F = (u8)t152;
                                m1360 = m1350;
                                m1363 = m1353;
                            }
                            m1482 = m1360;
                            m1485 = m1363;
                        } else {
                            u64 m1470;
                            u64 m1473;
                            if ((s32)m28 > (s32)0x4B7945C9u) {
                                u64 m1394;
                                u64 m1397;
                                if (m28 != 0x4C7FD918u) {
                                    if (m28 != 0x4B7945CAu) {
                                        if (m28 != 0x4C613ED8u) {
                                            goto tail59;
                                        } else {
                                            m1493 = (u8*)self + 0x20C;
                                            goto tail60;
                                        }
                                    }
                                    u32 v365 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m1377;
                                    u64 m1373;
                                    u64 m1376;
                                    if (v365 == 0) {
                                        u64 r70 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v366 = (u32)At<u8>(frame, 0x98);
                                        m1377 = v366;
                                        m1373 = r70;
                                        m1376 = 0x0;
                                    } else {
                                        u64 v367 = At<u64>(a1, 0x20);
                                        u64 v368 = At<u64>(a1, 0x8);
                                        u64 t153 = (u64)((u8*)v367) + v368;
                                        u32 v369 = (u32)At<u8>((void*)t153, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v368 + 0x1;
                                        u64 v370 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v370 + 0x1;
                                        m1377 = v369;
                                        m1373 = m33;
                                        m1376 = m36;
                                    }
                                    u32 t154 = (u32)((m1377 != 0x0u) ? 1 : 0);
                                    self->mUnk22A = (u8)t154;
                                    m1394 = m1373;
                                    m1397 = m1376;
                                } else {
                                    u32 v371 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x98) = 0x0;
                                    u32 m1387;
                                    u32 m1388;
                                    u64 m1383;
                                    u64 m1386;
                                    if (v371 == 0) {
                                        u64 r71 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v372 = At<u32>(frame, 0x98);
                                        u32 v373 = At<u32>(a1, 0x38);
                                        m1387 = v373;
                                        m1388 = v372;
                                        m1383 = r71;
                                        m1386 = 0x0;
                                    } else {
                                        u64 v374 = At<u64>(a1, 0x20);
                                        u64 v375 = At<u64>(a1, 0x8);
                                        u64 t155 = (u64)((u8*)v374) + v375;
                                        u32 v376 = At<u32>((void*)t155, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v375 + 0x4;
                                        u64 v377 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v377 + 0x4;
                                        m1387 = m37;
                                        m1388 = v376;
                                        m1383 = m33;
                                        m1386 = m36;
                                    }
                                    u32 m1389;
                                    if (m1387 == 0) {
                                        u32 t156 = (u32)__builtin_bswap32(m1388);
                                        m1389 = t156;
                                    } else {
                                        m1389 = m1388;
                                    }
                                    self->mUnk1D4 = m1389;
                                    m1394 = m1383;
                                    m1397 = m1386;
                                }
                                m1470 = m1394;
                                m1473 = m1397;
                            } else {
                                u64 m1458;
                                u64 m1461;
                                if (m28 != 0x348DCD58u) {
                                    if (m28 != 0x46B13B79u) {
                                        if (m28 != 0x47A1359Du) {
                                            goto tail59;
                                        } else {
                                            m1493 = (u8*)self + 0x21D;
                                            goto tail60;
                                        }
                                    }
                                    u32 v378 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m1408;
                                    u64 m1404;
                                    u64 m1407;
                                    if (v378 == 0) {
                                        u64 r72 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v379 = (u32)At<u8>(frame, 0x98);
                                        m1408 = v379;
                                        m1404 = r72;
                                        m1407 = 0x0;
                                    } else {
                                        u64 v380 = At<u64>(a1, 0x20);
                                        u64 v381 = At<u64>(a1, 0x8);
                                        u64 t157 = (u64)((u8*)v380) + v381;
                                        u32 v382 = (u32)At<u8>((void*)t157, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v381 + 0x1;
                                        u64 v383 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v383 + 0x1;
                                        m1408 = v382;
                                        m1404 = m33;
                                        m1407 = m36;
                                    }
                                    u32 t158 = (u32)((m1408 != 0x0u) ? 1 : 0);
                                    self->mUnk228 = (u8)t158;
                                    m1458 = m1404;
                                    m1461 = m1407;
                                } else {
                                    u32 v384 = self->mUnk170;
                                    u64 v385 = At<u64>(frame, 0x28);
                                    u64 v386 = At<u64>(frame, 0x80);
                                    Pair2 p73 = Fn_7100677F10(v385, a1, v386, (u64)v384);
                                    u64 r73 = p73.x;
                                    u64 y73 = p73.y;
                                    u64 m1446;
                                    u64 m1449;
                                    if ((u32)r73 == 0) {
                                        m1446 = r73;
                                        m1449 = 0x0;
                                    } else {
                                        u64 m1434;
                                        u64 m1437;
                                        u64 l28 = r73;
                                        u64 l29 = y73;
                                        u64 l30 = 0x0;
                                        u64 l31 = (u64)(u32)r73;
                                        for (;;) {
                                            u32 v387 = (u32)At<u8>(a1, 0x29);
                                            At<u32>(frame, 0x98) = 0x0;
                                            u32 m1417;
                                            f32 m1410;
                                            f32 m1411;
                                            f32 m1412;
                                            f32 m1413;
                                            u64 m1414;
                                            u64 m1415;
                                            u64 m1416;
                                            if (v387 == 0) {
                                                Floats4f r74 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x98), 0x4, 0x0);
                                                u64 xj74_0 = JUNK_X(0);
                                                u64 xj74_1 = JUNK_X(1);
                                                u32 v388 = At<u32>(frame, 0x98);
                                                m1417 = v388;
                                                m1410 = r74.f0;
                                                m1411 = r74.f1;
                                                m1412 = r74.f2;
                                                m1413 = r74.f3;
                                                m1414 = xj74_0;
                                                m1415 = xj74_1;
                                                m1416 = 0x0;
                                            } else {
                                                u64 v389 = At<u64>(a1, 0x20);
                                                u64 v390 = At<u64>(a1, 0x8);
                                                u64 t159 = (u64)((u8*)v389) + v390;
                                                u32 v391 = At<u32>((void*)t159, 0x0);
                                                At<void*>(a1, 0x8) = (u8*)v390 + 0x4;
                                                u64 v392 = At<u64>(a1, 0x30);
                                                At<void*>(a1, 0x30) = (u8*)v392 + 0x4;
                                                m1417 = v391;
                                                m1410 = 0.0f;
                                                m1411 = 0.0f;
                                                m1412 = 0.0f;
                                                m1413 = 0.0f;
                                                m1414 = l28;
                                                m1415 = l29;
                                                m1416 = l30;
                                            }
                                            u32 v393 = At<u32>(a1, 0x38);
                                            u32 m1420;
                                            if (v393 == 0) {
                                                u32 t160 = (u32)__builtin_bswap32(m1417);
                                                m1420 = t160;
                                            } else {
                                                m1420 = m1417;
                                            }
                                            u32 v394 = self->mUnk170;
                                            u32 v395 = self->mUnk174;
                                            u32 m1428;
                                            u64 m1425;
                                            u64 m1426;
                                            u64 m1427;
                                            if ((s32)v394 >= (s32)v395) {
                                                u64 v396 = At<u64>(frame, 0x28);
                                                u32 t161 = (u32)(v395 << 1);
                                                u32 t162 = (u32)((v395 == 0x0u) ? 0x4u : t161);
                                                u64 t163 = (u64)(s32)t162;
                                                Pair2 p75 = Fn_7100678174(v396, t163);
                                                u64 r75 = p75.x;
                                                u64 y75 = p75.y;
                                                u32 v397 = self->mUnk170;
                                                m1428 = v397;
                                                m1425 = r75;
                                                m1426 = y75;
                                                m1427 = 0x0;
                                            } else {
                                                m1428 = v394;
                                                m1425 = m1414;
                                                m1426 = m1415;
                                                m1427 = m1416;
                                            }
                                            u64 v398 = self->mUnk178;
                                            u32 t164 = (u32)(m1428 + 0x1u);
                                            u32 t165 = (u32)((u32)l31 - 0x1u);
                                            self->mUnk170 = t164;
                                            u64 t166 = (u64)&((f32*)(v398))[(u64)(s32)m1428];
                                            At<u32>((void*)t166, 0x0) = m1420;
                                            if ((u32)l31 != 0x1u) {
                                                u64 nl28 = m1425;
                                                u64 nl29 = m1426;
                                                u64 nl30 = m1427;
                                                u64 nl31 = (u64)t165;
                                                l28 = nl28;
                                                l29 = nl29;
                                                l30 = nl30;
                                                l31 = nl31;
                                                continue;
                                            } else {
                                                m1434 = m1425;
                                                m1437 = m1427;
                                                break;
                                            }
                                        }
                                        m1446 = m1434;
                                        m1449 = m1437;
                                    }
                                    m1458 = m1446;
                                    m1461 = m1449;
                                }
                                m1470 = m1458;
                                m1473 = m1461;
                            }
                            m1482 = m1470;
                            m1485 = m1473;
                        }
                        m1500 = m1482;
                        m1503 = m1485;
                        goto tail68;
                        tail60:;
                        {
                            u64 v399 = At<u64>(frame, 0x80);
                            u64 r76 = Fn_ReadBool(m1493, a1, v399);
                            m1500 = r76;
                            m1503 = 0x0;
                        }
                        tail68:;
                        m1643 = m1500;
                        m1646 = m1503;
                    } else {
                        u64 m1631;
                        u64 m1634;
                        if ((s32)m28 > (s32)0x1B208D73u) {
                            u64 m1565;
                            u64 m1568;
                            if ((s32)m28 <= (s32)0x213ED93Bu) {
                                u64 m1535;
                                u64 m1538;
                                if (m28 != 0x1B208D74u) {
                                    if (m28 != 0x2085BBB7u) {
                                        if (m28 != 0x20569545u) {
                                            goto tail59;
                                        } else {
                                            m1703 = (u8*)self + 0x1D0;
                                            goto tail0;
                                        }
                                    }
                                    u32 v400 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m1519;
                                    u64 m1515;
                                    u64 m1518;
                                    if (v400 == 0) {
                                        u64 r77 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v401 = (u32)At<u8>(frame, 0x98);
                                        m1519 = v401;
                                        m1515 = r77;
                                        m1518 = 0x0;
                                    } else {
                                        u64 v402 = At<u64>(a1, 0x20);
                                        u64 v403 = At<u64>(a1, 0x8);
                                        u64 t167 = (u64)((u8*)v402) + v403;
                                        u32 v404 = (u32)At<u8>((void*)t167, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v403 + 0x1;
                                        u64 v405 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v405 + 0x1;
                                        m1519 = v404;
                                        m1515 = m33;
                                        m1518 = m36;
                                    }
                                    u32 t168 = (u32)((m1519 != 0x0u) ? 1 : 0);
                                    self->mUnk22B = (u8)t168;
                                    m1535 = m1515;
                                    m1538 = m1518;
                                } else {
                                    u32 v406 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m1529;
                                    u64 m1525;
                                    u64 m1528;
                                    if (v406 == 0) {
                                        u64 r78 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v407 = (u32)At<u8>(frame, 0x98);
                                        m1529 = v407;
                                        m1525 = r78;
                                        m1528 = 0x0;
                                    } else {
                                        u64 v408 = At<u64>(a1, 0x20);
                                        u64 v409 = At<u64>(a1, 0x8);
                                        u64 t169 = (u64)((u8*)v408) + v409;
                                        u32 v410 = (u32)At<u8>((void*)t169, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v409 + 0x1;
                                        u64 v411 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v411 + 0x1;
                                        m1529 = v410;
                                        m1525 = m33;
                                        m1528 = m36;
                                    }
                                    u32 t170 = (u32)((m1529 != 0x0u) ? 1 : 0);
                                    self->mUnk212 = (u8)t170;
                                    m1535 = m1525;
                                    m1538 = m1528;
                                }
                                m1565 = m1535;
                                m1568 = m1538;
                            } else {
                                u64 m1555;
                                u64 m1558;
                                if (m28 != 0x2217AB4Du) {
                                    if (m28 != 0x213ED93Cu) {
                                        goto tail59;
                                    }
                                    u32 v412 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x98) = 0x0;
                                    u32 m1549;
                                    u64 m1545;
                                    u64 m1548;
                                    if (v412 == 0) {
                                        u64 r79 = Fn_CInputStream_Read(a1, (frame + 0x98), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v413 = (u32)At<u8>(frame, 0x98);
                                        m1549 = v413;
                                        m1545 = r79;
                                        m1548 = 0x0;
                                    } else {
                                        u64 v414 = At<u64>(a1, 0x20);
                                        u64 v415 = At<u64>(a1, 0x8);
                                        u64 t171 = (u64)((u8*)v414) + v415;
                                        u32 v416 = (u32)At<u8>((void*)t171, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v415 + 0x1;
                                        u64 v417 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v417 + 0x1;
                                        m1549 = v416;
                                        m1545 = m33;
                                        m1548 = m36;
                                    }
                                    u32 t172 = (u32)((m1549 != 0x0u) ? 1 : 0);
                                    self->mUnk222 = (u8)t172;
                                    m1555 = m1545;
                                    m1558 = m1548;
                                } else {
                                    u64 r80 = Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                    u64 v418 = At<u64>(frame, 0x98);
                                    u64 v419 = At<u64>(frame, 0xA0);
                                    u64 v420 = At<u64>(frame, 0x30);
                                    At<u64>((void*)v420, 0x0) = v418;
                                    At<u64>((void*)v420, 0x8) = v419;
                                    u32 v421 = At<u32>(frame, 0xA8);
                                    At<u32>((void*)v420, 0x10) = v421;
                                    m1555 = r80;
                                    m1558 = 0x0;
                                }
                                m1565 = m1555;
                                m1568 = m1558;
                            }
                            m1631 = m1565;
                            m1634 = m1568;
                        } else {
                            u64 m1619;
                            u64 m1622;
                            if (m28 == 0x18715D9Cu) {
                                u32 v422 = self->mUnk1B0;
                                u64 v423 = At<u64>(frame, 0x70);
                                u64 v424 = At<u64>(frame, 0x80);
                                Pair2 p81 = Fn_7100677F10(v423, a1, v424, (u64)v422);
                                u64 r81 = p81.x;
                                u64 y81 = p81.y;
                                u64 m1607;
                                u64 m1610;
                                if ((u32)r81 == 0) {
                                    m1607 = r81;
                                    m1610 = 0x0;
                                } else {
                                    u64 m1595;
                                    u64 m1598;
                                    u64 l32 = r81;
                                    u64 l33 = y81;
                                    u64 l34 = 0x0;
                                    u64 l35 = (u64)(u32)r81;
                                    for (;;) {
                                        u32 v425 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x98) = 0x0;
                                        u32 m1578;
                                        f32 m1571;
                                        f32 m1572;
                                        f32 m1573;
                                        f32 m1574;
                                        u64 m1575;
                                        u64 m1576;
                                        u64 m1577;
                                        if (v425 == 0) {
                                            Floats4f r82 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x98), 0x4, 0x0);
                                            u64 xj82_0 = JUNK_X(0);
                                            u64 xj82_1 = JUNK_X(1);
                                            u32 v426 = At<u32>(frame, 0x98);
                                            m1578 = v426;
                                            m1571 = r82.f0;
                                            m1572 = r82.f1;
                                            m1573 = r82.f2;
                                            m1574 = r82.f3;
                                            m1575 = xj82_0;
                                            m1576 = xj82_1;
                                            m1577 = 0x0;
                                        } else {
                                            u64 v427 = At<u64>(a1, 0x20);
                                            u64 v428 = At<u64>(a1, 0x8);
                                            u64 t173 = (u64)((u8*)v427) + v428;
                                            u32 v429 = At<u32>((void*)t173, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v428 + 0x4;
                                            u64 v430 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v430 + 0x4;
                                            m1578 = v429;
                                            m1571 = 0.0f;
                                            m1572 = 0.0f;
                                            m1573 = 0.0f;
                                            m1574 = 0.0f;
                                            m1575 = l32;
                                            m1576 = l33;
                                            m1577 = l34;
                                        }
                                        u32 v431 = At<u32>(a1, 0x38);
                                        u32 m1581;
                                        if (v431 == 0) {
                                            u32 t174 = (u32)__builtin_bswap32(m1578);
                                            m1581 = t174;
                                        } else {
                                            m1581 = m1578;
                                        }
                                        u32 v432 = self->mUnk1B0;
                                        u32 v433 = self->mUnk1B4;
                                        u32 m1589;
                                        u64 m1586;
                                        u64 m1587;
                                        u64 m1588;
                                        if ((s32)v432 >= (s32)v433) {
                                            u64 v434 = At<u64>(frame, 0x70);
                                            u32 t175 = (u32)(v433 << 1);
                                            u32 t176 = (u32)((v433 == 0x0u) ? 0x4u : t175);
                                            u64 t177 = (u64)(s32)t176;
                                            Pair2 p83 = Fn_7100678174(v434, t177);
                                            u64 r83 = p83.x;
                                            u64 y83 = p83.y;
                                            u32 v435 = self->mUnk1B0;
                                            m1589 = v435;
                                            m1586 = r83;
                                            m1587 = y83;
                                            m1588 = 0x0;
                                        } else {
                                            m1589 = v432;
                                            m1586 = m1575;
                                            m1587 = m1576;
                                            m1588 = m1577;
                                        }
                                        u64 v436 = self->mUnk1B8;
                                        u32 t178 = (u32)(m1589 + 0x1u);
                                        u32 t179 = (u32)((u32)l35 - 0x1u);
                                        self->mUnk1B0 = t178;
                                        u64 t180 = (u64)&((f32*)(v436))[(u64)(s32)m1589];
                                        At<u32>((void*)t180, 0x0) = m1581;
                                        if ((u32)l35 != 0x1u) {
                                            u64 nl32 = m1586;
                                            u64 nl33 = m1587;
                                            u64 nl34 = m1588;
                                            u64 nl35 = (u64)t179;
                                            l32 = nl32;
                                            l33 = nl33;
                                            l34 = nl34;
                                            l35 = nl35;
                                            continue;
                                        } else {
                                            m1595 = m1586;
                                            m1598 = m1588;
                                            break;
                                        }
                                    }
                                    m1607 = m1595;
                                    m1610 = m1598;
                                }
                                m1619 = m1607;
                                m1622 = m1610;
                            } else {
                                if (m28 != 0x18739296u) {
                                    goto tail59;
                                }
                                u64 r84 = Fn_ReadIdGuid16D604((frame + 0x98), a1);
                                u64 v437 = At<u64>(frame, 0x98);
                                u64 v438 = At<u64>(frame, 0xA0);
                                u64 v439 = At<u64>(frame, 0x50);
                                At<u64>((void*)v439, 0x0) = v437;
                                At<u64>((void*)v439, 0x8) = v438;
                                u32 v440 = At<u32>(frame, 0xA8);
                                At<u32>((void*)v439, 0x10) = v440;
                                m1619 = r84;
                                m1622 = 0x0;
                            }
                            m1631 = m1619;
                            m1634 = m1622;
                        }
                        m1643 = m1631;
                        m1646 = m1634;
                    }
                    m1660 = m1643;
                    m1663 = m1646;
                    goto tail71;
                    tail59:;
                    {
                        u64 r85 = Fn_CInputStream_Skip(a1, (u64)m39);
                        m1660 = r85;
                        m1663 = 0x0;
                    }
                    tail71:;
                    m1675 = m1660;
                    m1678 = m1663;
                }
                m1691 = m1675;
                m1694 = m1678;
            }
            m1710 = m1691;
            m1713 = m1694;
            goto tail72;
            tail0:;
            {
                u64 v441 = At<u64>(frame, 0x80);
                u64 r86 = Fn_ReadProperty(m1703, a1, v441);
                m1710 = r86;
                m1713 = 0x0;
            }
            tail72:;
            u32 t181 = (u32)((u32)l2 + 0x1u);
            if (t181 != t2) {
                u64 nl0 = m1710;
                u64 nl1 = m1713;
                u64 nl2 = (u64)t181;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m1726 = m1710;
                break;
            }
        }
        m1747 = m1726;
    }
    return m1747;
}
