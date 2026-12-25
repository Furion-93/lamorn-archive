// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
Pair2 Fn_7100495500(void*, void*, u64, u64) __asm__("Fn_7100495500");
u64 Fn_71004959F0(void*) __asm__("Fn_71004959F0");
u64 Fn_71005489CC(u64, void*, u64) __asm__("Fn_71005489CC");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Init494CC4(u64) __asm__("_Z10Init494CC4P9Obj494CC4");
void Fn_Init495840(void*, u64) __asm__("_Z10Init495840P9Obj495840m");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadProps494D34(u64, void*, u64) __asm__("_Z15ReadProps494D34P11Props494D34R12CInputStream");

struct Obj4948B8 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
};

void Init4948B8(Obj4948B8* self, u8* a1, u64 a2);

// 0x71004948B8
void Init4948B8(Obj4948B8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x1C) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x1C);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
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
    u64 m63;
    if (t2 == 0) {
        m63 = m4;
    } else {
        At<void*>(frame, 0x8) = (u8*)self + 0x10;
        At<void*>(frame, 0x10) = (u8*)self + 0x8;
        u64 m59;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(frame, 0x1C);  // cold
                m8 = v8;  // cold
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x1C) = 0x0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x1C), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(frame, 0x1C);  // cold
                u32 v16 = At<u32>(a1, 0x38);  // cold
                m12 = v16;  // cold
                m11 = v15;  // cold
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v13;
                m11 = v19;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m11;
            }
            u64 m56;
            if ((s32)m9 <= (s32)0x2B571A2Du) {
                u64 m30;
                if (m9 != 0xC800C801u) {
                    u64 m27;
                    if (m9 != 0x20293BD0u) {
                        u64 m14;  // cold
                        if (m9 != 0x75A04C6u) {  // cold
                            u64 r3 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                            m14 = r3;  // cold
                        } else {
                            u64 r4 = Fn_71004959F0(a1);  // cold
                            self->mUnk68 = (u32)r4;  // cold
                            m14 = r4;  // cold
                        }
                        m27 = m14;  // cold
                    } else {
                        u32 v21 = self->mUnk58;
                        Pair2 p5 = Fn_7100495500((u8*)self + 0x48, a1, a2, (u64)v21);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 m25;
                        if ((u32)r5 == 0) {
                            m25 = r5;
                        } else {
                            u64 m22;
                            u64 l2 = y5;
                            u64 l3 = (u64)(u32)r5;
                            for (;;) {
                                u32 v22 = self->mUnk58;
                                u32 v23 = self->mUnk5C;
                                u32 m17;
                                if ((s32)v22 >= (s32)v23) {
                                    u32 t7 = (u32)(v23 << 1);  // cold
                                    u32 t8 = (u32)((v23 == 0x0u) ? 0x4u : t7);  // cold
                                    u64 t9 = (u64)(s32)t8;  // cold
                                    Fn_Init495840((u8*)self + 0x48, t9);  // cold
                                    u32 v24 = self->mUnk58;  // cold
                                    m17 = v24;  // cold
                                } else {
                                    m17 = v22;
                                }
                                u64 v25 = self->mUnk60;
                                u32 t10 = (u32)(m17 + 0x1u);
                                self->mUnk58 = t10;
                                u64 t11 = (u64)(v25 + (u64)(s64)(s32)m17 * (u64)(s64)(s32)0xA0u);
                                Fn_Init494CC4(t11);
                                u64 v26 = self->mUnk60;
                                u64 v27 = (u64)(s32)self->mUnk58;
                                u64 t12 = (u64)(v26 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0xA0u);
                                u64 t13 = (u64)(t12 - 0xA0ull);
                                Pair2 p8 = Fn_ReadProps494D34(t13, a1, a2);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                u32 t14 = (u32)((u32)l3 - 0x1u);
                                if ((u32)l3 != 0x1u) {
                                    u64 nl2 = y8;
                                    u64 nl3 = (u64)t14;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m22 = r8;
                                    break;
                                }
                            }
                            m25 = m22;
                        }
                        m27 = m25;
                    }
                    m30 = m27;
                } else {
                    u64 v28 = At<u64>(frame, 0x10);
                    u64 r9 = Fn_71005489CC(v28, a1, a2);
                    m30 = r9;
                }
                m56 = m30;
            } else {
                u64 m53;
                if ((s32)m9 > (s32)0x30CDD030u) {
                    u64 m48;
                    if (m9 != 0x30CDD031u) {
                        u64 m35;  // cold
                        if (m9 != 0x3E4BBB97u) {  // cold
                            u64 m33;  // cold
                            if (m9 != 0x69AB679Fu) {  // cold
                                u64 r10 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                m33 = r10;  // cold
                            } else {
                                u64 r11 = Fn_ReadBool((u8*)self + 0x70, a1, a2);  // cold
                                m33 = r11;  // cold
                            }
                            m35 = m33;  // cold
                        } else {
                            u64 r12 = Fn_ReadProperty((u8*)self + 0x6C, a1, a2);  // cold
                            m35 = r12;  // cold
                        }
                        m48 = m35;  // cold
                    } else {
                        u32 v29 = self->mUnk38;
                        Pair2 p13 = Fn_7100495500((u8*)self + 0x28, a1, a2, (u64)v29);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        u64 m46;
                        if ((u32)r13 == 0) {
                            m46 = r13;
                        } else {
                            u64 m43;
                            u64 l4 = y13;
                            u64 l5 = (u64)(u32)r13;
                            for (;;) {
                                u32 v30 = self->mUnk38;
                                u32 v31 = self->mUnk3C;
                                u32 m38;
                                if ((s32)v30 >= (s32)v31) {
                                    u32 t15 = (u32)(v31 << 1);  // cold
                                    u32 t16 = (u32)((v31 == 0x0u) ? 0x4u : t15);  // cold
                                    u64 t17 = (u64)(s32)t16;  // cold
                                    Fn_Init495840((u8*)self + 0x28, t17);  // cold
                                    u32 v32 = self->mUnk38;  // cold
                                    m38 = v32;  // cold
                                } else {
                                    m38 = v30;
                                }
                                u32 t18 = (u32)(m38 + 0x1u);
                                u32 v33 = At<u32>(G_71013CB294, 0x10);
                                self->mUnk38 = t18;
                                u64 v34 = self->mUnk40;
                                u64 t19 = (u64)(v34 + (u64)(s64)(s32)m38 * (u64)(s64)(s32)0xA0u);
                                u64 v35 = At<u64>(G_71013CB294, 0);
                                u64 v36 = At<u64>(G_71013CB29C, 0);
                                At<u32>((void*)t19, 0x10) = v33;
                                At<u64>((void*)t19, 0x0) = v35;
                                At<u64>((void*)t19, 0x8) = v36;
                                u64 v37 = At<u64>(G_71013CB294, 0);
                                u64 v38 = At<u64>(G_71013CB29C, 0);
                                u32 v39 = At<u32>(G_71013CB294, 0x10);
                                At<u64>((void*)t19, 0x28) = 0x0;
                                At<u64>((void*)t19, 0x30) = 0x0;
                                At<u64>((void*)t19, 0x48) = 0x7F7FFFFFFF7FFFFF;
                                At<u64>((void*)t19, 0x38) = 0x0;
                                At<u64>((void*)t19, 0x40) = 0x0;
                                At<u16>((void*)t19, 0x50) = 0x0;
                                At<u8>((void*)t19, 0x52) = 0x0;
                                At<u64>((void*)t19, 0x78) = 0x7F7FFFFFFF7FFFFF;
                                At<u16>((void*)t19, 0x80) = 0x0;
                                At<u8>((void*)t19, 0x82) = 0x0;
                                At<u32>((void*)t19, 0x88) = 0x0;
                                At<u8>((void*)t19, 0x8C) = 0x0;
                                At<u8>((void*)t19, 0x98) = 0x0;
                                At<u64>((void*)t19, 0x90) = 0x0;
                                At<u32>((void*)t19, 0x24) = v39;
                                At<u64>((void*)t19, 0x1C) = v38;
                                At<u64>((void*)t19, 0x14) = v37;
                                At<u64>((void*)t19, 0x58) = 0x0;
                                At<u64>((void*)t19, 0x60) = 0x0;
                                At<u64>((void*)t19, 0x68) = 0x0;
                                At<u64>((void*)t19, 0x70) = 0x0;
                                u64 v40 = self->mUnk40;
                                u64 v41 = (u64)(s32)self->mUnk38;
                                u64 t20 = (u64)(v40 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0xA0u);
                                u64 t21 = (u64)(t20 - 0xA0ull);
                                Pair2 p15 = Fn_ReadProps494D34(t21, a1, a2);
                                u64 r15 = p15.x;
                                u64 y15 = p15.y;
                                u32 t22 = (u32)((u32)l5 - 0x1u);
                                if ((u32)l5 != 0x1u) {
                                    u64 nl4 = y15;
                                    u64 nl5 = (u64)t22;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m43 = r15;
                                    break;
                                }
                            }
                            m46 = m43;
                        }
                        m48 = m46;
                    }
                    m53 = m48;
                } else {
                    u64 m51;
                    if (m9 != 0x2B571A2Eu) {
                        u64 r16 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                        m51 = r16;  // cold
                    } else {
                        u64 r17 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                        u64 v42 = At<u64>(frame, 0x1C);
                        u64 v43 = At<u64>(frame, 0x24);
                        u64 v44 = At<u64>(frame, 0x8);
                        At<u64>((void*)v44, 0x0) = v42;
                        At<u64>((void*)v44, 0x8) = v43;
                        u32 v45 = At<u32>(frame, 0x2C);
                        At<u32>((void*)v44, 0x10) = v45;
                        m51 = r17;
                    }
                    m53 = m51;
                }
                m56 = m53;
            }
            u32 t23 = (u32)((u32)l1 + 0x1u);
            if (t23 != t2) {
                u64 nl0 = m56;
                u64 nl1 = (u64)t23;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m59 = m56;
                break;
            }
        }
        m63 = m59;
    }

}
