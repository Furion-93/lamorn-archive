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

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013D4D28[] __asm__("g_71013D4D28");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 Fn_71004273EC(void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_71004273EC");
Pair2 Fn_71004B0D4C(void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_71004B0D4C");
Floats4f Fn_710053A430(u64, f32, f32, f32, f32) __asm__("Fn_710053A430");
Pair2 Fn_710053AAFC(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_710053AAFC");
Pair2 Fn_710053BC00(void*, f32, f32, f32, f32) __asm__("Fn_710053BC00");
Pair2 Fn_710053C590(void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_710053C590");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64, f32, f32, f32, f32) __asm__("_ZN12CInputStream4SkipEm");
Floats4f Fn_Free(u64, f32, f32, f32, f32) __asm__("_Z4FreePv");
Pair2 Fn_Init53C2F0(void*, u64, f32, f32, f32, f32) __asm__("_Z10Init53C2F0P9Obj53C2F0m");
Pair2 Fn_Init53C420(u64, u64, f32, f32, f32, f32) __asm__("_Z10Init53C420P9Obj53C420m");
Pair2 Fn_ReadBool(void*, void*, u64, f32, f32, f32, f32) __asm__("_Z8ReadBoolPbP12CInputStream");
Pair2 Fn_ReadIdGuid16D604(void*, void*, f32, f32, f32, f32) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Pair2 Fn_ReadProperties2EE450(void*, void*, u64, f32, f32, f32, f32) __asm__("_Z20ReadProperties2EE450P16Properties2EE450R12CInputStream");
Pair2 Fn_ReadProperties34A6E4(void*, void*, u64, f32, f32, f32, f32) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
Pair2 Fn_ReadProperties34A9AC(void*, void*, u64, f32, f32, f32, f32) __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");
Pair2 Fn_ReadProperty(void*, void*, u64, f32, f32, f32, f32) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadProps53A160(u64, void*, u64, f32, f32, f32, f32) __asm__("_Z15ReadProps53A160P11Props53A160R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadProps53A79C(u64, void*, u64, f32, f32, f32, f32) __asm__("_Z15ReadProps53A79CP11Props53A79CR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64, f32, f32, f32, f32) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
Pair2 Fn_ReadStringRefInto3E4060(void*, void*, u64, f32, f32, f32, f32) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
Floats4f Fn_b5_Dtor3E673C(u64, f32, f32, f32, f32) __asm__("_ZN2b510Dtor3E673CD1Ev");
Floats4f Fn_memset(u64, int, u64) __asm__("memset");

struct Obj53920C {
    u8 mData[1];
};

void Fn_710053920C(Obj53920C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710053920C");

// 0x710053920C
void Fn_710053920C(Obj53920C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x30) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x30);
        m16 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    At<u32>(frame, 0x1C) = t2;
    if (!(t2 == 0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0x18;
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l3 = a2;
        u64 l4 = (u64)(u64)self;
        u64 l5 = 0x370;
        u64 l6 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m25;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v8 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u64 xj1_1 = JUNK_X(1);
                u32 v9 = At<u32>(frame, 0x30);
                m25 = v9;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m25 = v12;
                m18 = 0.0f;
                m19 = 0.0f;
                m20 = 0.0f;
                m21 = 0.0f;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m28;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m25);
                m28 = t4;
            } else {
                m28 = m25;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x30) = 0x0;
            u32 m37;
            u32 m38;
            f32 m29;
            f32 m30;
            f32 m31;
            f32 m32;
            if (v15 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u64 xj2_1 = JUNK_X(1);
                u32 v16 = (u32)At<u16>(frame, 0x30);
                u32 v17 = At<u32>(a1, 0x38);
                m37 = v17;
                m38 = v16;
                m29 = r2.f0;
                m30 = r2.f1;
                m31 = r2.f2;
                m32 = r2.f3;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m37 = v14;
                m38 = v20;
                m29 = m18;
                m30 = m19;
                m31 = m20;
                m32 = m21;
            }
            u32 m39;
            if (m37 == 0) {
                u32 t6 = (u32)(u32)(((m38 >> 8) & 0x00FF00FF) | ((m38 & 0x00FF00FF) << 8));
                m39 = t6;
            } else {
                m39 = m38;
            }
            void* m789;
            u64 m809;
            u64 m804;
            u64 m805;
            u64 m808;
            u64 m784;
            u64 m779;
            u64 m780;
            u64 m783;
            if ((s32)m28 <= (s32)0x26273D9u) {
                void* m429;
                if ((s32)m28 <= (s32)0xC49746D7u) {
                    if ((s32)m28 <= (s32)0x93AAB640u) {
                        if (m28 != 0x89B7E671u) {
                            if (m28 != 0x83A62DBAu) {
                                goto tail2;
                            }
                            u32 v22 = At<u32>((void*)l4, 0x198);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 v23 = (u32)At<u8>(a1, 0x29);
                            u32 m49;
                            u32 m48;
                            f32 m40;
                            f32 m41;
                            f32 m42;
                            f32 m43;
                            if (v23 == 0) {
                                Floats4f r3 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                                u64 xj3_0 = JUNK_X(0);
                                u64 xj3_1 = JUNK_X(1);
                                u32 v24 = At<u32>(frame, 0x30);
                                u32 v25 = At<u32>(a1, 0x38);
                                m49 = v25;
                                m48 = v24;
                                m40 = r3.f0;
                                m41 = r3.f1;
                                m42 = r3.f2;
                                m43 = r3.f3;
                            } else {
                                u64 v26 = At<u64>(a1, 0x20);
                                u64 v27 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v26) + v27;
                                u32 v28 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                                u64 v29 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                                m49 = m37;
                                m48 = v28;
                                m40 = m29;
                                m41 = m30;
                                m42 = m31;
                                m43 = m32;
                            }
                            u32 m51;
                            if (m49 == 0) {
                                u32 t8 = (u32)__builtin_bswap32(m48);
                                m51 = t8;
                            } else {
                                m51 = m48;
                            }
                            if (!(m51 == v22)) {
                                u64 v30 = At<u64>((void*)l3, 0x0);
                                u64 v31 = At<u64>((void*)l4, 0x1A0);
                                At<u64>(frame, 0x40) = 0x0;
                                At<u64>(frame, 0x48) = 0x0;
                                u32 v32 = At<u32>((void*)l4, 0x198);
                                At<u64>(frame, 0x20) = v30;
                                At<void*>(frame, 0x28) = (frame + 0x20);
                                At<u64>(frame, 0x30) = v30;
                                At<u64>(frame, 0x38) = 0x0;
                                u32 m93;
                                u64 m91;
                                f32 m83;
                                f32 m84;
                                f32 m85;
                                f32 m86;
                                if ((u64)(u64)((frame + 0x30)) == (u64)((u64)l4 + 0x188)) {
                                    m93 = v32;
                                    m91 = v31;
                                    m83 = m40;
                                    m84 = m41;
                                    m85 = m42;
                                    m86 = m43;
                                } else {
                                    u64 m67;
                                    f32 m59;
                                    f32 m60;
                                    f32 m61;
                                    f32 m62;
                                    if (v32 != 0) {
                                        u64 t9 = (u64)(s32)v32;
                                        u64 t10 = (u64)((u64)(s64)(s32)(u32)t9 * (u64)(s64)(s32)0x6E8u);
                                        f32 m52;
                                        f32 m53;
                                        f32 m54;
                                        f32 m55;
                                        u8* l8 = (u8*)(v31);
                                        u8* e9 = (u8*)((u64)(l8 + (t10)));
                                        for (;;) {
                                            Floats4f r4 = Fn_b5_Dtor3E673C((u64)(l8 + 0x370), 0.0f, 0.0f, 0.0f, 0.0f);
                                            Floats4f r5 = Fn_b5_Dtor3E673C((u64)l8, r4.f0, r4.f1, r4.f2, r4.f3);
                                            u64 xj5_0 = JUNK_X(0);
                                            u8* nl8 = l8 + 0x6E8;
                                            if (nl8 != e9) {
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                m52 = r5.f0;
                                                m53 = r5.f1;
                                                m54 = r5.f2;
                                                m55 = r5.f3;
                                                break;
                                            }
                                        }
                                        u64 v33 = At<u64>((void*)l4, 0x1A0);
                                        m67 = v33;
                                        m59 = m52;
                                        m60 = m53;
                                        m61 = m54;
                                        m62 = m55;
                                    } else {
                                        m67 = v31;
                                        m59 = m40;
                                        m60 = m41;
                                        m61 = m42;
                                        m62 = m43;
                                    }
                                    u64 v34 = At<u64>((void*)l4, 0x190);
                                    At<u32>((void*)l4, 0x198) = 0x0;
                                    f32 m71;
                                    f32 m72;
                                    f32 m73;
                                    f32 m74;
                                    if (v34 == m67) {
                                        m71 = m59;
                                        m72 = m60;
                                        m73 = m61;
                                        m74 = m62;
                                    } else {
                                        Floats4f r6 = Fn_Free(m67, m59, m60, m61, m62);
                                        u64 xj6_0 = JUNK_X(0);
                                        m71 = r6.f0;
                                        m72 = r6.f1;
                                        m73 = r6.f2;
                                        m74 = r6.f3;
                                    }
                                    u64 v35 = At<u64>(frame, 0x30);
                                    u64 v36 = At<u64>(frame, 0x38);
                                    At<u64>((void*)l4, 0x188) = v35;
                                    At<u64>((void*)l4, 0x190) = 0x0;
                                    if (v36 != 0) {
                                        if (v36 == (u64)(u64)((frame + 0x30))) {
                                            At<void*>((void*)l4, 0x190) = (u8*)l4 + 0x188;
                                        } else {
                                            At<void*>(frame, 0x38) = (frame + 0x30);
                                            At<u64>((void*)l4, 0x190) = v36;
                                        }
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                    }
                                    u32 v37 = At<u32>(frame, 0x40);
                                    u32 v38 = At<u32>(frame, 0x44);
                                    At<u32>((void*)l4, 0x198) = v37;
                                    u64 v39 = At<u64>(frame, 0x48);
                                    At<u32>((void*)l4, 0x19C) = v38;
                                    At<u64>((void*)l4, 0x1A0) = v39;
                                    m93 = v37;
                                    m91 = v39;
                                    m83 = m71;
                                    m84 = m72;
                                    m85 = m73;
                                    m86 = m74;
                                }
                                f32 m102;
                                f32 m103;
                                f32 m104;
                                f32 m105;
                                if (m93 != 0) {
                                    u64 t12 = (u64)(s32)m93;
                                    u64 t13 = (u64)((u64)(s64)(s32)(u32)t12 * (u64)(s64)(s32)0x6E8u);
                                    f32 m95;
                                    f32 m96;
                                    f32 m97;
                                    f32 m98;
                                    u8* l11 = (u8*)(m91);
                                    u8* e12 = (u8*)((u64)(l11 + (t13)));
                                    for (;;) {
                                        Floats4f r7 = Fn_b5_Dtor3E673C((u64)(l11 + 0x370), 0.0f, 0.0f, 0.0f, 0.0f);
                                        Floats4f r8 = Fn_b5_Dtor3E673C((u64)l11, r7.f0, r7.f1, r7.f2, r7.f3);
                                        u64 xj8_0 = JUNK_X(0);
                                        u8* nl11 = l11 + 0x6E8;
                                        if (nl11 == e12) {
                                            m95 = r8.f0;
                                            m96 = r8.f1;
                                            m97 = r8.f2;
                                            m98 = r8.f3;
                                            break;
                                        } else {
                                            l11 = nl11;
                                            continue;
                                        }
                                    }
                                    m102 = m95;
                                    m103 = m96;
                                    m104 = m97;
                                    m105 = m98;
                                } else {
                                    m102 = m83;
                                    m103 = m84;
                                    m104 = m85;
                                    m105 = m86;
                                }
                                At<u32>((void*)l4, 0x198) = 0x0;
                                Pair2 p9 = Fn_Init53C2F0((u8*)l4 + 0x188, (u64)m51, m102, m103, m104, m105);
                                u64 y9 = p9.y;
                            }
                            if (m51 != 0) {
                                u64 l15 = (u64)m51;
                                for (;;) {
                                    u32 v40 = At<u32>((void*)l4, 0x198);
                                    u32 v41 = At<u32>((void*)l4, 0x19C);
                                    u32 m132;
                                    f32 m126;
                                    f32 m127;
                                    f32 m128;
                                    f32 m129;
                                    if ((s32)v40 >= (s32)v41) {
                                        u32 t15 = (u32)(v41 << 1);
                                        u32 t16 = (u32)((v41 == 0x0u) ? 0x4u : t15);
                                        u64 t17 = (u64)(s32)t16;
                                        Floats4f r10 = ((Floats4f (*)(void*, u64))Fn_Init53C2F0)((u8*)l4 + 0x188, t17);
                                        u32 v42 = At<u32>((void*)l4, 0x198);
                                        m132 = v42;
                                        m126 = r10.f0;
                                        m127 = r10.f1;
                                        m128 = r10.f2;
                                        m129 = r10.f3;
                                    } else {
                                        m132 = v40;
                                        m126 = 0.0f;
                                        m127 = 0.0f;
                                        m128 = 0.0f;
                                        m129 = 0.0f;
                                    }
                                    u64 v43 = At<u64>((void*)l4, 0x1A0);
                                    u32 t18 = (u32)(m132 + 0x1u);
                                    At<u32>((void*)l4, 0x198) = t18;
                                    u64 t19 = (u64)(v43 + (u64)(s64)(s32)m132 * (u64)(s64)(s32)0x6E8u);
                                    Floats4f r11 = Fn_710053A430(t19, m126, m127, m128, m129);
                                    u64 v44 = At<u64>((void*)l4, 0x1A0);
                                    u64 v45 = (u64)(s32)At<u32>((void*)l4, 0x198);
                                    u64 t20 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x6E8u);
                                    u64 t21 = (u64)(t20 - 0x6E8ull);
                                    Pair2 p12 = Fn_ReadProps53A160(t21, a1, l3, r11.f0, r11.f1, r11.f2, r11.f3);
                                    u64 y12 = p12.y;
                                    u32 t22 = (u32)((u32)l15 - 0x1u);
                                    if ((u32)l15 != 0x1u) {
                                        u64 nl15 = (u64)t22;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            u64 v46 = At<u64>((void*)l3, 0x8);
                            new ((frame + 0x30)) Result(Fn_ReadStringRef3E41D0(a1, v46, m29, m30, m31, m32));
                            u64 v47 = At<u64>((void*)l4, 0x8);
                            u64 v48 = At<u64>(frame, 0x38);
                            if (!(v47 != 0)) {
                                goto tail3;
                            }
                            {
                                if (v47 != v48) {
                                    goto tail3;
                                } else {
                                    u64 v49 = At<u64>(frame, 0x30);
                                    At<u64>((void*)l4, 0x0) = v49;
                                    u64 v50 = At<u64>(frame, 0x40);
                                    At<u64>((void*)l4, 0x10) = v50;
                                    goto tail4;
                                }
                                tail4:;
                                {
                                    u32 m157;
                                    u32 t23 = __atomic_fetch_sub((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m157 = (u32)(t23 != 0x1u);
                                    if (!(m157 != 0)) {
                                        u64 v51 = At<u64>(frame, 0x38);
                                        Pair2 p14 = ((Pair2 (*)(u64))Fn_Free)(v51);
                                        u64 y14 = p14.y;
                                    }
                                }
                                goto tail6;
                            }
                            tail3:;
                            {
                                u64 m196;
                                f32 m188;
                                f32 m189;
                                f32 m190;
                                f32 m191;
                                if (v47 != 0) {
                                    u32 m178;
                                    u32 t27 = __atomic_fetch_sub((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m178 = (u32)(t27 == 0x1u);
                                    f32 m179;
                                    f32 m180;
                                    f32 m181;
                                    f32 m182;
                                    if (m178 != 0) {
                                        u64 v52 = At<u64>((void*)l4, 0x8);
                                        Floats4f r15 = Fn_Free(v52, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u64 xj15_0 = JUNK_X(0);
                                        u64 xj15_1 = JUNK_X(1);
                                        m179 = r15.f0;
                                        m180 = r15.f1;
                                        m181 = r15.f2;
                                        m182 = r15.f3;
                                    } else {
                                        m179 = 0.0f;
                                        m180 = 0.0f;
                                        m181 = 0.0f;
                                        m182 = 0.0f;
                                    }
                                    u64 v53 = At<u64>(frame, 0x38);
                                    m196 = v53;
                                    m188 = m179;
                                    m189 = m180;
                                    m190 = m181;
                                    m191 = m182;
                                } else {
                                    m196 = v48;
                                    m188 = 0.0f;
                                    m189 = 0.0f;
                                    m190 = 0.0f;
                                    m191 = 0.0f;
                                }
                                u64 v54 = At<u64>(frame, 0x30);
                                At<u64>((void*)l4, 0x0) = v54;
                                At<u64>((void*)l4, 0x8) = m196;
                                u64 v55 = At<u64>(frame, 0x40);
                                At<u64>((void*)l4, 0x10) = v55;
                                if (!(m196 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m196 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v56 = At<u64>(frame, 0x38);
                                    if (!(v56 == 0)) {
                                        u32 m201;
                                        u32 t35 = __atomic_fetch_sub((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m201 = (u32)(t35 != 0x1u);
                                        if (!(m201 != 0)) {
                                            u64 v57 = At<u64>(frame, 0x38);
                                            Pair2 p16 = ((Pair2 (*)(u64))Fn_Free)(v57);
                                            u64 y16 = p16.y;
                                        }
                                    }
                                }
                            }
                            tail6:;
                        }
                    } else {
                        if ((s32)m28 <= (s32)0x9EB92DB7u) {
                            if (m28 != 0x93AAB641u) {
                                goto tail2;
                            } else {
                                m789 = (u8*)l4 + 0x39A;
                                goto tail0;
                            }
                        }
                        if ((s32)m28 > (s32)0xA8B40AB4u) {
                            if (m28 != 0xAFB7BD0Cu) {
                                if (m28 != 0xAFBA5F81u) {
                                    if (m28 != 0xA8B40AB5u) {
                                        goto tail2;
                                    } else {
                                        m789 = (u8*)l4 + 0x391;
                                        goto tail0;
                                    }
                                } else {
                                    m429 = (u8*)l4 + 0x12C;
                                    goto tail1;
                                }
                            } else {
                                m429 = (u8*)l4 + 0x128;
                                goto tail1;
                            }
                        }
                        if (m28 != 0x9EB92DB8u) {
                            goto tail2;
                        }
                        Pair2 p17 = Fn_71004273EC((u8*)l4 + 0x1C8, a1, l3, m29, m30, m31, m32);
                        u64 y17 = p17.y;
                    }
                    goto tail10;
                    tail2:;
                    {
                        Pair2 p18 = Fn_CInputStream_Skip(a1, (u64)m39, m29, m30, m31, m32);
                        u64 y18 = p18.y;
                    }
                    tail10:;
                } else {
                    if ((s32)m28 > (s32)0xC9846007u) {
                        void* m334;
                        if ((s32)m28 > (s32)0xEB60A265u) {
                            if (m28 != 0xFC2A783Cu) {
                                if (m28 == 0xEB60A266u) {
                                    m334 = (u8*)l4 + 0x134;
                                    goto tail12;
                                } else {
                                    if (m28 != 0xEDD4D424u) {
                                        goto tail11;
                                    } else {
                                        m429 = (u8*)l4 + 0x130;
                                        goto tail1;
                                    }
                                }
                            }
                            u32 v58 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m290;
                            if (v58 == 0) {
                                Pair2 p19 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                u64 y19 = p19.y;
                                u32 v59 = (u32)At<u8>(frame, 0x30);
                                m290 = v59;
                            } else {
                                u64 v60 = At<u64>(a1, 0x20);
                                u64 v61 = At<u64>(a1, 0x8);
                                u64 t39 = (u64)((u8*)v60) + v61;
                                u32 v62 = (u32)At<u8>((void*)t39, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v61 + 0x1;
                                u64 v63 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v63 + 0x1;
                                m290 = v62;
                            }
                            u32 t40 = (u32)((m290 != 0x0u) ? 1 : 0);
                            At<u8>((void*)l4, 0x395) = (u8)t40;
                        } else {
                            if (m28 == 0xC9846008u) {
                                u32 v64 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x30) = 0x0;
                                u32 m300;
                                u32 m301;
                                if (v64 == 0) {
                                    Pair2 p20 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u64 y20 = p20.y;
                                    u32 v65 = At<u32>(frame, 0x30);
                                    u32 v66 = At<u32>(a1, 0x38);
                                    m300 = v66;
                                    m301 = v65;
                                } else {
                                    u64 v67 = At<u64>(a1, 0x20);
                                    u64 v68 = At<u64>(a1, 0x8);
                                    u64 t41 = (u64)((u8*)v67) + v68;
                                    u32 v69 = At<u32>((void*)t41, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v68 + 0x4;
                                    u64 v70 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v70 + 0x4;
                                    m300 = m37;
                                    m301 = v69;
                                }
                                u32 m302;
                                if (m300 == 0) {
                                    u32 t42 = (u32)__builtin_bswap32(m301);
                                    m302 = t42;
                                } else {
                                    m302 = m301;
                                }
                                At<u32>((void*)l4, 0x384) = m302;
                            } else {
                                if (m28 != 0xE77D4344u) {
                                    if (m28 != 0xCF650990u) {
                                        goto tail11;
                                    } else {
                                        m334 = (u8*)l4 + 0x138;
                                        goto tail12;
                                    }
                                }
                                u32 v71 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x30) = 0x0;
                                u32 m311;
                                u32 m312;
                                if (v71 == 0) {
                                    Pair2 p21 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u64 y21 = p21.y;
                                    u32 v72 = At<u32>(frame, 0x30);
                                    u32 v73 = At<u32>(a1, 0x38);
                                    m311 = v73;
                                    m312 = v72;
                                } else {
                                    u64 v74 = At<u64>(a1, 0x20);
                                    u64 v75 = At<u64>(a1, 0x8);
                                    u64 t43 = (u64)((u8*)v74) + v75;
                                    u32 v76 = At<u32>((void*)t43, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v75 + 0x4;
                                    u64 v77 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v77 + 0x4;
                                    m311 = m37;
                                    m312 = v76;
                                }
                                u32 m313;
                                if (m311 == 0) {
                                    u32 t44 = (u32)__builtin_bswap32(m312);
                                    m313 = t44;
                                } else {
                                    m313 = m312;
                                }
                                At<u32>((void*)l4, 0x388) = m313;
                            }
                        }
                        goto tail13;
                        tail12:;
                        {
                            Pair2 p22 = Fn_ReadProperties34A9AC(m334, a1, l3, m29, m30, m31, m32);
                            u64 y22 = p22.y;
                        }
                        tail13:;
                    } else {
                        if (m28 != 0xC49746D8u) {
                            if (m28 != 0xC7A32B54u) {
                                if (m28 != 0xC970D5D4u) {
                                    goto tail11;
                                } else {
                                    m789 = (u8*)l4 + 0x397;
                                    goto tail0;
                                }
                            }
                            u32 v78 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 m355;
                            u32 m356;
                            if (v78 == 0) {
                                Pair2 p23 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                u64 y23 = p23.y;
                                u32 v79 = At<u32>(frame, 0x30);
                                u32 v80 = At<u32>(a1, 0x38);
                                m355 = v80;
                                m356 = v79;
                            } else {
                                u64 v81 = At<u64>(a1, 0x20);
                                u64 v82 = At<u64>(a1, 0x8);
                                u64 t45 = (u64)((u8*)v81) + v82;
                                u32 v83 = At<u32>((void*)t45, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v82 + 0x4;
                                u64 v84 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v84 + 0x4;
                                m355 = m37;
                                m356 = v83;
                            }
                            u32 m357;
                            if (m355 == 0) {
                                u32 t46 = (u32)__builtin_bswap32(m356);
                                m357 = t46;
                            } else {
                                m357 = m356;
                            }
                            u64 m363;
                            u64 l16 = 0x2;
                            u64 l18 = (u64)(u64)G_71013D4D28;
                            for (;;) {
                                u64 t47 = (u64)(l16 >> 1);
                                u64 t48 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                                u64 t49 = (u64)(l16 + t48);
                                u64 t50 = (u64)(l18 + (t47 << 3));
                                u32 v85 = At<u32>((void*)t50, 0x0);
                                u64 t51 = (u64)((v85 < m357) ? t49 : t47);
                                u64 t52 = (u64)((v85 < m357) ? (u64)((u64)t50 + 0x8) : l18);
                                if ((s64)t51 > (s64)0x0ull) {
                                    u64 nl16 = t51;
                                    u64 nl18 = t52;
                                    l16 = nl16;
                                    l18 = nl18;
                                    continue;
                                } else {
                                    m363 = t52;
                                    break;
                                }
                            }
                            u32 m366;
                            if (m363 == (u64)(u64)(G_71013D4D28 + 0x10)) {
                                goto tail14;
                            }
                            {
                                u32 v86 = At<u32>((void*)m363, 0x0);
                                if (v86 > m357) {
                                    goto tail14;
                                }
                                u32 v87 = At<u32>((void*)m363, 0x4);
                                m366 = v87;
                                goto tail15;
                            }
                            tail14:;
                            {
                                m366 = 0x0;
                            }
                            tail15:;
                            At<u32>((void*)l4, 0x380) = m366;
                        } else {
                            Pair2 p24 = Fn_71004B0D4C((u8*)l4 + 0x40, a1, l3, m29, m30, m31, m32);
                            u64 y24 = p24.y;
                        }
                    }
                    goto tail16;
                    tail11:;
                    {
                        Pair2 p25 = Fn_CInputStream_Skip(a1, (u64)m39, m29, m30, m31, m32);
                        u64 y25 = p25.y;
                    }
                    tail16:;
                }
                goto tail17;
                tail1:;
                {
                    Pair2 p26 = Fn_ReadProperties34A6E4(m429, a1, l3, m29, m30, m31, m32);
                    u64 y26 = p26.y;
                }
                tail17:;
                m784 = l6;
                m779 = l3;
                m780 = l4;
                m783 = l5;
            } else {
                u64 m762;
                u64 m757;
                u64 m758;
                u64 m761;
                u64 m742;
                u64 m737;
                u64 m738;
                u64 m741;
                if ((s32)m28 > (s32)0x22D8A2B7u) {
                    u64 m684;
                    u64 m679;
                    u64 m680;
                    u64 m683;
                    if ((s32)m28 <= (s32)0x52619D55u) {
                        u64 m617;
                        u64 m612;
                        u64 m613;
                        u64 m616;
                        if ((s32)m28 <= (s32)0x2E3B2552u) {
                            if (m28 != 0x22D8A2B8u) {
                                if (m28 != 0x2664BE54u) {
                                    goto tail18;
                                } else {
                                    m789 = (u8*)l4 + 0x394;
                                    goto tail0;
                                }
                            }
                            u32 v88 = At<u32>((void*)l4, 0x178);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 v89 = (u32)At<u8>(a1, 0x29);
                            u32 m459;
                            u32 m458;
                            f32 m450;
                            f32 m451;
                            f32 m452;
                            f32 m453;
                            if (v89 == 0) {
                                Floats4f r27 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                                u64 xj27_0 = JUNK_X(0);
                                u64 xj27_1 = JUNK_X(1);
                                u32 v90 = At<u32>(frame, 0x30);
                                u32 v91 = At<u32>(a1, 0x38);
                                m459 = v91;
                                m458 = v90;
                                m450 = r27.f0;
                                m451 = r27.f1;
                                m452 = r27.f2;
                                m453 = r27.f3;
                            } else {
                                u64 v92 = At<u64>(a1, 0x20);
                                u64 v93 = At<u64>(a1, 0x8);
                                u64 t53 = (u64)((u8*)v92) + v93;
                                u32 v94 = At<u32>((void*)t53, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v93 + 0x4;
                                u64 v95 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v95 + 0x4;
                                m459 = m37;
                                m458 = v94;
                                m450 = m29;
                                m451 = m30;
                                m452 = m31;
                                m453 = m32;
                            }
                            u32 m461;
                            if (m459 == 0) {
                                u32 t54 = (u32)__builtin_bswap32(m458);
                                m461 = t54;
                            } else {
                                m461 = m458;
                            }
                            At<void*>(frame, 0x0) = (u8*)l4 + 0x168;
                            if (!(m461 == v88)) {
                                u64 v96 = At<u64>((void*)l3, 0x0);
                                u64 v97 = At<u64>((void*)l4, 0x180);
                                At<u64>(frame, 0x40) = 0x0;
                                At<u64>(frame, 0x48) = 0x0;
                                u32 v98 = At<u32>((void*)l4, 0x178);
                                At<u64>(frame, 0x30) = v96;
                                At<u64>(frame, 0x38) = 0x0;
                                At<u64>(frame, 0x20) = v96;
                                At<void*>(frame, 0x28) = (frame + 0x20);
                                u32 m502;
                                u64 m498;
                                u64 m500;
                                f32 m492;
                                f32 m493;
                                f32 m494;
                                f32 m495;
                                if ((u64)(u64)((frame + 0x30)) == (u64)((u64)l4 + 0x168)) {
                                    m502 = v98;
                                    m498 = (u64)((u64)l4 + 0x168);
                                    m500 = v97;
                                    m492 = m450;
                                    m493 = m451;
                                    m494 = m452;
                                    m495 = m453;
                                } else {
                                    u64 m477;
                                    u64 m475;
                                    f32 m469;
                                    f32 m470;
                                    f32 m471;
                                    f32 m472;
                                    if (v98 != 0) {
                                        u64 t55 = (u64)(s32)v98;
                                        u64 t56 = (u64)((u64)(s64)(s32)(u32)t55 * (u64)(s64)(s32)(u32)l5);
                                        f32 m462;
                                        f32 m463;
                                        f32 m464;
                                        f32 m465;
                                        u8* l20 = (u8*)(v97);
                                        u8* e21 = (u8*)((u64)(l20 + (t56)));
                                        for (;;) {
                                            Floats4f r28 = Fn_b5_Dtor3E673C((u64)l20, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u64 xj28_0 = JUNK_X(0);
                                            u8* nl20 = l20 + 0x370;
                                            if (nl20 != e21) {
                                                l20 = nl20;
                                                continue;
                                            } else {
                                                m462 = r28.f0;
                                                m463 = r28.f1;
                                                m464 = r28.f2;
                                                m465 = r28.f3;
                                                break;
                                            }
                                        }
                                        u64 v99 = At<u64>((void*)l4, 0x180);
                                        u64 v100 = At<u64>(frame, 0x0);
                                        m477 = v99;
                                        m475 = v100;
                                        m469 = m462;
                                        m470 = m463;
                                        m471 = m464;
                                        m472 = m465;
                                    } else {
                                        m477 = v97;
                                        m475 = (u64)((u64)l4 + 0x168);
                                        m469 = m450;
                                        m470 = m451;
                                        m471 = m452;
                                        m472 = m453;
                                    }
                                    u64 v101 = At<u64>((void*)l4, 0x170);
                                    At<u32>((void*)l4, 0x178) = 0x0;
                                    u64 m487;
                                    f32 m481;
                                    f32 m482;
                                    f32 m483;
                                    f32 m484;
                                    if (v101 != m477) {
                                        Floats4f r29 = Fn_Free(m477, m469, m470, m471, m472);
                                        u64 xj29_0 = JUNK_X(0);
                                        m487 = m475;
                                        m481 = r29.f0;
                                        m482 = r29.f1;
                                        m483 = r29.f2;
                                        m484 = r29.f3;
                                    } else {
                                        m487 = m475;
                                        m481 = m469;
                                        m482 = m470;
                                        m483 = m471;
                                        m484 = m472;
                                    }
                                    u64 v102 = At<u64>(frame, 0x30);
                                    u64 v103 = At<u64>(frame, 0x38);
                                    At<u64>((void*)l4, 0x168) = v102;
                                    At<u64>((void*)l4, 0x170) = 0x0;
                                    if (v103 != 0) {
                                        if (v103 == (u64)(u64)((frame + 0x30))) {
                                            At<u64>((void*)l4, 0x170) = m487;
                                        } else {
                                            At<void*>(frame, 0x38) = (frame + 0x30);
                                            At<u64>((void*)l4, 0x170) = v103;
                                        }
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                    }
                                    u32 v104 = At<u32>(frame, 0x40);
                                    u32 v105 = At<u32>(frame, 0x44);
                                    At<u32>((void*)l4, 0x178) = v104;
                                    u64 v106 = At<u64>(frame, 0x48);
                                    At<u32>((void*)l4, 0x17C) = v105;
                                    At<u64>((void*)l4, 0x180) = v106;
                                    m502 = v104;
                                    m498 = m487;
                                    m500 = v106;
                                    m492 = m481;
                                    m493 = m482;
                                    m494 = m483;
                                    m495 = m484;
                                }
                                u64 m517;
                                f32 m511;
                                f32 m512;
                                f32 m513;
                                f32 m514;
                                if (m502 != 0) {
                                    u64 t58 = (u64)(s32)m502;
                                    u64 t59 = (u64)((u64)(s64)(s32)(u32)t58 * (u64)(s64)(s32)(u32)l5);
                                    f32 m504;
                                    f32 m505;
                                    f32 m506;
                                    f32 m507;
                                    u64 l23 = m498;
                                    u8* l24 = (u8*)(m500);
                                    u8* e25 = (u8*)((u64)(l24 + (t59)));
                                    for (;;) {
                                        Floats4f r30 = Fn_b5_Dtor3E673C((u64)l24, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u64 xj30_0 = JUNK_X(0);
                                        u8* nl24 = l24 + 0x370;
                                        if (nl24 == e25) {
                                            m504 = r30.f0;
                                            m505 = r30.f1;
                                            m506 = r30.f2;
                                            m507 = r30.f3;
                                            break;
                                        } else {
                                            l24 = nl24;
                                            continue;
                                        }
                                    }
                                    m517 = l23;
                                    m511 = m504;
                                    m512 = m505;
                                    m513 = m506;
                                    m514 = m507;
                                } else {
                                    m517 = m498;
                                    m511 = m492;
                                    m512 = m493;
                                    m513 = m494;
                                    m514 = m495;
                                }
                                At<u32>((void*)l4, 0x178) = 0x0;
                                Pair2 p31 = Fn_Init53C420(m517, (u64)m461, m511, m512, m513, m514);
                                u64 y31 = p31.y;
                            }
                            u64 m572;
                            u64 m567;
                            u64 m568;
                            u64 m571;
                            if (m461 == 0) {
                                m572 = l6;
                                m567 = l3;
                                m568 = l4;
                                m571 = l5;
                            } else {
                                At<u32>(frame, 0x14) = m461;
                                At<u32>(frame, 0x18) = (u32)l6;
                                u32 m556;
                                u64 l28 = l3;
                                u64 l29 = l4;
                                u64 l30 = 0x0;
                                u64 l31 = l5;
                                for (;;) {
                                    u32 v107 = At<u32>((void*)l29, 0x178);
                                    u32 v108 = At<u32>((void*)l29, 0x17C);
                                    u32 m543;
                                    if ((s32)v107 >= (s32)v108) {
                                        u64 v109 = At<u64>(frame, 0x0);
                                        u32 t61 = (u32)(v108 << 1);
                                        u32 t62 = (u32)((v108 == 0x0u) ? 0x4u : t61);
                                        u64 t63 = (u64)(s32)t62;
                                        Fn_Init53C420(v109, t63, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v110 = At<u32>((void*)l29, 0x178);
                                        m543 = v110;
                                    } else {
                                        m543 = v107;
                                    }
                                    u64 v111 = At<u64>((void*)l29, 0x180);
                                    u32 t64 = (u32)(m543 + 0x1u);
                                    At<u32>((void*)l29, 0x178) = t64;
                                    u64 v112 = At<u64>(G_71013CB294, 0);
                                    u64 v113 = At<u64>(G_71013CB294, 0x8);
                                    u64 t65 = (u64)(v111 + (u64)(s64)(s32)m543 * (u64)(s64)(s32)(u32)l31);
                                    u32 v114 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>((void*)t65, 0x0) = v112;
                                    At<u64>((void*)t65, 0x8) = v113;
                                    u64 t66 = (u64)(t65 + 0x40ull);
                                    u64 t67 = (u64)(t65 + 0x4Cull);
                                    At<u32>((void*)t65, 0x10) = v114;
                                    u32 v115 = At<u32>(G_71013CB294, 0x10);
                                    u64 v116 = At<u64>(G_71013CB294, 0);
                                    u64 v117 = At<u64>(G_71013CB294, 0x8);
                                    At<u32>((void*)t65, 0x38) = 0x0;
                                    At<u64>((void*)t65, 0x28) = 0x0;
                                    At<u64>((void*)t65, 0x30) = 0x0;
                                    At<u32>((void*)t65, 0x24) = v115;
                                    At<u64>((void*)t65, 0x1C) = v117;
                                    At<u64>((void*)t65, 0x14) = v116;
                                    Fn_memset(t66, 0x0, 0xF8);
                                    u64 t68 = (u64)(t65 + 0xF4ull);
                                    At<u64>((void*)t65, 0xE0) = t67;
                                    At<u64>((void*)t65, 0x128) = t68;
                                    At<u64>((void*)t65, 0x118) = 0x0;
                                    At<u64>((void*)t65, 0x120) = 0x0;
                                    At<u64>((void*)t65, 0x138) = 0x0;
                                    At<u64>((void*)t65, 0x140) = 0x0;
                                    At<u64>((void*)t65, 0x148) = 0x0;
                                    At<u64>((void*)t65, 0x150) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    At<u64>((void*)t65, 0x158) = 0x0;
                                    At<u64>((void*)t65, 0x160) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    At<u64>((void*)t65, 0x168) = 0x0;
                                    At<u32>((void*)t65, 0x170) = 0x0;
                                    u64 t77 = (u64)(t65 + 0x178ull);
                                    u64 t78 = (u64)(t65 + 0x1A0ull);
                                    At<u64>((void*)t65, 0x178) = 0x0;
                                    At<u64>((void*)t65, 0x180) = 0x0;
                                    u64 t79 = (u64)(t77 + 0x34ull);
                                    At<u32>((void*)t65, 0x188) = 0x0;
                                    u64 v118 = At<u64>(G_71013CB294, 0);
                                    u64 v119 = At<u64>(G_71013CB294, 0x8);
                                    u32 v120 = At<u32>(G_71013CB294, 0x10);
                                    At<u32>((void*)t65, 0x19C) = v120;
                                    At<u64>((void*)t77, 0x1C) = v119;
                                    At<u64>((void*)t77, 0x14) = v118;
                                    Floats4f r34 = Fn_memset(t78, 0x0, 0xF8);
                                    u64 t80 = (u64)(t77 + 0xDCull);
                                    At<u64>((void*)t65, 0x240) = t79;
                                    At<u64>((void*)t65, 0x288) = t80;
                                    At<u64>((void*)t65, 0x278) = 0x0;
                                    At<u64>((void*)t65, 0x280) = 0x0;
                                    At<u64>((void*)t65, 0x298) = 0x0;
                                    At<u64>((void*)t65, 0x2A0) = 0x0;
                                    At<u64>((void*)t65, 0x2A8) = 0x0;
                                    At<u64>((void*)t65, 0x2B0) = 0x0;
                                    At<u64>((void*)t65, 0x2B8) = 0x0;
                                    At<u64>((void*)t65, 0x2C0) = 0x0;
                                    At<u64>((void*)t65, 0x2C8) = 0x7F7FFFFFFF7FFFFF;
                                    At<u16>((void*)t65, 0x2D0) = 0x0;
                                    At<u8>((void*)t65, 0x2D2) = 0x0;
                                    u32 v121 = At<u32>(G_71013CB294, 0x10);
                                    u64 v122 = At<u64>(G_71013CB294, 0);
                                    u64 v123 = At<u64>(G_71013CB294, 0x8);
                                    At<u64>((void*)t65, 0x2E0) = v123;
                                    At<u32>((void*)t65, 0x2E8) = v121;
                                    u64 t81 = (u64)(t65 + 0x314ull);
                                    At<u64>((void*)t65, 0x2D8) = v122;
                                    At<u64>((void*)t81, 0x0) = 0x33F800000;
                                    At<u32>((void*)t65, 0x31C) = 0x3F800000;
                                    u64 t82 = (u64)(t65 + 0x321ull);
                                    At<u32>((void*)t82, 0x0) = 0x0;
                                    At<u32>((void*)t65, 0x310) = 0x0;
                                    At<u64>((void*)t65, 0x328) = 0x200000000;
                                    At<u64>((void*)t65, 0x308) = 0x0;
                                    At<u64>((void*)t65, 0x338) = 0x100000000;
                                    At<u64>((void*)t65, 0x300) = 0x0;
                                    At<u64>((void*)t65, 0x340) = 0x4080000000000000;
                                    At<u64>((void*)t65, 0x2F8) = 0x0;
                                    At<u64>((void*)t65, 0x348) = 0x3F80000000000000;
                                    u64 t83 = (u64)(t65 + 0x361ull);
                                    At<u64>((void*)t65, 0x2F0) = 0x0;
                                    At<u8>((void*)t65, 0x320) = 0x1;
                                    At<u64>((void*)t65, 0x330) = 0x0;
                                    At<u64>((void*)t65, 0x350) = 0x0;
                                    At<u64>((void*)t65, 0x358) = 0x40000000;
                                    At<u8>((void*)t65, 0x360) = 0x1;
                                    At<u64>((void*)t83, 0x0) = 0x0;
                                    u64 v124 = At<u64>((void*)l29, 0x180);
                                    u64 v125 = (u64)(s32)At<u32>((void*)l29, 0x178);
                                    u64 t84 = (u64)(v124 + (u64)(s64)(s32)(u32)v125 * (u64)(s64)(s32)(u32)l31);
                                    u64 t85 = (u64)(t84 - 0x370ull);
                                    Pair2 p35 = Fn_710053AAFC(t85, a1, l28, r34.f0, r34.f1, r34.f2, r34.f3);
                                    u64 y35 = p35.y;
                                    u32 v126 = At<u32>(frame, 0x14);
                                    u32 v127 = At<u32>(frame, 0x18);
                                    u32 t86 = (u32)((u32)l30 + 0x1u);
                                    if (t86 != v126) {
                                        u64 nl30 = (u64)t86;
                                        l30 = nl30;
                                        continue;
                                    } else {
                                        m556 = v127;
                                        break;
                                    }
                                }
                                m572 = (u64)m556;
                                m567 = l28;
                                m568 = l29;
                                m571 = l31;
                            }
                            m617 = m572;
                            m612 = m567;
                            m613 = m568;
                            m616 = m571;
                        } else {
                            if (m28 != 0x2E3B2553u) {
                                if (m28 == 0x300C70EDu) {
                                    Pair2 p36 = Fn_ReadProperty((u8*)l4 + 0x38C, a1, l3, m29, m30, m31, m32);
                                    u64 y36 = p36.y;
                                } else {
                                    if (m28 != 0x3CC25EA5u) {
                                        goto tail18;
                                    }
                                    Pair2 p37 = Fn_ReadStringRefInto3E4060((u8*)l4 + 0x150, a1, l3, m29, m30, m31, m32);
                                    u64 y37 = p37.y;
                                }
                            } else {
                                u32 v128 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x30) = 0x0;
                                u32 m591;
                                u32 m592;
                                if (v128 == 0) {
                                    Pair2 p38 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u64 y38 = p38.y;
                                    u32 v129 = At<u32>(frame, 0x30);
                                    u32 v130 = At<u32>(a1, 0x38);
                                    m591 = v130;
                                    m592 = v129;
                                } else {
                                    u64 v131 = At<u64>(a1, 0x20);
                                    u64 v132 = At<u64>(a1, 0x8);
                                    u64 t87 = (u64)((u8*)v131) + v132;
                                    u32 v133 = At<u32>((void*)t87, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v132 + 0x4;
                                    u64 v134 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v134 + 0x4;
                                    m591 = m37;
                                    m592 = v133;
                                }
                                u32 m593;
                                if (m591 == 0) {
                                    u32 t88 = (u32)__builtin_bswap32(m592);
                                    m593 = t88;
                                } else {
                                    m593 = m592;
                                }
                                At<u32>((void*)l4, 0x378) = m593;
                            }
                            m617 = l6;
                            m612 = l3;
                            m613 = l4;
                            m616 = l5;
                        }
                        m684 = m617;
                        m679 = m612;
                        m680 = m613;
                        m683 = m616;
                    } else {
                        if ((s32)m28 > (s32)0x5D5BA541u) {
                            if ((s32)m28 > (s32)0x791211F8u) {
                                if (m28 != 0x7B6375DEu) {
                                    if (m28 != 0x79301C5Du) {
                                        if (m28 != 0x791211F9u) {
                                            goto tail18;
                                        } else {
                                            m789 = (u8*)l4 + 0x393;
                                            goto tail0;
                                        }
                                    } else {
                                        m789 = (u8*)l4 + 0x396;
                                        goto tail0;
                                    }
                                }
                                Pair2 p39 = Fn_710053BC00(a1, m29, m30, m31, m32);
                                u64 r39 = p39.x;
                                u64 y39 = p39.y;
                                At<u32>((void*)l4, 0x37C) = (u32)r39;
                            } else {
                                if (m28 != 0x5D5BA542u) {
                                    if (m28 != 0x5F0F96ABu) {
                                        if (m28 != 0x722AEC2Cu) {
                                            goto tail18;
                                        } else {
                                            m789 = (u8*)l4 + 0x398;
                                            goto tail0;
                                        }
                                    } else {
                                        m789 = (u8*)l4 + 0x39B;
                                        goto tail0;
                                    }
                                }
                                u32 v135 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x30) = 0x0;
                                u32 m630;
                                if (v135 == 0) {
                                    Pair2 p40 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u64 y40 = p40.y;
                                    u32 v136 = (u32)At<u8>(frame, 0x30);
                                    m630 = v136;
                                } else {
                                    u64 v137 = At<u64>(a1, 0x20);
                                    u64 v138 = At<u64>(a1, 0x8);
                                    u64 t89 = (u64)((u8*)v137) + v138;
                                    u32 v139 = (u32)At<u8>((void*)t89, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v138 + 0x1;
                                    u64 v140 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v140 + 0x1;
                                    m630 = v139;
                                }
                                u32 t90 = (u32)((m630 != 0x0u) ? 1 : 0);
                                At<u8>((void*)l4, 0x390) = (u8)t90;
                            }
                        } else {
                            if (m28 != 0x52619D56u) {
                                if (m28 != 0x578E1222u) {
                                    if (m28 != 0x54155504u) {
                                        goto tail18;
                                    }
                                    Pair2 p41 = Fn_ReadIdGuid16D604((frame + 0x30), a1, m29, m30, m31, m32);
                                    u64 y41 = p41.y;
                                    u64 v141 = At<u64>(frame, 0x30);
                                    u64 v142 = At<u64>(frame, 0x38);
                                    At<u64>((void*)l4, 0x13C) = v141;
                                    At<u64>((void*)l4, 0x144) = v142;
                                    u32 v143 = At<u32>(frame, 0x40);
                                    At<u32>((void*)l4, 0x14C) = v143;
                                } else {
                                    Pair2 p42 = Fn_710053C590((u8*)l4 + 0x1A8, a1, l3, m29, m30, m31, m32);
                                    u64 y42 = p42.y;
                                }
                            } else {
                                Pair2 p43 = Fn_ReadProperties2EE450((u8*)l4 + 0x38, a1, l3, m29, m30, m31, m32);
                                u64 y43 = p43.y;
                            }
                        }
                        m684 = l6;
                        m679 = l3;
                        m680 = l4;
                        m683 = l5;
                    }
                    m742 = m684;
                    m737 = m679;
                    m738 = m680;
                    m741 = m683;
                } else {
                    if (m28 != 0x8048ECBu) {
                        if (m28 != 0x26273DAu) {
                            if (m28 != 0x7EC1A32u) {
                                goto tail18;
                            }
                            u32 v144 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m697;
                            if (v144 == 0) {
                                Pair2 p44 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                u64 y44 = p44.y;
                                u32 v145 = (u32)At<u8>(frame, 0x30);
                                m697 = v145;
                            } else {
                                u64 v146 = At<u64>(a1, 0x20);
                                u64 v147 = At<u64>(a1, 0x8);
                                u64 t91 = (u64)((u8*)v146) + v147;
                                u32 v148 = (u32)At<u8>((void*)t91, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v147 + 0x1;
                                u64 v149 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v149 + 0x1;
                                m697 = v148;
                            }
                            u32 t92 = (u32)((m697 != 0x0u) ? 1 : 0);
                            At<u8>((void*)l4, 0x399) = (u8)t92;
                        } else {
                            u32 v150 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m707;
                            if (v150 == 0) {
                                Pair2 p45 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                u64 y45 = p45.y;
                                u32 v151 = (u32)At<u8>(frame, 0x30);
                                m707 = v151;
                            } else {
                                u64 v152 = At<u64>(a1, 0x20);
                                u64 v153 = At<u64>(a1, 0x8);
                                u64 t93 = (u64)((u8*)v152) + v153;
                                u32 v154 = (u32)At<u8>((void*)t93, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v153 + 0x1;
                                u64 v155 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v155 + 0x1;
                                m707 = v154;
                            }
                            u32 t94 = (u32)((m707 != 0x0u) ? 1 : 0);
                            At<u8>((void*)l4, 0x392) = (u8)t94;
                        }
                    } else {
                        u64 v156 = At<u64>(frame, 0x8);
                        Pair2 p46 = Fn_ReadProps53A79C(v156, a1, l3, m29, m30, m31, m32);
                        u64 y46 = p46.y;
                    }
                    m742 = l6;
                    m737 = l3;
                    m738 = l4;
                    m741 = l5;
                }
                m762 = m742;
                m757 = m737;
                m758 = m738;
                m761 = m741;
                goto tail25;
                tail18:;
                {
                    Pair2 p47 = Fn_CInputStream_Skip(a1, (u64)m39, m29, m30, m31, m32);
                    u64 y47 = p47.y;
                    m762 = l6;
                    m757 = l3;
                    m758 = l4;
                    m761 = l5;
                }
                tail25:;
                m784 = m762;
                m779 = m757;
                m780 = m758;
                m783 = m761;
            }
            m809 = m784;
            m804 = m779;
            m805 = m780;
            m808 = m783;
            goto tail26;
            tail0:;
            {
                Pair2 p48 = Fn_ReadBool(m789, a1, l3, m29, m30, m31, m32);
                u64 y48 = p48.y;
                m809 = l6;
                m804 = l3;
                m805 = l4;
                m808 = l5;
            }
            tail26:;
            u32 v157 = At<u32>(frame, 0x1C);
            u32 t95 = (u32)((u32)m809 + 0x1u);
            if (t95 != v157) {
                u64 nl3 = m804;
                u64 nl4 = m805;
                u64 nl5 = m808;
                u64 nl6 = (u64)t95;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
}
