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

extern u8 G_71013D4E50[] __asm__("g_71013D4E50");
extern u8 G_71013D4E70[] __asm__("g_71013D4E70");
extern u8 G_71013D4E88[] __asm__("g_71013D4E88");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Result Fn_71002EDCB0(void*, u32, void*) __asm__("Fn_71002EDCB0");
u64 Fn_71003628D0(void*, void*, void*) __asm__("Fn_71003628D0");
Pair2 Fn_710045CD7C(u64, void*, void*) __asm__("Fn_710045CD7C");
Pair2 Fn_710045D260(void*, void*, void*, u32) __asm__("Fn_710045D260");
u64 Fn_710045D7C0(void*) __asm__("Fn_710045D7C0");
u64 Fn_710045D800(void*) __asm__("Fn_710045D800");
u64 Fn_710077DE90(void*, void*, void*) __asm__("Fn_710077DE90");
Floats4f Fn_ArenaFirstVector_Reserve(void*, u64) __asm__("_ZN16ArenaFirstVector7ReserveEm");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64, f32, f32, f32, f32) __asm__("_Z4FreePv");
u64 Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadEnum5E5040(void*) __asm__("_Z14ReadEnum5E5040R12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperties450F94(u64, void*, void*) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
u64 Fn_ReadProperties45CF6C(u64, void*, void*) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
u64 Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
u64 Fn_ReadStringRefInto3E4060(void*, void*, void*) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Obj45B65C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x14];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x20];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x5C];
    u32 mUnk174;  // 0x174
    u8 mPad178[0x20];
    u32 mUnk198;  // 0x198
    u8 mPad19C[0xC];
    u32 mUnk1A8;  // 0x1A8
    u32 mUnk1AC;  // 0x1AC
    u32 mUnk1B0;  // 0x1B0
    u32 mUnk1B4;  // 0x1B4
    u32 mUnk1B8;  // 0x1B8
    u8 mUnk1BC;  // 0x1BC
    u8 mPad1BD[0x8];
    u8 mUnk1C5;  // 0x1C5
    u8 mPad1C6[0x7];
    u8 mUnk1CD;  // 0x1CD
};

u64 Fn_710045B65C(Obj45B65C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710045B65C");

// 0x710045B65C
u64 Fn_710045B65C(Obj45B65C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x28) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x28), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
        u32 v1 = (u32)At<u16>(frame, 0x28);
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
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m1329;
    if (t2 == 0) {
        m1329 = m8;
    } else {
        At<void*>(frame, 0x8) = (u8*)self + 0x130;
        At<void*>(frame, 0x10) = (u8*)self + 0x160;
        At<void*>(frame, 0x0) = (u8*)self + 0x3C;
        At<void*>(frame, 0x18) = (u8*)self + 0x2C;
        At<void*>(frame, 0x20) = (u8*)self + 0x34;
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 m1307;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x28) = 0x0;
            u32 m25;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m24;
            u64 m22;
            if (v8 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x28), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v9 = At<u32>(frame, 0x28);
                m25 = v9;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
                m24 = 0x0;
                m22 = xj1_0;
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
                m24 = l1;
                m22 = l0;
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
            At<u16>(frame, 0x28) = 0x0;
            u32 m37;
            u32 m38;
            f32 m29;
            f32 m30;
            f32 m31;
            f32 m32;
            u64 m36;
            u64 m33;
            if (v15 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x28), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v16 = (u32)At<u16>(frame, 0x28);
                u32 v17 = At<u32>(a1, 0x38);
                m37 = v17;
                m38 = v16;
                m29 = r2.f0;
                m30 = r2.f1;
                m31 = r2.f2;
                m32 = r2.f3;
                m36 = 0x0;
                m33 = xj2_0;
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
            u32 m1275;
            u64 m1269;
            u64 m1268;
            u64 m1290;
            u64 m1271;
            u64 m1293;
            u64 m1251;
            u64 m1254;
            if ((s32)m28 > (s32)0x3EA6035u) {
                u64 m629;
                u64 m632;
                if ((s32)m28 <= (s32)0x32BE1A85u) {
                    void* m224;
                    u64 m231;
                    u64 m234;
                    u64 m214;
                    u64 m217;
                    if ((s32)m28 > (s32)0x1C19C491u) {
                        u64 m77;
                        u64 m67;
                        if ((s32)m28 > (s32)0x29028AC3u) {
                            u64 m50;
                            if (m28 == 0x29028AC4u) {
                                u64 r3 = Fn_ReadIdGuid16D604((frame + 0x28), a1);
                                u64 v22 = At<u64>(frame, 0x28);
                                u64 v23 = At<u64>(frame, 0x30);
                                u64 v24 = At<u64>(frame, 0x8);
                                At<u64>((void*)v24, 0x0) = v22;
                                At<u64>((void*)v24, 0x8) = v23;
                                u32 v25 = At<u32>(frame, 0x38);
                                At<u32>((void*)v24, 0x10) = v25;
                                m50 = r3;
                            } else {
                                u64 m44;
                                if (m28 != 0x2BAFABEDu) {
                                    if (m28 != 0x3122718Fu) {
                                        goto tail3;
                                    }
                                    u64 r4 = Fn_71003628D0((u8*)self + 0x1A0, a1, a2);
                                    m44 = r4;
                                } else {
                                    u64 v26 = At<u64>(frame, 0x0);
                                    u64 r5 = Fn_ReadProperties45CF6C(v26, a1, a2);
                                    m44 = r5;
                                }
                                m50 = m44;
                            }
                            m67 = m50;
                        } else {
                            void* m55;
                            u64 m61;
                            if (m28 != 0x1EB9E514u) {
                                if (m28 != 0x22BECA33u) {
                                    if (m28 != 0x1C19C492u) {
                                        goto tail3;
                                    } else {
                                        m55 = (u8*)self + 0x1A4;
                                        goto tail4;
                                    }
                                } else {
                                    m224 = (u8*)self + 0x1C2;
                                    goto tail2;
                                }
                            } else {
                                m55 = (u8*)self + 0x18C;
                                goto tail4;
                            }
                            tail4:;
                            {
                                u64 r6 = Fn_ReadProperty(m55, a1, a2);
                                m61 = r6;
                            }
                            m67 = m61;
                        }
                        m77 = m67;
                        goto tail6;
                        tail3:;
                        {
                            u64 r7 = Fn_CInputStream_Skip(a1, (u64)m39);
                            m77 = r7;
                        }
                        tail6:;
                        m214 = m77;
                        m217 = 0x0;
                    } else {
                        u64 m200;
                        u64 m203;
                        u64 m184;
                        u64 m187;
                        if ((s32)m28 <= (s32)0x1884FA22u) {
                            if (!(m28 != 0x3EA6036u)) {
                                u32 v27 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x28) = 0x0;
                                u32 m90;
                                u32 m87;
                                f32 m82;
                                f32 m83;
                                f32 m84;
                                f32 m85;
                                u64 m86;
                                u64 m89;
                                if (v27 == 0) {
                                    Floats4f r9 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x28), 0x4, 0x0);
                                    u64 xj9_0 = JUNK_X(0);
                                    u32 v28 = At<u32>(frame, 0x28);
                                    u32 v29 = At<u32>(a1, 0x38);
                                    m90 = v29;
                                    m87 = v28;
                                    m82 = r9.f0;
                                    m83 = r9.f1;
                                    m84 = r9.f2;
                                    m85 = r9.f3;
                                    m86 = xj9_0;
                                    m89 = 0x0;
                                } else {
                                    u64 v30 = At<u64>(a1, 0x20);
                                    u64 v31 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v30) + v31;
                                    u32 v32 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v31 + 0x4;
                                    u64 v33 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v33 + 0x4;
                                    m90 = m37;
                                    m87 = v32;
                                    m82 = m29;
                                    m83 = m30;
                                    m84 = m31;
                                    m85 = m32;
                                    m86 = m33;
                                    m89 = m36;
                                }
                                u32 m92;
                                if (m90 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m87);
                                    m92 = t8;
                                } else {
                                    m92 = m87;
                                }
                                u64 m100;
                                u64 m99;
                                u64 m102;
                                if (m92 == 0) {
                                    At<u64>(frame, 0x28) = 0x0;
                                    At<u64>(frame, 0x30) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m100 = (u64)m92;
                                    m99 = m86;
                                    m102 = m89;
                                } else {
                                    new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m92, a2));
                                    m100 = 0x0;
                                    m99 = 0x0;
                                    m102 = 0x0;
                                }
                                u64 v34 = At<u64>(frame, 0x28);
                                u64 v35 = At<u64>(frame, 0x30);
                                __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v36 = self->mUnk50;
                                u64 m129;
                                u64 m126;
                                u64 m125;
                                u64 m128;
                                if (v36 == v34) {
                                    m129 = v35;
                                    m126 = m100;
                                    m125 = m99;
                                    m128 = m102;
                                } else {
                                    u64 v37 = self->mUnk58;
                                    u32 m108;
                                    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m108 = t18;
                                    u64 m114;
                                    u64 m113;
                                    u64 m116;
                                    if ((s32)m108 > (s32)0x0u) {
                                        m114 = m100;
                                        m113 = m99;
                                        m116 = m102;
                                    } else {
                                        u64 v38 = self->mUnk58;
                                        u64 v39 = At<u64>((void*)v38, 0x0);
                                        u64 v40 = At<u64>((void*)v39, 0x8);
                                        Pair2 p11 = ((Pair2 (*)(u64, u64))v40)(v38, m100);
                                        u64 r11 = p11.x;
                                        u64 y11 = p11.y;
                                        m114 = y11;
                                        m113 = r11;
                                        m116 = 0x0;
                                    }
                                    self->mUnk50 = v34;
                                    self->mUnk58 = v35;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m129 = v7;
                                    m126 = m114;
                                    m125 = m113;
                                    m128 = m116;
                                }
                                u32 m133;
                                u32 t26 = __atomic_sub_fetch((u32*)((u8*)m129 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m133 = t26;
                                u64 m139;
                                u64 m138;
                                u64 m141;
                                if ((s32)m133 > (s32)0x0u) {
                                    m139 = m126;
                                    m138 = m125;
                                    m141 = m128;
                                } else {
                                    u64 v41 = At<u64>((void*)m129, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x8);
                                    Pair2 p12 = ((Pair2 (*)(u64, u64))v42)(m129, m126);
                                    u64 r12 = p12.x;
                                    u64 y12 = p12.y;
                                    m139 = y12;
                                    m138 = r12;
                                    m141 = 0x0;
                                }
                                u64 v43 = At<u64>(frame, 0x30);
                                u32 m145;
                                u32 t30 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m145 = t30;
                                m1275 = m145;
                                m1269 = m139;
                                m1268 = m138;
                                m1271 = m141;
                                goto tail0;
                            }
                            if (!(m28 != 0xB91D403u)) {
                                m224 = (u8*)self + 0x1D0;
                                goto tail2;
                            }
                            if (m28 != 0x136A9E9Cu) {
                                goto tail7;
                            }
                            u64 r8 = Fn_71003628D0((u8*)self + 0x19C, a1, a2);
                            m184 = r8;
                            m187 = 0x0;
                        } else {
                            u64 m170;
                            u64 m173;
                            if (m28 != 0x1884FA23u) {
                                if (m28 != 0x193C25B4u) {
                                    goto tail7;
                                }
                                u32 v44 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x28) = 0x0;
                                u32 m154;
                                u32 m155;
                                u64 m153;
                                u64 m150;
                                if (v44 == 0) {
                                    u64 r13 = Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v45 = At<u32>(frame, 0x28);
                                    u32 v46 = At<u32>(a1, 0x38);
                                    m154 = v46;
                                    m155 = v45;
                                    m153 = 0x0;
                                    m150 = r13;
                                } else {
                                    u64 v47 = At<u64>(a1, 0x20);
                                    u64 v48 = At<u64>(a1, 0x8);
                                    u64 t33 = (u64)((u8*)v47) + v48;
                                    u32 v49 = At<u32>((void*)t33, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v48 + 0x4;
                                    u64 v50 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v50 + 0x4;
                                    m154 = m37;
                                    m155 = v49;
                                    m153 = m36;
                                    m150 = m33;
                                }
                                u32 m156;
                                if (m154 == 0) {
                                    u32 t34 = (u32)__builtin_bswap32(m155);
                                    m156 = t34;
                                } else {
                                    m156 = m155;
                                }
                                u64 m162;
                                u64 m158;
                                u64 l3 = 0x4;
                                u64 l4 = m153;
                                u64 l5 = (u64)(u64)G_71013D4E50;
                                for (;;) {
                                    u64 t35 = (u64)(l3 >> 1);
                                    u64 t36 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                    u64 t37 = (u64)(l3 + t36);
                                    u64 t38 = (u64)&((u64*)(l5))[t35];
                                    u32 v51 = At<u32>((void*)t38, 0x0);
                                    u64 t39 = (u64)((v51 < m156) ? t37 : t35);
                                    u64 t40 = (u64)((v51 < m156) ? (u64)((u64)t38 + 0x8) : l5);
                                    if ((s64)t39 > (s64)0x0ull) {
                                        u64 nl3 = t39;
                                        u64 nl4 = t35;
                                        u64 nl5 = t40;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m162 = t40;
                                        m158 = t35;
                                        break;
                                    }
                                }
                                u32 m165;
                                if (m162 == (u64)(u64)G_71013D4E70) {
                                    goto tail8;
                                }
                                {
                                    u32 v52 = At<u32>((void*)m162, 0x0);
                                    if (v52 > m156) {
                                        goto tail8;
                                    }
                                    u32 v53 = At<u32>((void*)m162, 0x4);
                                    m165 = v53;
                                    goto tail9;
                                }
                                tail8:;
                                {
                                    m165 = 0x0;
                                }
                                tail9:;
                                self->mUnk198 = m165;
                                m170 = m150;
                                m173 = m158;
                            } else {
                                u64 r14 = Fn_ReadIdGuid16D604((frame + 0x28), a1);
                                u64 v54 = At<u64>(frame, 0x28);
                                u64 v55 = At<u64>(frame, 0x30);
                                u64 v56 = At<u64>(frame, 0x10);
                                At<u64>((void*)v56, 0x0) = v54;
                                At<u64>((void*)v56, 0x8) = v55;
                                u32 v57 = At<u32>(frame, 0x38);
                                At<u32>((void*)v56, 0x10) = v57;
                                m170 = r14;
                                m173 = 0x0;
                            }
                            m184 = m170;
                            m187 = m173;
                        }
                        m200 = m184;
                        m203 = m187;
                        goto tail10;
                        tail7:;
                        {
                            u64 r15 = Fn_CInputStream_Skip(a1, (u64)m39);
                            m200 = r15;
                            m203 = 0x0;
                        }
                        tail10:;
                        m214 = m200;
                        m217 = m203;
                    }
                    m231 = m214;
                    m234 = m217;
                    goto tail11;
                    tail2:;
                    {
                        u64 r16 = Fn_ReadBool(m224, a1, a2);
                        m231 = r16;
                        m234 = 0x0;
                    }
                    tail11:;
                    m629 = m231;
                    m632 = m234;
                } else {
                    u64 m616;
                    u64 m619;
                    if ((s32)m28 <= (s32)0x502EA9EBu) {
                        void* m438;
                        u64 m445;
                        u64 m448;
                        u64 m431;
                        u64 m434;
                        if ((s32)m28 <= (s32)0x41ED9F63u) {
                            if (!(m28 != 0x32BE1A86u)) {
                                u32 v58 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x28) = 0x0;
                                u32 m255;
                                u32 m252;
                                f32 m247;
                                f32 m248;
                                f32 m249;
                                f32 m250;
                                u64 m251;
                                u64 m254;
                                if (v58 == 0) {
                                    Floats4f r19 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x28), 0x4, 0x0);
                                    u64 xj19_0 = JUNK_X(0);
                                    u32 v59 = At<u32>(frame, 0x28);
                                    u32 v60 = At<u32>(a1, 0x38);
                                    m255 = v60;
                                    m252 = v59;
                                    m247 = r19.f0;
                                    m248 = r19.f1;
                                    m249 = r19.f2;
                                    m250 = r19.f3;
                                    m251 = xj19_0;
                                    m254 = 0x0;
                                } else {
                                    u64 v61 = At<u64>(a1, 0x20);
                                    u64 v62 = At<u64>(a1, 0x8);
                                    u64 t41 = (u64)((u8*)v61) + v62;
                                    u32 v63 = At<u32>((void*)t41, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v62 + 0x4;
                                    u64 v64 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v64 + 0x4;
                                    m255 = m37;
                                    m252 = v63;
                                    m247 = m29;
                                    m248 = m30;
                                    m249 = m31;
                                    m250 = m32;
                                    m251 = m33;
                                    m254 = m36;
                                }
                                u32 m257;
                                if (m255 == 0) {
                                    u32 t42 = (u32)__builtin_bswap32(m252);
                                    m257 = t42;
                                } else {
                                    m257 = m252;
                                }
                                u64 m265;
                                u64 m264;
                                u64 m267;
                                if (m257 == 0) {
                                    At<u64>(frame, 0x28) = 0x0;
                                    At<u64>(frame, 0x30) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m265 = (u64)m257;
                                    m264 = m251;
                                    m267 = m254;
                                } else {
                                    new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m257, a2));
                                    m265 = 0x0;
                                    m264 = 0x0;
                                    m267 = 0x0;
                                }
                                u64 v65 = At<u64>(frame, 0x28);
                                u64 v66 = At<u64>(frame, 0x30);
                                __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v67 = self->mUnk80;
                                u64 m294;
                                u64 m291;
                                u64 m290;
                                u64 m293;
                                if ((u8*)v67 == (u8*)v65) {
                                    m294 = v66;
                                    m291 = m265;
                                    m290 = m264;
                                    m293 = m267;
                                } else {
                                    u64 v68 = self->mUnk88;
                                    u32 m273;
                                    u32 t52 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m273 = t52;
                                    u64 m279;
                                    u64 m278;
                                    u64 m281;
                                    if ((s32)m273 <= (s32)0x0u) {
                                        u64 v69 = self->mUnk88;
                                        u64 v70 = At<u64>((void*)v69, 0x0);
                                        u64 v71 = At<u64>((void*)v70, 0x8);
                                        Pair2 p21 = ((Pair2 (*)(u64, u64))v71)(v69, m265);
                                        u64 r21 = p21.x;
                                        u64 y21 = p21.y;
                                        m279 = y21;
                                        m278 = r21;
                                        m281 = 0x0;
                                    } else {
                                        m279 = m265;
                                        m278 = m264;
                                        m281 = m267;
                                    }
                                    self->mUnk80 = v65;
                                    self->mUnk88 = v66;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m294 = v7;
                                    m291 = m279;
                                    m290 = m278;
                                    m293 = m281;
                                }
                                u32 m298;
                                u32 t60 = __atomic_sub_fetch((u32*)((u8*)m294 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m298 = t60;
                                u64 m304;
                                u64 m303;
                                u64 m306;
                                if ((s32)m298 <= (s32)0x0u) {
                                    u64 v72 = At<u64>((void*)m294, 0x0);
                                    u64 v73 = At<u64>((void*)v72, 0x8);
                                    Pair2 p22 = ((Pair2 (*)(u64, u64))v73)(m294, m291);
                                    u64 r22 = p22.x;
                                    u64 y22 = p22.y;
                                    m304 = y22;
                                    m303 = r22;
                                    m306 = 0x0;
                                } else {
                                    m304 = m291;
                                    m303 = m290;
                                    m306 = m293;
                                }
                                u64 v74 = At<u64>(frame, 0x30);
                                u32 m310;
                                u32 t64 = __atomic_sub_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m310 = t64;
                                m1275 = m310;
                                m1269 = m304;
                                m1268 = m303;
                                m1271 = m306;
                                goto tail0;
                            }
                            if (m28 == 0x3B770166u) {
                                m438 = (u8*)self + 0x1C9;
                                goto tail13;
                            }
                            u64 m245;
                            if (m28 != 0x3FDB0CA8u) {
                                u64 r17 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m245 = r17;
                            } else {
                                u64 r18 = Fn_ReadProperty((u8*)self + 0x190, a1, a2);
                                m245 = r18;
                            }
                            m431 = m245;
                            m434 = 0x0;
                        } else {
                            u64 m420;
                            u64 m423;
                            if (m28 != 0x41ED9F64u) {
                                u64 m325;
                                u64 m328;
                                if (m28 != 0x47BD0B17u) {
                                    if (!(m28 != 0x459D19FCu)) {
                                        m438 = (u8*)self + 0x1C1;
                                        goto tail13;
                                    }
                                    u64 r23 = Fn_CInputStream_Skip(a1, (u64)m39);
                                    m325 = r23;
                                    m328 = 0x0;
                                } else {
                                    u32 v75 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x28) = 0x0;
                                    u32 m319;
                                    u64 m315;
                                    u64 m318;
                                    if (v75 == 0) {
                                        u64 r24 = Fn_CInputStream_Read(a1, (frame + 0x28), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v76 = (u32)At<u8>(frame, 0x28);
                                        m319 = v76;
                                        m315 = r24;
                                        m318 = 0x0;
                                    } else {
                                        u64 v77 = At<u64>(a1, 0x20);
                                        u64 v78 = At<u64>(a1, 0x8);
                                        u64 t67 = (u64)((u8*)v77) + v78;
                                        u32 v79 = (u32)At<u8>((void*)t67, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v78 + 0x1;
                                        u64 v80 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v80 + 0x1;
                                        m319 = v79;
                                        m315 = m33;
                                        m318 = m36;
                                    }
                                    u32 t68 = (u32)((m319 != 0x0u) ? 1 : 0);
                                    self->mUnk1CD = (u8)t68;
                                    m325 = m315;
                                    m328 = m318;
                                }
                                m420 = m325;
                                m423 = m328;
                            } else {
                                u64 v81 = At<u64>(a2, 0x8);
                                new ((frame + 0x28)) Result(Fn_ReadStringRef3E41D0(a1, v81));
                                u64 v82 = self->mUnk08;
                                u64 v83 = At<u64>(frame, 0x30);
                                u64 m411;
                                if (v82 == 0) {
                                    goto tail14;
                                }
                                {
                                    u64 m349;
                                    if (v82 == v83) {
                                        u64 v84 = At<u64>(frame, 0x28);
                                        self->mUnk00 = v84;
                                        u64 v85 = At<u64>(frame, 0x38);
                                        self->mUnk10 = v85;
                                        goto tail15;
                                    } else {
                                        goto tail14;
                                    }
                                    tail15:;
                                    {
                                        u32 m335;
                                        u32 t69 = __atomic_fetch_sub((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m335 = (u32)(t69 != 0x1u);
                                        u64 m340;
                                        if (m335 != 0) {
                                            m340 = 0x0;
                                        } else {
                                            u64 v86 = At<u64>(frame, 0x30);
                                            u64 r26 = Fn_Free(v86, 0.0f, 0.0f, 0.0f, 0.0f);
                                            m340 = r26;
                                        }
                                        m349 = m340;
                                    }
                                    m411 = m349;
                                    goto tail17;
                                }
                                tail14:;
                                {
                                    u64 m374;
                                    f32 m366;
                                    f32 m367;
                                    f32 m368;
                                    f32 m369;
                                    u64 m370;
                                    if (v82 != 0) {
                                        u32 m356;
                                        u32 t73 = __atomic_fetch_sub((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m356 = (u32)(t73 == 0x1u);
                                        f32 m357;
                                        f32 m358;
                                        f32 m359;
                                        f32 m360;
                                        u64 m361;
                                        if (m356 != 0) {
                                            u64 v87 = self->mUnk08;
                                            Floats4f r27 = ((Floats4f (*)(u64))Fn_Free)(v87);
                                            u64 xj27_0 = JUNK_X(0);
                                            m357 = r27.f0;
                                            m358 = r27.f1;
                                            m359 = r27.f2;
                                            m360 = r27.f3;
                                            m361 = xj27_0;
                                        } else {
                                            m357 = 0.0f;
                                            m358 = 0.0f;
                                            m359 = 0.0f;
                                            m360 = 0.0f;
                                            m361 = 0x0;
                                        }
                                        u64 v88 = At<u64>(frame, 0x30);
                                        m374 = v88;
                                        m366 = m357;
                                        m367 = m358;
                                        m368 = m359;
                                        m369 = m360;
                                        m370 = m361;
                                    } else {
                                        m374 = v83;
                                        m366 = 0.0f;
                                        m367 = 0.0f;
                                        m368 = 0.0f;
                                        m369 = 0.0f;
                                        m370 = 0x0;
                                    }
                                    u64 v89 = At<u64>(frame, 0x28);
                                    self->mUnk00 = v89;
                                    self->mUnk08 = m374;
                                    u64 v90 = At<u64>(frame, 0x38);
                                    self->mUnk10 = v90;
                                    u64 m402;
                                    if (m374 == 0) {
                                        m402 = m370;
                                    } else {
                                        __atomic_add_fetch((u32*)((u8*)m374 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v91 = At<u64>(frame, 0x30);
                                        u64 m393;
                                        if (v91 == 0) {
                                            m393 = m370;
                                        } else {
                                            u32 m379;
                                            u32 t81 = __atomic_fetch_sub((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m379 = (u32)(t81 != 0x1u);
                                            u64 m384;
                                            if (m379 != 0) {
                                                m384 = m370;
                                            } else {
                                                u64 v92 = At<u64>(frame, 0x30);
                                                u64 r28 = Fn_Free(v92, m366, m367, m368, m369);
                                                m384 = r28;
                                            }
                                            m393 = m384;
                                        }
                                        m402 = m393;
                                    }
                                    m411 = m402;
                                }
                                tail17:;
                                m420 = m411;
                                m423 = 0x0;
                            }
                            m431 = m420;
                            m434 = m423;
                        }
                        m445 = m431;
                        m448 = m434;
                        goto tail18;
                        tail13:;
                        {
                            u64 r29 = Fn_ReadBool(m438, a1, a2);
                            m445 = r29;
                            m448 = 0x0;
                        }
                        tail18:;
                        m616 = m445;
                        m619 = m448;
                    } else {
                        void* m597;
                        u64 m604;
                        u64 m607;
                        u64 m589;
                        u64 m592;
                        if ((s32)m28 > (s32)0x54543CDCu) {
                            void* m522;
                            u64 m529;
                            u64 m520;
                            if ((s32)m28 <= (s32)0x74080F35u) {
                                u64 m452;
                                if ((s32)m28 <= (s32)0x6F0C812Bu) {
                                    if (!(m28 != 0x54543CDDu)) {
                                        m522 = (u8*)self + 0x1CB;
                                        goto tail20;
                                    }
                                    if (!(m28 != 0x66AE86D6u)) {
                                        m522 = (u8*)self + 0x1CE;
                                        goto tail20;
                                    }
                                    if (!(m28 != 0x5D58217Au)) {
                                        m597 = (u8*)self + 0x17C;
                                        goto tail19;
                                    }
                                    u64 r30 = Fn_CInputStream_Skip(a1, (u64)m39);
                                    m452 = r30;
                                } else {
                                    if (!(m28 != 0x6F0C812Cu)) {
                                        m597 = (u8*)self + 0x188;
                                        goto tail19;
                                    }
                                    u64 r31 = Fn_CInputStream_Skip(a1, (u64)m39);
                                    m452 = r31;
                                }
                                m520 = m452;
                            } else {
                                u64 m518;
                                if ((s32)m28 > (s32)0x7BE46EB1u) {
                                    if (!(m28 != 0x7CA33C7Du)) {
                                        m522 = (u8*)self + 0x1CF;
                                        goto tail20;
                                    }
                                    if (m28 == 0x7BE46EB2u) {
                                        m597 = (u8*)self + 0x184;
                                        goto tail19;
                                    }
                                    if (!(m28 != 0x7E693C8Bu)) {
                                        m522 = (u8*)self + 0x1BE;
                                        goto tail20;
                                    }
                                    u64 r32 = Fn_CInputStream_Skip(a1, (u64)m39);
                                    m518 = r32;
                                } else {
                                    if (!(m28 != 0x74080F36u)) {
                                        u32 v93 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x28) = 0x0;
                                        u32 m462;
                                        u32 m459;
                                        f32 m454;
                                        f32 m455;
                                        f32 m456;
                                        f32 m457;
                                        u64 m458;
                                        u64 m461;
                                        if (v93 == 0) {
                                            Floats4f r34 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x28), 0x4, 0x0);
                                            u64 xj34_0 = JUNK_X(0);
                                            u32 v94 = At<u32>(frame, 0x28);
                                            u32 v95 = At<u32>(a1, 0x38);
                                            m462 = v95;
                                            m459 = v94;
                                            m454 = r34.f0;
                                            m455 = r34.f1;
                                            m456 = r34.f2;
                                            m457 = r34.f3;
                                            m458 = xj34_0;
                                            m461 = 0x0;
                                        } else {
                                            u64 v96 = At<u64>(a1, 0x20);
                                            u64 v97 = At<u64>(a1, 0x8);
                                            u64 t85 = (u64)((u8*)v96) + v97;
                                            u32 v98 = At<u32>((void*)t85, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v97 + 0x4;
                                            u64 v99 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v99 + 0x4;
                                            m462 = m37;
                                            m459 = v98;
                                            m454 = m29;
                                            m455 = m30;
                                            m456 = m31;
                                            m457 = m32;
                                            m458 = m33;
                                            m461 = m36;
                                        }
                                        u32 m464;
                                        if (m462 == 0) {
                                            u32 t86 = (u32)__builtin_bswap32(m459);
                                            m464 = t86;
                                        } else {
                                            m464 = m459;
                                        }
                                        u64 m472;
                                        u64 m471;
                                        u64 m474;
                                        if (m464 == 0) {
                                            At<u64>(frame, 0x28) = 0x0;
                                            At<u64>(frame, 0x30) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m472 = (u64)m464;
                                            m471 = m458;
                                            m474 = m461;
                                        } else {
                                            new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m464, a2));
                                            m472 = 0x0;
                                            m471 = 0x0;
                                            m474 = 0x0;
                                        }
                                        u64 v100 = At<u64>(frame, 0x28);
                                        u64 v101 = At<u64>(frame, 0x30);
                                        __atomic_add_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v102 = self->mUnk108;
                                        u64 m501;
                                        u64 m498;
                                        u64 m497;
                                        u64 m500;
                                        if ((u8*)v102 != (u8*)v100) {
                                            u64 v103 = self->mUnk110;
                                            u32 m480;
                                            u32 t96 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m480 = t96;
                                            u64 m486;
                                            u64 m485;
                                            u64 m488;
                                            if ((s32)m480 <= (s32)0x0u) {
                                                u64 v104 = self->mUnk110;
                                                u64 v105 = At<u64>((void*)v104, 0x0);
                                                u64 v106 = At<u64>((void*)v105, 0x8);
                                                Pair2 p36 = ((Pair2 (*)(u64, u64))v106)(v104, m472);
                                                u64 r36 = p36.x;
                                                u64 y36 = p36.y;
                                                m486 = y36;
                                                m485 = r36;
                                                m488 = 0x0;
                                            } else {
                                                m486 = m472;
                                                m485 = m471;
                                                m488 = m474;
                                            }
                                            self->mUnk108 = v100;
                                            self->mUnk110 = v101;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m501 = v7;
                                            m498 = m486;
                                            m497 = m485;
                                            m500 = m488;
                                        } else {
                                            m501 = v101;
                                            m498 = m472;
                                            m497 = m471;
                                            m500 = m474;
                                        }
                                        u32 m505;
                                        u32 t104 = __atomic_sub_fetch((u32*)((u8*)m501 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m505 = t104;
                                        u64 m511;
                                        u64 m510;
                                        u64 m513;
                                        if ((s32)m505 > (s32)0x0u) {
                                            m511 = m498;
                                            m510 = m497;
                                            m513 = m500;
                                        } else {
                                            u64 v107 = At<u64>((void*)m501, 0x0);
                                            u64 v108 = At<u64>((void*)v107, 0x8);
                                            Pair2 p37 = ((Pair2 (*)(u64, u64))v108)(m501, m498);
                                            u64 r37 = p37.x;
                                            u64 y37 = p37.y;
                                            m511 = y37;
                                            m510 = r37;
                                            m513 = 0x0;
                                        }
                                        u64 v109 = At<u64>(frame, 0x30);
                                        u32 m517;
                                        u32 t108 = __atomic_sub_fetch((u32*)((u8*)v109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m517 = t108;
                                        m1275 = m517;
                                        m1269 = m511;
                                        m1268 = m510;
                                        m1271 = m513;
                                        goto tail0;
                                    }
                                    if (!(m28 != 0x741462A6u)) {
                                        m522 = (u8*)self + 0x1C8;
                                        goto tail20;
                                    }
                                    u64 r33 = Fn_CInputStream_Skip(a1, (u64)m39);
                                    m518 = r33;
                                }
                                m520 = m518;
                            }
                            m529 = m520;
                            goto tail25;
                            tail20:;
                            {
                                u64 r38 = Fn_ReadBool(m522, a1, a2);
                                m529 = r38;
                            }
                            tail25:;
                            m589 = m529;
                            m592 = 0x0;
                        } else {
                            u64 m577;
                            u64 m580;
                            if (m28 != 0x53105310u) {
                                u64 m545;
                                u64 m548;
                                if (m28 != 0x502EA9ECu) {
                                    if (!(m28 != 0x5253F28Cu)) {
                                        m597 = (u8*)self + 0x178;
                                        goto tail19;
                                    }
                                    u64 r39 = Fn_CInputStream_Skip(a1, (u64)m39);
                                    m545 = r39;
                                    m548 = 0x0;
                                } else {
                                    u32 v110 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x28) = 0x0;
                                    u32 m539;
                                    u64 m535;
                                    u64 m538;
                                    if (v110 == 0) {
                                        u64 r40 = Fn_CInputStream_Read(a1, (frame + 0x28), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v111 = (u32)At<u8>(frame, 0x28);
                                        m539 = v111;
                                        m535 = r40;
                                        m538 = 0x0;
                                    } else {
                                        u64 v112 = At<u64>(a1, 0x20);
                                        u64 v113 = At<u64>(a1, 0x8);
                                        u64 t111 = (u64)((u8*)v112) + v113;
                                        u32 v114 = (u32)At<u8>((void*)t111, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v113 + 0x1;
                                        u64 v115 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v115 + 0x1;
                                        m539 = v114;
                                        m535 = m33;
                                        m538 = m36;
                                    }
                                    u32 t112 = (u32)((m539 != 0x0u) ? 1 : 0);
                                    self->mUnk1BC = (u8)t112;
                                    m545 = m535;
                                    m548 = m538;
                                }
                                m577 = m545;
                                m580 = m548;
                            } else {
                                u32 v116 = self->mUnkC8;
                                Pair2 p41 = Fn_710045D260((u8*)self + 0xB8, a1, a2, (u64)v116);
                                u64 r41 = p41.x;
                                u64 y41 = p41.y;
                                u64 m570;
                                if ((u32)r41 == 0) {
                                    m570 = r41;
                                } else {
                                    u64 m563;
                                    u64 l6 = y41;
                                    u64 l7 = (u64)(u32)r41;
                                    for (;;) {
                                        u32 v117 = self->mUnkC8;
                                        u32 v118 = self->mUnkCC;
                                        u32 m557;
                                        f32 m551;
                                        f32 m552;
                                        f32 m553;
                                        f32 m554;
                                        if ((s32)v117 >= (s32)v118) {
                                            u32 t113 = (u32)(v118 << 1);
                                            u32 t114 = (u32)((v118 == 0x0u) ? 0x4u : t113);
                                            u64 t115 = (u64)(s32)t114;
                                            Floats4f r42 = Fn_ArenaFirstVector_Reserve((u8*)self + 0xB8, t115);
                                            u32 v119 = self->mUnkC8;
                                            m557 = v119;
                                            m551 = r42.f0;
                                            m552 = r42.f1;
                                            m553 = r42.f2;
                                            m554 = r42.f3;
                                        } else {
                                            m557 = v117;
                                            m551 = 0.0f;
                                            m552 = 0.0f;
                                            m553 = 0.0f;
                                            m554 = 0.0f;
                                        }
                                        u64 v120 = self->mUnkD0;
                                        u32 t116 = (u32)(m557 + 0x1u);
                                        self->mUnkC8 = t116;
                                        u64 t117 = (u64)&((u64*)(v120))[(u64)(s32)m557];
                                        At<u64>((void*)t117, 0x0) = 0xFFFFFFFF;
                                        u64 v121 = self->mUnkD0;
                                        u64 v122 = (u64)(s32)self->mUnkC8;
                                        u64 t118 = (u64)&((u64*)(v121))[v122];
                                        u64 t119 = (u64)(t118 - 0x8ull);
                                        Pair2 p43 = Fn_710045CD7C(t119, a1, a2);
                                        u64 r43 = p43.x;
                                        u64 y43 = p43.y;
                                        u32 t120 = (u32)((u32)l7 - 0x1u);
                                        if ((u32)l7 != 0x1u) {
                                            u64 nl6 = y43;
                                            u64 nl7 = (u64)t120;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m563 = r43;
                                            break;
                                        }
                                    }
                                    m570 = m563;
                                }
                                m577 = m570;
                                m580 = 0x0;
                            }
                            m589 = m577;
                            m592 = m580;
                        }
                        m604 = m589;
                        m607 = m592;
                        goto tail26;
                        tail19:;
                        {
                            u64 r44 = Fn_ReadProperty(m597, a1, a2);
                            m604 = r44;
                            m607 = 0x0;
                        }
                        tail26:;
                        m616 = m604;
                        m619 = m607;
                    }
                    m629 = m616;
                    m632 = m619;
                }
                m1251 = m629;
                m1254 = m632;
            } else {
                u64 m1230;
                u64 m1237;
                u64 m1240;
                u64 m1220;
                u64 m1223;
                if ((s32)m28 <= (s32)0xCE595303u) {
                    u64 m938;
                    u64 m941;
                    if ((s32)m28 <= (s32)0xB74EDC52u) {
                        void* m776;
                        u64 m783;
                        u64 m772;
                        if ((s32)m28 <= (s32)0x96AB7F95u) {
                            void* m658;
                            u64 m664;
                            u64 m654;
                            if ((s32)m28 > (s32)0x885C38CAu) {
                                if (!(m28 != 0x89DFC9D4u)) {
                                    m658 = (u8*)self + 0x1C7;
                                    goto tail30;
                                }
                                if (!(m28 != 0x885C38CBu)) {
                                    m776 = (u8*)self + 0x118;
                                    goto tail29;
                                }
                                u64 r45 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m654 = r45;
                            } else {
                                u64 m646;
                                if (m28 != 0x8829654Au) {
                                    if (!(m28 != 0x85BA36ACu)) {
                                        m658 = (u8*)self + 0x1C3;
                                        goto tail30;
                                    }
                                    u64 r46 = Fn_CInputStream_Skip(a1, (u64)m39);
                                    m646 = r46;
                                } else {
                                    u64 r47 = Fn_7100144F8C((frame + 0x28), a1);
                                    u64 v123 = At<u64>(frame, 0x28);
                                    u64 v124 = At<u64>(frame, 0x30);
                                    self->mUnkA8 = v123;
                                    self->mUnkB0 = v124;
                                    m646 = r47;
                                }
                                m654 = m646;
                            }
                            m664 = m654;
                            goto tail31;
                            tail30:;
                            {
                                u64 r48 = Fn_ReadBool(m658, a1, a2);
                                m664 = r48;
                            }
                            tail31:;
                            m772 = m664;
                        } else {
                            u64 m764;
                            u64 m754;
                            if ((s32)m28 <= (s32)0xA118513Bu) {
                                u64 m680;
                                if ((s32)m28 <= (s32)0x9A538402u) {
                                    u64 m672;
                                    if (m28 != 0x98E6F47Au) {
                                        if (m28 != 0x96AB7F96u) {
                                            goto tail32;
                                        }
                                        u64 r49 = Fn_ReadBool((u8*)self + 0x1CA, a1, a2);
                                        m672 = r49;
                                    } else {
                                        u64 r50 = Fn_7100144F8C((frame + 0x28), a1);
                                        u64 v125 = At<u64>(frame, 0x28);
                                        u64 v126 = At<u64>(frame, 0x30);
                                        self->mUnkD8 = v125;
                                        self->mUnkE0 = v126;
                                        m672 = r50;
                                    }
                                    m680 = m672;
                                } else {
                                    if (!(m28 != 0x9A538403u)) {
                                        m776 = (u8*)self + 0x148;
                                        goto tail29;
                                    }
                                    if (m28 != 0x9E7819A6u) {
                                        goto tail32;
                                    }
                                    u64 r51 = Fn_710077DE90((u8*)self + 0xE8, a1, a2);
                                    m680 = r51;
                                }
                                m754 = m680;
                            } else {
                                if (!(m28 != 0xA118513Cu)) {
                                    u32 v127 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x28) = 0x0;
                                    u32 m694;
                                    u32 m691;
                                    f32 m686;
                                    f32 m687;
                                    f32 m688;
                                    f32 m689;
                                    u64 m690;
                                    u64 m693;
                                    if (v127 == 0) {
                                        Floats4f r54 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x28), 0x4, 0x0);
                                        u64 xj54_0 = JUNK_X(0);
                                        u32 v128 = At<u32>(frame, 0x28);
                                        u32 v129 = At<u32>(a1, 0x38);
                                        m694 = v129;
                                        m691 = v128;
                                        m686 = r54.f0;
                                        m687 = r54.f1;
                                        m688 = r54.f2;
                                        m689 = r54.f3;
                                        m690 = xj54_0;
                                        m693 = 0x0;
                                    } else {
                                        u64 v130 = At<u64>(a1, 0x20);
                                        u64 v131 = At<u64>(a1, 0x8);
                                        u64 t121 = (u64)((u8*)v130) + v131;
                                        u32 v132 = At<u32>((void*)t121, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v131 + 0x4;
                                        u64 v133 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v133 + 0x4;
                                        m694 = m37;
                                        m691 = v132;
                                        m686 = m29;
                                        m687 = m30;
                                        m688 = m31;
                                        m689 = m32;
                                        m690 = m33;
                                        m693 = m36;
                                    }
                                    u32 m696;
                                    if (m694 == 0) {
                                        u32 t122 = (u32)__builtin_bswap32(m691);
                                        m696 = t122;
                                    } else {
                                        m696 = m691;
                                    }
                                    u64 m704;
                                    u64 m703;
                                    u64 m706;
                                    if (m696 == 0) {
                                        At<u64>(frame, 0x28) = 0x0;
                                        At<u64>(frame, 0x30) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m704 = (u64)m696;
                                        m703 = m690;
                                        m706 = m693;
                                    } else {
                                        new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m696, a2));
                                        m704 = 0x0;
                                        m703 = 0x0;
                                        m706 = 0x0;
                                    }
                                    u64 v134 = At<u64>(frame, 0x28);
                                    u64 v135 = At<u64>(frame, 0x30);
                                    __atomic_add_fetch((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v136 = self->mUnk90;
                                    u64 m733;
                                    u64 m730;
                                    u64 m729;
                                    u64 m732;
                                    if (v136 == v134) {
                                        m733 = v135;
                                        m730 = m704;
                                        m729 = m703;
                                        m732 = m706;
                                    } else {
                                        u64 v137 = self->mUnk98;
                                        u32 m712;
                                        u32 t132 = __atomic_sub_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m712 = t132;
                                        u64 m718;
                                        u64 m717;
                                        u64 m720;
                                        if ((s32)m712 > (s32)0x0u) {
                                            m718 = m704;
                                            m717 = m703;
                                            m720 = m706;
                                        } else {
                                            u64 v138 = self->mUnk98;
                                            u64 v139 = At<u64>((void*)v138, 0x0);
                                            u64 v140 = At<u64>((void*)v139, 0x8);
                                            Pair2 p56 = ((Pair2 (*)(u64, u64))v140)(v138, m704);
                                            u64 r56 = p56.x;
                                            u64 y56 = p56.y;
                                            m718 = y56;
                                            m717 = r56;
                                            m720 = 0x0;
                                        }
                                        self->mUnk90 = v134;
                                        self->mUnk98 = v135;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m733 = v7;
                                        m730 = m718;
                                        m729 = m717;
                                        m732 = m720;
                                    }
                                    u32 m737;
                                    u32 t140 = __atomic_sub_fetch((u32*)((u8*)m733 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m737 = t140;
                                    u64 m743;
                                    u64 m742;
                                    u64 m745;
                                    if ((s32)m737 > (s32)0x0u) {
                                        m743 = m730;
                                        m742 = m729;
                                        m745 = m732;
                                    } else {
                                        u64 v141 = At<u64>((void*)m733, 0x0);
                                        u64 v142 = At<u64>((void*)v141, 0x8);
                                        Pair2 p57 = ((Pair2 (*)(u64, u64))v142)(m733, m730);
                                        u64 r57 = p57.x;
                                        u64 y57 = p57.y;
                                        m743 = y57;
                                        m742 = r57;
                                        m745 = 0x0;
                                    }
                                    u64 v143 = At<u64>(frame, 0x30);
                                    u32 m749;
                                    u32 t144 = __atomic_sub_fetch((u32*)((u8*)v143 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m749 = t144;
                                    m1275 = m749;
                                    m1269 = m743;
                                    m1268 = m742;
                                    m1271 = m745;
                                    goto tail0;
                                }
                                u64 m684;
                                if (m28 != 0xAD01ED1Cu) {
                                    if (m28 != 0xAFF6D5F6u) {
                                        goto tail32;
                                    }
                                    u64 r52 = Fn_710045D800(a1);
                                    self->mUnk1B8 = (u32)r52;
                                    m684 = r52;
                                } else {
                                    u64 r53 = Fn_710045D7C0(a1);
                                    self->mUnk1B4 = (u32)r53;
                                    m684 = r53;
                                }
                                m754 = m684;
                            }
                            m764 = m754;
                            goto tail34;
                            tail32:;
                            {
                                u64 r58 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m764 = r58;
                            }
                            tail34:;
                            m772 = m764;
                        }
                        m783 = m772;
                        goto tail35;
                        tail29:;
                        {
                            u64 r59 = Fn_ReadStringRefInto3E4060(m776, a1, a2);
                            m783 = r59;
                        }
                        tail35:;
                        m938 = m783;
                        m941 = 0x0;
                    } else {
                        u64 m924;
                        u64 m927;
                        u64 m908;
                        u64 m911;
                        if ((s32)m28 > (s32)0xBAAB4614u) {
                            if (!((s32)m28 > (s32)0xC528978Au)) {
                                if (m28 != 0xBAAB4615u) {
                                    goto tail36;
                                } else {
                                    u32 v157 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x28) = 0x0;
                                    u32 m837;
                                    u32 m834;
                                    f32 m829;
                                    f32 m830;
                                    f32 m831;
                                    f32 m832;
                                    u64 m833;
                                    u64 m836;
                                    if (v157 == 0) {
                                        Floats4f r63 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x28), 0x4, 0x0);
                                        u64 xj63_0 = JUNK_X(0);
                                        u32 v158 = At<u32>(frame, 0x28);
                                        u32 v159 = At<u32>(a1, 0x38);
                                        m837 = v159;
                                        m834 = v158;
                                        m829 = r63.f0;
                                        m830 = r63.f1;
                                        m831 = r63.f2;
                                        m832 = r63.f3;
                                        m833 = xj63_0;
                                        m836 = 0x0;
                                    } else {
                                        u64 v160 = At<u64>(a1, 0x20);
                                        u64 v161 = At<u64>(a1, 0x8);
                                        u64 t155 = (u64)((u8*)v160) + v161;
                                        u32 v162 = At<u32>((void*)t155, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v161 + 0x4;
                                        u64 v163 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v163 + 0x4;
                                        m837 = m37;
                                        m834 = v162;
                                        m829 = m29;
                                        m830 = m30;
                                        m831 = m31;
                                        m832 = m32;
                                        m833 = m33;
                                        m836 = m36;
                                    }
                                    u32 m839;
                                    if (m837 == 0) {
                                        u32 t156 = (u32)__builtin_bswap32(m834);
                                        m839 = t156;
                                    } else {
                                        m839 = m834;
                                    }
                                    u64 m847;
                                    u64 m846;
                                    u64 m849;
                                    if (m839 == 0) {
                                        At<u64>(frame, 0x28) = 0x0;
                                        At<u64>(frame, 0x30) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m847 = (u64)m839;
                                        m846 = m833;
                                        m849 = m836;
                                    } else {
                                        new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m839, a2));
                                        m847 = 0x0;
                                        m846 = 0x0;
                                        m849 = 0x0;
                                    }
                                    u64 v164 = At<u64>(frame, 0x28);
                                    u64 v165 = At<u64>(frame, 0x30);
                                    __atomic_add_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v166 = self->mUnk70;
                                    u64 m876;
                                    u64 m873;
                                    u64 m872;
                                    u64 m875;
                                    if (v166 == v164) {
                                        m876 = v165;
                                        m873 = m847;
                                        m872 = m846;
                                        m875 = m849;
                                    } else {
                                        u64 v167 = self->mUnk78;
                                        u32 m855;
                                        u32 t166 = __atomic_sub_fetch((u32*)((u8*)v167 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m855 = t166;
                                        u64 m861;
                                        u64 m860;
                                        u64 m863;
                                        if ((s32)m855 > (s32)0x0u) {
                                            m861 = m847;
                                            m860 = m846;
                                            m863 = m849;
                                        } else {
                                            u64 v168 = self->mUnk78;
                                            u64 v169 = At<u64>((void*)v168, 0x0);
                                            u64 v170 = At<u64>((void*)v169, 0x8);
                                            Pair2 p65 = ((Pair2 (*)(u64, u64))v170)(v168, m847);
                                            u64 r65 = p65.x;
                                            u64 y65 = p65.y;
                                            m861 = y65;
                                            m860 = r65;
                                            m863 = 0x0;
                                        }
                                        self->mUnk70 = v164;
                                        self->mUnk78 = v165;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m876 = v7;
                                        m873 = m861;
                                        m872 = m860;
                                        m875 = m863;
                                    }
                                    u32 m880;
                                    u32 t174 = __atomic_sub_fetch((u32*)((u8*)m876 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m880 = t174;
                                    u64 m886;
                                    u64 m885;
                                    u64 m888;
                                    if ((s32)m880 > (s32)0x0u) {
                                        m886 = m873;
                                        m885 = m872;
                                        m888 = m875;
                                    } else {
                                        u64 v171 = At<u64>((void*)m876, 0x0);
                                        u64 v172 = At<u64>((void*)v171, 0x8);
                                        Pair2 p66 = ((Pair2 (*)(u64, u64))v172)(m876, m873);
                                        u64 r66 = p66.x;
                                        u64 y66 = p66.y;
                                        m886 = y66;
                                        m885 = r66;
                                        m888 = 0x0;
                                    }
                                    u64 v173 = At<u64>(frame, 0x30);
                                    u32 m892;
                                    u32 t178 = __atomic_sub_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m892 = t178;
                                    m1275 = m892;
                                    m1269 = m886;
                                    m1268 = m885;
                                    m1271 = m888;
                                    goto tail0;
                                }
                            }
                            u64 m819;
                            u64 m822;
                            if (m28 != 0xC528978Bu) {
                                u64 m791;
                                if (m28 != 0xCC25284Bu) {
                                    if (m28 != 0xCACD4BD9u) {
                                        goto tail36;
                                    }
                                    u64 r60 = Fn_ReadBool((u8*)self + 0x1C0, a1, a2);
                                    m791 = r60;
                                } else {
                                    u64 r61 = Fn_ReadIdGuid16D604((frame + 0x28), a1);
                                    u64 v144 = At<u64>(frame, 0x28);
                                    u64 v145 = At<u64>(frame, 0x30);
                                    self->mUnk18 = v144;
                                    self->mUnk20 = v145;
                                    u32 v146 = At<u32>(frame, 0x38);
                                    self->mUnk28 = v146;
                                    m791 = r61;
                                }
                                m819 = m791;
                                m822 = 0x0;
                            } else {
                                u32 v147 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x28) = 0x0;
                                u32 m803;
                                u32 m804;
                                u64 m802;
                                u64 m799;
                                if (v147 == 0) {
                                    u64 r62 = Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v148 = At<u32>(frame, 0x28);
                                    u32 v149 = At<u32>(a1, 0x38);
                                    m803 = v149;
                                    m804 = v148;
                                    m802 = 0x0;
                                    m799 = r62;
                                } else {
                                    u64 v150 = At<u64>(a1, 0x20);
                                    u64 v151 = At<u64>(a1, 0x8);
                                    u64 t147 = (u64)((u8*)v150) + v151;
                                    u32 v152 = At<u32>((void*)t147, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v151 + 0x4;
                                    u64 v153 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v153 + 0x4;
                                    m803 = m37;
                                    m804 = v152;
                                    m802 = m36;
                                    m799 = m33;
                                }
                                u32 m805;
                                if (m803 == 0) {
                                    u32 t148 = (u32)__builtin_bswap32(m804);
                                    m805 = t148;
                                } else {
                                    m805 = m804;
                                }
                                u64 m811;
                                u64 m807;
                                u64 l8 = 0x4;
                                u64 l9 = m802;
                                u64 l10 = (u64)(u64)G_71013D4E88;
                                for (;;) {
                                    u64 t149 = (u64)(l8 >> 1);
                                    u64 t150 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                                    u64 t151 = (u64)(l8 + t150);
                                    u64 t152 = (u64)&((u64*)(l10))[t149];
                                    u32 v154 = At<u32>((void*)t152, 0x0);
                                    u64 t153 = (u64)((v154 < m805) ? t151 : t149);
                                    u64 t154 = (u64)((v154 < m805) ? (u64)((u64)t152 + 0x8) : l10);
                                    if ((s64)t153 > (s64)0x0ull) {
                                        u64 nl8 = t153;
                                        u64 nl9 = t149;
                                        u64 nl10 = t154;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        m811 = t154;
                                        m807 = t149;
                                        break;
                                    }
                                }
                                u32 m814;
                                if (m811 == (u64)(u64)(G_71013D4E88 + 0x20)) {
                                    goto tail38;
                                }
                                {
                                    u32 v155 = At<u32>((void*)m811, 0x0);
                                    if (v155 > m805) {
                                        goto tail38;
                                    }
                                    u32 v156 = At<u32>((void*)m811, 0x4);
                                    m814 = v156;
                                    goto tail39;
                                }
                                tail38:;
                                {
                                    m814 = 0x1;
                                }
                                tail39:;
                                self->mUnk1B0 = m814;
                                m819 = m799;
                                m822 = m807;
                            }
                            m908 = m819;
                            m911 = m822;
                        } else {
                            if (!(m28 != 0xB74EDC53u)) {
                                u64 v181 = At<u64>(frame, 0x18);
                                m1230 = v181;
                                goto tail27;
                            }
                            if (m28 != 0xB98227A7u) {
                                goto tail36;
                            }
                            u32 v174 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x28) = 0x0;
                            u32 m901;
                            u32 m902;
                            u64 m897;
                            u64 m900;
                            if (v174 == 0) {
                                u64 r67 = Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                u32 v175 = At<u32>(frame, 0x28);
                                u32 v176 = At<u32>(a1, 0x38);
                                m901 = v176;
                                m902 = v175;
                                m897 = r67;
                                m900 = 0x0;
                            } else {
                                u64 v177 = At<u64>(a1, 0x20);
                                u64 v178 = At<u64>(a1, 0x8);
                                u64 t181 = (u64)((u8*)v177) + v178;
                                u32 v179 = At<u32>((void*)t181, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v178 + 0x4;
                                u64 v180 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v180 + 0x4;
                                m901 = m37;
                                m902 = v179;
                                m897 = m33;
                                m900 = m36;
                            }
                            u32 m903;
                            if (m901 == 0) {
                                u32 t182 = (u32)__builtin_bswap32(m902);
                                m903 = t182;
                            } else {
                                m903 = m902;
                            }
                            self->mUnk174 = m903;
                            m908 = m897;
                            m911 = m900;
                        }
                        m924 = m908;
                        m927 = m911;
                        goto tail40;
                        tail36:;
                        {
                            u64 r68 = Fn_CInputStream_Skip(a1, (u64)m39);
                            m924 = r68;
                            m927 = 0x0;
                        }
                        tail40:;
                        m938 = m924;
                        m941 = m927;
                    }
                    m1220 = m938;
                    m1223 = m941;
                } else {
                    u64 m1206;
                    u64 m1209;
                    if ((s32)m28 <= (s32)0xE3D4E21Bu) {
                        void* m1044;
                        u64 m1051;
                        u64 m1054;
                        u64 m1038;
                        u64 m1041;
                        if ((s32)m28 > (s32)0xD40B8CBCu) {
                            if (!(m28 != 0xE1E02EECu)) {
                                u64 v182 = At<u64>(frame, 0x20);
                                m1230 = v182;
                                goto tail27;
                            }
                            if (!(m28 != 0xD40B8CBDu)) {
                                m1044 = (u8*)self + 0x1BF;
                                goto tail42;
                            }
                            u64 m948;
                            if (m28 != 0xDD6F3E1Eu) {
                                u64 r69 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m948 = r69;
                            } else {
                                u64 r70 = Fn_ReadEnum5E5040(a1);
                                self->mUnk1A8 = (u32)r70;
                                m948 = r70;
                            }
                            m1038 = m948;
                            m1041 = 0x0;
                        } else {
                            if (!(m28 != 0xCE595304u)) {
                                u32 v189 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x28) = 0x0;
                                u32 m978;
                                u32 m975;
                                f32 m970;
                                f32 m971;
                                f32 m972;
                                f32 m973;
                                u64 m974;
                                u64 m977;
                                if (v189 == 0) {
                                    Floats4f r73 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x28), 0x4, 0x0);
                                    u64 xj73_0 = JUNK_X(0);
                                    u32 v190 = At<u32>(frame, 0x28);
                                    u32 v191 = At<u32>(a1, 0x38);
                                    m978 = v191;
                                    m975 = v190;
                                    m970 = r73.f0;
                                    m971 = r73.f1;
                                    m972 = r73.f2;
                                    m973 = r73.f3;
                                    m974 = xj73_0;
                                    m977 = 0x0;
                                } else {
                                    u64 v192 = At<u64>(a1, 0x20);
                                    u64 v193 = At<u64>(a1, 0x8);
                                    u64 t185 = (u64)((u8*)v192) + v193;
                                    u32 v194 = At<u32>((void*)t185, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v193 + 0x4;
                                    u64 v195 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v195 + 0x4;
                                    m978 = m37;
                                    m975 = v194;
                                    m970 = m29;
                                    m971 = m30;
                                    m972 = m31;
                                    m973 = m32;
                                    m974 = m33;
                                    m977 = m36;
                                }
                                u32 m980;
                                if (m978 == 0) {
                                    u32 t186 = (u32)__builtin_bswap32(m975);
                                    m980 = t186;
                                } else {
                                    m980 = m975;
                                }
                                u64 m988;
                                u64 m987;
                                u64 m990;
                                if (m980 == 0) {
                                    At<u64>(frame, 0x28) = 0x0;
                                    At<u64>(frame, 0x30) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m988 = (u64)m980;
                                    m987 = m974;
                                    m990 = m977;
                                } else {
                                    new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m980, a2));
                                    m988 = 0x0;
                                    m987 = 0x0;
                                    m990 = 0x0;
                                }
                                u64 v196 = At<u64>(frame, 0x28);
                                u64 v197 = At<u64>(frame, 0x30);
                                __atomic_add_fetch((u32*)((u8*)v197 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v198 = self->mUnk40;
                                u64 m1017;
                                u64 m1014;
                                u64 m1013;
                                u64 m1016;
                                if (v198 == v196) {
                                    m1017 = v197;
                                    m1014 = m988;
                                    m1013 = m987;
                                    m1016 = m990;
                                } else {
                                    u64 v199 = self->mUnk48;
                                    u32 m996;
                                    u32 t196 = __atomic_sub_fetch((u32*)((u8*)v199 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m996 = t196;
                                    u64 m1002;
                                    u64 m1001;
                                    u64 m1004;
                                    if ((s32)m996 > (s32)0x0u) {
                                        m1002 = m988;
                                        m1001 = m987;
                                        m1004 = m990;
                                    } else {
                                        u64 v200 = self->mUnk48;
                                        u64 v201 = At<u64>((void*)v200, 0x0);
                                        u64 v202 = At<u64>((void*)v201, 0x8);
                                        Pair2 p75 = ((Pair2 (*)(u64, u64))v202)(v200, m988);
                                        u64 r75 = p75.x;
                                        u64 y75 = p75.y;
                                        m1002 = y75;
                                        m1001 = r75;
                                        m1004 = 0x0;
                                    }
                                    self->mUnk40 = v196;
                                    self->mUnk48 = v197;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m1017 = v7;
                                    m1014 = m1002;
                                    m1013 = m1001;
                                    m1016 = m1004;
                                }
                                u32 m1021;
                                u32 t204 = __atomic_sub_fetch((u32*)((u8*)m1017 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1021 = t204;
                                u64 m1027;
                                u64 m1026;
                                u64 m1029;
                                if ((s32)m1021 > (s32)0x0u) {
                                    m1027 = m1014;
                                    m1026 = m1013;
                                    m1029 = m1016;
                                } else {
                                    u64 v203 = At<u64>((void*)m1017, 0x0);
                                    u64 v204 = At<u64>((void*)v203, 0x8);
                                    Pair2 p76 = ((Pair2 (*)(u64, u64))v204)(m1017, m1014);
                                    u64 r76 = p76.x;
                                    u64 y76 = p76.y;
                                    m1027 = y76;
                                    m1026 = r76;
                                    m1029 = 0x0;
                                }
                                u64 v205 = At<u64>(frame, 0x30);
                                u32 m1033;
                                u32 t208 = __atomic_sub_fetch((u32*)((u8*)v205 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1033 = t208;
                                m1275 = m1033;
                                m1269 = m1027;
                                m1268 = m1026;
                                m1271 = m1029;
                                goto tail0;
                            }
                            u64 m964;
                            u64 m967;
                            if (m28 != 0xD3C95530u) {
                                if (!(m28 != 0xCF0AA1D4u)) {
                                    m1044 = (u8*)self + 0x1C6;
                                    goto tail42;
                                }
                                u64 r71 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m964 = r71;
                                m967 = 0x0;
                            } else {
                                u32 v183 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x28) = 0x0;
                                u32 m958;
                                u64 m954;
                                u64 m957;
                                if (v183 == 0) {
                                    u64 r72 = Fn_CInputStream_Read(a1, (frame + 0x28), 0x1, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v184 = (u32)At<u8>(frame, 0x28);
                                    m958 = v184;
                                    m954 = r72;
                                    m957 = 0x0;
                                } else {
                                    u64 v185 = At<u64>(a1, 0x20);
                                    u64 v186 = At<u64>(a1, 0x8);
                                    u64 t183 = (u64)((u8*)v185) + v186;
                                    u32 v187 = (u32)At<u8>((void*)t183, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v186 + 0x1;
                                    u64 v188 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v188 + 0x1;
                                    m958 = v187;
                                    m954 = m33;
                                    m957 = m36;
                                }
                                u32 t184 = (u32)((m958 != 0x0u) ? 1 : 0);
                                self->mUnk1C5 = (u8)t184;
                                m964 = m954;
                                m967 = m957;
                            }
                            m1038 = m964;
                            m1041 = m967;
                        }
                        m1051 = m1038;
                        m1054 = m1041;
                        goto tail43;
                        tail42:;
                        {
                            u64 r77 = Fn_ReadBool(m1044, a1, a2);
                            m1051 = r77;
                            m1054 = 0x0;
                        }
                        tail43:;
                        m1206 = m1051;
                        m1209 = m1054;
                    } else {
                        void* m1185;
                        u64 m1192;
                        u64 m1195;
                        u64 m1175;
                        u64 m1178;
                        if ((s32)m28 > (s32)0xF1DF45ECu) {
                            u64 m1135;
                            if (!((s32)m28 <= (s32)0xFA09516Cu)) {
                                if (m28 != 0xFA09516Du) {
                                    goto tail45;
                                } else {
                                    u32 v206 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x28) = 0x0;
                                    u32 m1073;
                                    u32 m1070;
                                    f32 m1065;
                                    f32 m1066;
                                    f32 m1067;
                                    f32 m1068;
                                    u64 m1069;
                                    u64 m1072;
                                    if (v206 == 0) {
                                        Floats4f r79 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x28), 0x4, 0x0);
                                        u64 xj79_0 = JUNK_X(0);
                                        u32 v207 = At<u32>(frame, 0x28);
                                        u32 v208 = At<u32>(a1, 0x38);
                                        m1073 = v208;
                                        m1070 = v207;
                                        m1065 = r79.f0;
                                        m1066 = r79.f1;
                                        m1067 = r79.f2;
                                        m1068 = r79.f3;
                                        m1069 = xj79_0;
                                        m1072 = 0x0;
                                    } else {
                                        u64 v209 = At<u64>(a1, 0x20);
                                        u64 v210 = At<u64>(a1, 0x8);
                                        u64 t211 = (u64)((u8*)v209) + v210;
                                        u32 v211 = At<u32>((void*)t211, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v210 + 0x4;
                                        u64 v212 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v212 + 0x4;
                                        m1073 = m37;
                                        m1070 = v211;
                                        m1065 = m29;
                                        m1066 = m30;
                                        m1067 = m31;
                                        m1068 = m32;
                                        m1069 = m33;
                                        m1072 = m36;
                                    }
                                    u32 m1075;
                                    if (m1073 == 0) {
                                        u32 t212 = (u32)__builtin_bswap32(m1070);
                                        m1075 = t212;
                                    } else {
                                        m1075 = m1070;
                                    }
                                    u64 m1083;
                                    u64 m1082;
                                    u64 m1085;
                                    if (m1075 == 0) {
                                        At<u64>(frame, 0x28) = 0x0;
                                        At<u64>(frame, 0x30) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m1083 = (u64)m1075;
                                        m1082 = m1069;
                                        m1085 = m1072;
                                    } else {
                                        new ((frame + 0x28)) Result(Fn_71002EDCB0(a1, (u64)m1075, a2));
                                        m1083 = 0x0;
                                        m1082 = 0x0;
                                        m1085 = 0x0;
                                    }
                                    u64 v213 = At<u64>(frame, 0x28);
                                    u64 v214 = At<u64>(frame, 0x30);
                                    __atomic_add_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v215 = self->mUnk60;
                                    u64 m1112;
                                    u64 m1109;
                                    u64 m1108;
                                    u64 m1111;
                                    if (v215 == v213) {
                                        m1112 = v214;
                                        m1109 = m1083;
                                        m1108 = m1082;
                                        m1111 = m1085;
                                    } else {
                                        u64 v216 = self->mUnk68;
                                        u32 m1091;
                                        u32 t222 = __atomic_sub_fetch((u32*)((u8*)v216 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m1091 = t222;
                                        u64 m1097;
                                        u64 m1096;
                                        u64 m1099;
                                        if ((s32)m1091 <= (s32)0x0u) {
                                            u64 v217 = self->mUnk68;
                                            u64 v218 = At<u64>((void*)v217, 0x0);
                                            u64 v219 = At<u64>((void*)v218, 0x8);
                                            Pair2 p81 = ((Pair2 (*)(u64, u64))v219)(v217, m1083);
                                            u64 r81 = p81.x;
                                            u64 y81 = p81.y;
                                            m1097 = y81;
                                            m1096 = r81;
                                            m1099 = 0x0;
                                        } else {
                                            m1097 = m1083;
                                            m1096 = m1082;
                                            m1099 = m1085;
                                        }
                                        self->mUnk60 = v213;
                                        self->mUnk68 = v214;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m1112 = v7;
                                        m1109 = m1097;
                                        m1108 = m1096;
                                        m1111 = m1099;
                                    }
                                    u32 m1116;
                                    u32 t230 = __atomic_sub_fetch((u32*)((u8*)m1112 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m1116 = t230;
                                    u64 m1122;
                                    u64 m1121;
                                    u64 m1124;
                                    if ((s32)m1116 <= (s32)0x0u) {
                                        u64 v220 = At<u64>((void*)m1112, 0x0);
                                        u64 v221 = At<u64>((void*)v220, 0x8);
                                        Pair2 p82 = ((Pair2 (*)(u64, u64))v221)(m1112, m1109);
                                        u64 r82 = p82.x;
                                        u64 y82 = p82.y;
                                        m1122 = y82;
                                        m1121 = r82;
                                        m1124 = 0x0;
                                    } else {
                                        m1122 = m1109;
                                        m1121 = m1108;
                                        m1124 = m1111;
                                    }
                                    u64 v222 = At<u64>(frame, 0x30);
                                    u32 m1128;
                                    u32 t234 = __atomic_sub_fetch((u32*)((u8*)v222 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m1128 = t234;
                                    m1275 = m1128;
                                    m1269 = m1122;
                                    m1268 = m1121;
                                    m1271 = m1124;
                                    goto tail0;
                                }
                            }
                            {
                                if ((s32)m28 > (s32)0xF73AC4EAu) {
                                    if (m28 != 0xF73AC4EBu) {
                                        goto tail45;
                                    } else {
                                        m1185 = (u8*)self + 0x194;
                                        goto tail44;
                                    }
                                }
                                void* m1057;
                                u64 m1063;
                                if (m28 != 0xF58FE7F2u) {
                                    if (m28 != 0xF3B1E8FBu) {
                                        if (m28 != 0xF1DF45EDu) {
                                            goto tail45;
                                        } else {
                                            m1057 = (u8*)self + 0x1C4;
                                            goto tail47;
                                        }
                                    } else {
                                        m1057 = (u8*)self + 0x1BD;
                                        goto tail47;
                                    }
                                } else {
                                    m1057 = (u8*)self + 0x1CC;
                                    goto tail47;
                                }
                                tail47:;
                                {
                                    u64 r78 = Fn_ReadBool(m1057, a1, a2);
                                    m1063 = r78;
                                }
                                m1135 = m1063;
                                goto tail50;
                            }
                            tail45:;
                            {
                                u64 r83 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m1135 = r83;
                            }
                            tail50:;
                            m1175 = m1135;
                            m1178 = 0x0;
                        } else {
                            if (!(m28 != 0xE3D4E21Cu)) {
                                m1230 = (u64)((u64)self + 0xA0);
                                goto tail27;
                            }
                            u64 m1161;
                            u64 m1164;
                            if (m28 != 0xE6BE4EE6u) {
                                if (!(m28 != 0xE93262A0u)) {
                                    m1185 = (u8*)self + 0x180;
                                    goto tail44;
                                }
                                u64 r84 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m1161 = r84;
                                m1164 = 0x0;
                            } else {
                                u32 v223 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x28) = 0x0;
                                u32 m1145;
                                u32 m1146;
                                u64 m1144;
                                u64 m1141;
                                if (v223 == 0) {
                                    u64 r85 = Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0, m29, m30, m31, m32, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v224 = At<u32>(frame, 0x28);
                                    u32 v225 = At<u32>(a1, 0x38);
                                    m1145 = v225;
                                    m1146 = v224;
                                    m1144 = 0x0;
                                    m1141 = r85;
                                } else {
                                    u64 v226 = At<u64>(a1, 0x20);
                                    u64 v227 = At<u64>(a1, 0x8);
                                    u64 t237 = (u64)((u8*)v226) + v227;
                                    u32 v228 = At<u32>((void*)t237, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v227 + 0x4;
                                    u64 v229 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v229 + 0x4;
                                    m1145 = m37;
                                    m1146 = v228;
                                    m1144 = m36;
                                    m1141 = m33;
                                }
                                u32 m1147;
                                if (m1145 == 0) {
                                    u32 t238 = (u32)__builtin_bswap32(m1146);
                                    m1147 = t238;
                                } else {
                                    m1147 = m1146;
                                }
                                u64 m1153;
                                u64 m1149;
                                u64 l11 = 0x3;
                                u64 l12 = m1144;
                                u64 l13 = (u64)(u64)G_71013D4E70;
                                for (;;) {
                                    u64 t239 = (u64)(l11 >> 1);
                                    u64 t240 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                                    u64 t241 = (u64)(l11 + t240);
                                    u64 t242 = (u64)&((u64*)(l13))[t239];
                                    u32 v230 = At<u32>((void*)t242, 0x0);
                                    u64 t243 = (u64)((v230 < m1147) ? t241 : t239);
                                    u64 t244 = (u64)((v230 < m1147) ? (u64)((u64)t242 + 0x8) : l13);
                                    if ((s64)t243 > (s64)0x0ull) {
                                        u64 nl11 = t243;
                                        u64 nl12 = t239;
                                        u64 nl13 = t244;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m1153 = t244;
                                        m1149 = t239;
                                        break;
                                    }
                                }
                                u32 m1156;
                                if (m1153 == (u64)(u64)G_71013D4E88) {
                                    goto tail51;
                                }
                                {
                                    u32 v231 = At<u32>((void*)m1153, 0x0);
                                    if (v231 > m1147) {
                                        goto tail51;
                                    }
                                    u32 v232 = At<u32>((void*)m1153, 0x4);
                                    m1156 = v232;
                                    goto tail52;
                                }
                                tail51:;
                                {
                                    m1156 = 0x2;
                                }
                                tail52:;
                                self->mUnk1AC = m1156;
                                m1161 = m1141;
                                m1164 = m1149;
                            }
                            m1175 = m1161;
                            m1178 = m1164;
                        }
                        m1192 = m1175;
                        m1195 = m1178;
                        goto tail53;
                        tail44:;
                        {
                            u64 r86 = Fn_ReadProperty(m1185, a1, a2);
                            m1192 = r86;
                            m1195 = 0x0;
                        }
                        tail53:;
                        m1206 = m1192;
                        m1209 = m1195;
                    }
                    m1220 = m1206;
                    m1223 = m1209;
                }
                m1237 = m1220;
                m1240 = m1223;
                goto tail54;
                tail27:;
                {
                    u64 r87 = Fn_ReadProperties450F94(m1230, a1, a2);
                    m1237 = r87;
                    m1240 = 0x0;
                }
                tail54:;
                m1251 = m1237;
                m1254 = m1240;
            }
            m1290 = m1251;
            m1293 = m1254;
            goto tail55;
            tail0:;
            {
                u64 m1280;
                u64 m1283;
                if ((s32)m1275 <= (s32)0x0u) {
                    u64 v233 = At<u64>(frame, 0x30);
                    u64 v234 = At<u64>((void*)v233, 0x0);
                    u64 v235 = At<u64>((void*)v234, 0x8);
                    u64 r88 = ((u64 (*)(u64, u64))v235)(v233, m1269);
                    m1280 = r88;
                    m1283 = 0x0;
                } else {
                    m1280 = m1268;
                    m1283 = m1271;
                }
                m1290 = m1280;
                m1293 = m1283;
            }
            tail55:;
            u32 t245 = (u32)((u32)l2 + 0x1u);
            if (t245 != t2) {
                u64 nl0 = m1290;
                u64 nl1 = m1293;
                u64 nl2 = (u64)t245;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m1307 = m1290;
                break;
            }
        }
        m1329 = m1307;
    }
    return m1329;
}
