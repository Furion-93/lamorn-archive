// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
u64 Fn_710018F598(void*, void*) __asm__("Fn_710018F598");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_DestroyMembers5B8FD4(u64, u64) __asm__("_Z20DestroyMembers5B8FD4Ph");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_Init5B9008(u64, u64) __asm__("_Z10Init5B9008P9Obj5B9008m");
Pair2 Fn_ReadProps5B8D58(u64, void*, void*) __asm__("_Z15ReadProps5B8D58P11Props5B8D58R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps5B9464(u64, void*, void*) __asm__("_Z15ReadProps5B9464P11Props5B9464R12CInputStream");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj5B8940 {
    u8 mPad0[0x150];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
};

void Init5B8940(Obj5B8940* self, u8* a1, u8* a2);

// 0x71005B8940
void Init5B8940(Obj5B8940* self, u8* a1, u8* a2) {
    alignas(8) u8 frame[0xB0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x30);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    At<u32>(frame, 0x1C) = t2;
    u64 m85;
    if (t2 == 0) {
        m85 = m4;
    } else {
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        At<void*>(frame, 0x10) = (u8*)self + 0x150;
        At<void*>(frame, 0x0) = (frame + 0x40);
        u64 m79;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x30);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x30) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x30);
                u32 v16 = At<u32>(a1, 0x38);
                m12 = v15;
                m11 = v16;
                m10 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v19;
                m11 = v13;
                m10 = m7;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            u64 m75;
            if (m9 == 0x8ABCE9F3u) {
                u64 v21 = At<u64>(frame, 0x8);
                u64 r3 = Fn_ReadProps5B9464(v21, a1, a2);
                m75 = r3;
            } else {
                u64 m71;
                if (m9 != 0x91F8998Eu) {
                    u64 m17;
                    if (m9 != 0xB442024Eu) {
                        u64 r4 = Fn_CInputStream_Skip(a1, (u64)t7);
                        m17 = r4;
                    } else {
                        u64 r5 = Fn_710018F598((frame + 0x30), a1);
                        u64 v22 = At<u64>(frame, 0x30);
                        u64 v23 = At<u64>(frame, 0x38);
                        self->mUnk170 = v22;
                        self->mUnk178 = v23;
                        m17 = r5;
                    }
                    m71 = m17;
                } else {
                    u32 v24 = self->mUnk160;
                    At<u32>(frame, 0x30) = 0x0;
                    u32 v25 = (u32)At<u8>(a1, 0x29);
                    u32 m22;
                    u32 m21;
                    u64 m19;
                    u64 m20;
                    if (v25 == 0) {
                        Pair2 p6 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u32 v26 = At<u32>(frame, 0x30);
                        u32 v27 = At<u32>(a1, 0x38);
                        m22 = v27;
                        m21 = v26;
                        m19 = r6;
                        m20 = y6;
                    } else {
                        u64 v28 = At<u64>(a1, 0x20);
                        u64 v29 = At<u64>(a1, 0x8);
                        u64 t8 = (u64)((u8*)v28) + v29;
                        u32 v30 = At<u32>((void*)t8, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v29 + 0x4;
                        u64 v31 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v31 + 0x4;
                        m22 = m11;
                        m21 = v30;
                        m19 = m10;
                        m20 = (u64)t7;
                    }
                    u32 m23;
                    if (m22 == 0) {
                        u32 t9 = (u32)__builtin_bswap32(m21);
                        m23 = t9;
                    } else {
                        m23 = m21;
                    }
                    u64 m53;
                    u64 m54;
                    void* m55;
                    if (m23 == v24) {
                        m53 = m19;
                        m54 = m20;
                        m55 = a2;
                    } else {
                        u64 v32 = At<u64>(a2, 0x0);
                        u64 v33 = self->mUnk168;
                        At<u64>(frame, 0x20) = v32;
                        At<void*>(frame, 0x28) = (frame + 0x20);
                        u64 v34 = At<u64>(frame, 0x10);
                        At<u64>(frame, 0x30) = v32;
                        At<u64>(frame, 0x38) = 0x0;
                        u32 v35 = self->mUnk160;
                        u64 v36 = At<u64>(frame, 0x0);
                        At<u64>((void*)v36, 0x0) = 0x0;
                        At<u64>((void*)v36, 0x8) = 0x0;
                        u32 m41;
                        u64 m38;
                        u64 m40;
                        if ((u64)(u64)((frame + 0x30)) == v34) {
                            m41 = v35;
                            m38 = m19;
                            m40 = v33;
                        } else {
                            u64 m33;
                            u64 m32;
                            u64 m31;
                            if (v35 != 0) {
                                u64 t10 = (u64)(s32)v35;
                                u64 t11 = (u64)((u64)(s64)(s32)(u32)t10 * (u64)(s64)(s32)0xD0u);
                                u64 m29;
                                u64 m28;
                                u64 l2 = m19;
                                u64 l3 = t11;
                                u64 l4 = v33;
                                for (;;) {
                                    Pair2 p7 = Fn_DestroyMembers5B8FD4(l4, 0x0);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    u64 t12 = (u64)(l3 - 0xD0ull);
                                    if (l3 != 0xD0ull) {
                                        u64 nl2 = r7;
                                        u64 nl3 = t12;
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0xD0;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m29 = y7;
                                        m28 = r7;
                                        break;
                                    }
                                }
                                u64 v37 = self->mUnk168;
                                m33 = v37;
                                m32 = m29;
                                m31 = m28;
                            } else {
                                m33 = v33;
                                m32 = m20;
                                m31 = m19;
                            }
                            u64 v38 = self->mUnk158;
                            self->mUnk160 = 0x0;
                            u64 m34;
                            if (v38 == m33) {
                                m34 = m31;
                            } else {
                                u64 r8 = Fn_Free(m33, m32);
                                m34 = r8;
                            }
                            u64 v39 = At<u64>(frame, 0x30);
                            u64 v40 = At<u64>(frame, 0x38);
                            self->mUnk150 = v39;
                            self->mUnk158 = 0x0;
                            if (v40 != 0) {
                                u64 m36;
                                if (v40 == (u64)(u64)((frame + 0x30))) {
                                    u64 v41 = At<u64>(frame, 0x10);
                                    m36 = v41;
                                } else {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                    m36 = v40;
                                }
                                self->mUnk158 = m36;
                            } else {
                                At<void*>(frame, 0x38) = (frame + 0x30);
                            }
                            u32 v42 = At<u32>(frame, 0x40);
                            u32 v43 = At<u32>(frame, 0x44);
                            self->mUnk160 = v42;
                            u64 v44 = At<u64>(frame, 0x48);
                            self->mUnk164 = v43;
                            self->mUnk168 = v44;
                            m41 = v42;
                            m38 = m34;
                            m40 = v44;
                        }
                        if (m41 != 0) {
                            u64 t13 = (u64)(s32)m41;
                            u64 t14 = (u64)((u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0xD0u);
                            u64 l5 = m38;
                            u64 l6 = t14;
                            u64 l7 = m40;
                            for (;;) {
                                u64 r9 = ((u64 (*)(u64, u64))Fn_DestroyMembers5B8FD4)(l7, 0x0);
                                u64 t15 = (u64)(l6 - 0xD0ull);
                                if (l6 == 0xD0ull) {
                                    break;
                                } else {
                                    u64 nl5 = r9;
                                    u64 nl6 = t15;
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0xD0;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                }
                            }
                        }
                        u64 v45 = At<u64>(frame, 0x10);
                        self->mUnk160 = 0x0;
                        Pair2 p10 = Fn_Init5B9008(v45, (u64)m23);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        m53 = r10;
                        m54 = y10;
                        m55 = a2;
                    }
                    u64 m68;
                    if (m23 == 0) {
                        m68 = m53;
                    } else {
                        u64 m64;
                        u64 l8 = m53;
                        u64 l9 = m54;
                        u64 l10 = (u64)m23;
                        for (;;) {
                            u32 v46 = self->mUnk160;
                            u32 v47 = self->mUnk164;
                            u32 m59;
                            if ((s32)v46 >= (s32)v47) {
                                u64 v48 = At<u64>(frame, 0x10);
                                u32 t16 = (u32)(v47 << 1);
                                u32 t17 = (u32)((v47 == 0x0u) ? 0x4u : t16);
                                u64 t18 = (u64)(s32)t17;
                                Fn_Init5B9008(v48, t18);
                                u32 v49 = self->mUnk160;
                                m59 = v49;
                            } else {
                                m59 = v46;
                            }
                            u64 v50 = self->mUnk168;
                            u32 t19 = (u32)(m59 + 0x1u);
                            u64 v51 = At<u64>(G_71013CB294, 0);
                            u64 v52 = At<u64>(G_71013CB294, 0x8);
                            u32 v53 = At<u32>(G_71013CB2A4, 0);
                            self->mUnk160 = t19;
                            u64 t20 = (u64)(v50 + (u64)(s64)(s32)m59 * (u64)(s64)(s32)0xD0u);
                            u64 t21 = (u64)(t20 + 0x14ull);
                            At<u32>((void*)t20, 0x10) = v53;
                            At<u64>((void*)t20, 0x0) = v51;
                            At<u64>((void*)t20, 0x8) = v52;
                            Fn_memset(t21, 0x0, 0x50);
                            At<u64>((void*)t20, 0x68) = 0x0;
                            At<u64>((void*)t20, 0x70) = 0x0;
                            At<u64>((void*)t20, 0x88) = 0x7F7FFFFFFF7FFFFF;
                            At<u16>((void*)t20, 0x90) = 0x0;
                            At<u8>((void*)t20, 0x92) = 0x0;
                            At<u64>((void*)t20, 0xB8) = 0x7F7FFFFFFF7FFFFF;
                            At<u16>((void*)t20, 0xC0) = 0x0;
                            At<u8>((void*)t20, 0xC2) = 0x0;
                            At<u8>((void*)t20, 0xC8) = 0x0;
                            At<u32>((void*)t20, 0xCC) = 0x0;
                            At<u64>((void*)t20, 0x78) = 0x0;
                            At<u64>((void*)t20, 0x80) = 0x0;
                            At<u64>((void*)t20, 0x98) = 0x0;
                            At<u64>((void*)t20, 0xA0) = 0x0;
                            At<u64>((void*)t20, 0xA8) = 0x0;
                            At<u64>((void*)t20, 0xB0) = 0x0;
                            u64 v54 = self->mUnk168;
                            u64 v55 = (u64)(s32)self->mUnk160;
                            u64 t22 = (u64)(v54 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0xD0u);
                            u64 t23 = (u64)(t22 - 0xD0ull);
                            Pair2 p13 = Fn_ReadProps5B8D58(t23, a1, m55);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            u32 t24 = (u32)((u32)l10 - 0x1u);
                            if ((u32)l10 != 0x1u) {
                                u64 nl8 = r13;
                                u64 nl9 = y13;
                                u64 nl10 = (u64)t24;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m64 = r13;
                                break;
                            }
                        }
                        m68 = m64;
                    }
                    m71 = m68;
                }
                m75 = m71;
            }
            u32 v56 = At<u32>(frame, 0x1C);
            u32 t25 = (u32)((u32)l1 + 0x1u);
            if (t25 != v56) {
                u64 nl0 = m75;
                u64 nl1 = (u64)t25;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m79 = m75;
                break;
            }
        }
        m85 = m79;
    }

}
