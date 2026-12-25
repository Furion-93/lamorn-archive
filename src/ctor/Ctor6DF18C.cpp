// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE6EC[] __asm__("g_71013BE6EC") __attribute__((aligned(4)));
extern u8 G_71013BE830[] __asm__("g_71013BE830") __attribute__((aligned(8)));
extern u8 G_7101A117B4[] __asm__("g_7101A117B4") __attribute__((aligned(4)));
extern u8 G_7101A117B8[] __asm__("g_7101A117B8") __attribute__((aligned(8)));
extern u8 G_7101A117BC[] __asm__("g_7101A117BC") __attribute__((aligned(4)));
extern u8 G_7101A117C0[] __asm__("g_7101A117C0") __attribute__((aligned(8)));
extern u8 G_7101A117C4[] __asm__("g_7101A117C4") __attribute__((aligned(4)));
extern u8 G_7101A117C8[] __asm__("g_7101A117C8") __attribute__((aligned(8)));
extern u8 G_7101A117CC[] __asm__("g_7101A117CC") __attribute__((aligned(4)));
extern u8 G_7101A117D0[] __asm__("g_7101A117D0") __attribute__((aligned(8)));
extern u8 G_7101A117D4[] __asm__("g_7101A117D4") __attribute__((aligned(4)));
u64 Fn_710061E310(u64) __asm__("Fn_710061E310");
void Fn_71006DF404(u64, u64) __asm__("Fn_71006DF404");
void Fn_71006DF414(u64, u64) __asm__("Fn_71006DF414");
void Fn_71006DF424(u64, u64) __asm__("Fn_71006DF424");
void Fn_71006DF434(u64, u64) __asm__("Fn_71006DF434");
u64 Fn_71006DF444(u64, u64, u64) __asm__("Fn_71006DF444");
void Fn_71006DF4D4(u64, u64) __asm__("Fn_71006DF4D4");
void Fn_71006DF4E4(u64, u64) __asm__("Fn_71006DF4E4");
void Fn_71006DF4F4(u64, u64, u64) __asm__("Fn_71006DF4F4");
void Fn_71006DF744(u64, u64) __asm__("Fn_71006DF744");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj6DF18C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF8];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x10];
    f32 mUnk134;  // 0x134
    f32 mUnk138;  // 0x138
    u8 mPad13C[0x8];
    u32 mUnk144;  // 0x144
    u8 mPad148[0x4];
    u8 mUnk14C;  // 0x14C
    u8 mPad14D[0x3];
    u64 mUnk150;  // 0x150
    u8 mPad158[0xC];
    u32 mUnk164;  // 0x164
};

u64 Fn_71006DF18C(Obj6DF18C* self, u64 a1, u32 a2) __asm__("Fn_71006DF18C");

// 0x71006DF18C
u64 Fn_71006DF18C(Obj6DF18C* self, u64 a1, u32 a2) {
    u32 v0 = (u32)self->mUnk14C;
    u64 m100;
    if (v0 == (u32)(u8)(u32)a2) {
        m100 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk120;
        u32 t0 = (u32)((u32)a2 & 0xFFu);
        u64 m94;
        if ((u32)(v1 + 0x1u) == 0) {
            u64 m4;
            if (t0 == 0) {
                u32 v2 = At<u32>(G_7101A117D4, 0);
                u64 r0 = Fn_CEntityComponent_SendState(self, (u64)v2, a1);
                m4 = r0;
            } else {
                m4 = (u64)(u64)self;
            }
            m94 = m4;
        } else {
            u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v3 = At<u64>((void*)t3, 0x0);
            u64 m88;
            if (v3 == 0) {
                u64 m10;
                if (t0 == 0) {
                    u32 v4 = At<u32>(G_7101A117D4, 0);
                    u64 r1 = Fn_CEntityComponent_SendState(self, (u64)v4, a1);
                    m10 = r1;
                } else {
                    m10 = (u64)(u64)self;
                }
                m88 = m10;
            } else {
                u32 v5 = At<u32>((void*)v3, 0x18);
                u64 m82;
                if (v5 != v1) {
                    u64 m16;
                    if (t0 == 0) {
                        u32 v6 = At<u32>(G_7101A117D4, 0);
                        u64 r2 = Fn_CEntityComponent_SendState(self, (u64)v6, a1);
                        m16 = r2;
                    } else {
                        m16 = (u64)(u64)self;
                    }
                    m82 = m16;
                } else {
                    u32 v7 = (u32)At<u8>((void*)v3, 0x1C);
                    u32 t4 = (u32)(v7 & 0x6u);
                    u64 m76;
                    if (t4 != 0x2u) {
                        u64 m22;
                        if (t0 == 0) {
                            u32 v8 = At<u32>(G_7101A117D4, 0);
                            u64 r3 = Fn_CEntityComponent_SendState(self, (u64)v8, a1);
                            m22 = r3;
                        } else {
                            m22 = (u64)(u64)self;
                        }
                        m76 = m22;
                    } else {
                        u64 v9 = At<u64>((void*)v3, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x10);
                        u64 r4 = ((u64 (*)(u64))v10)(v3);
                        u64 m70;
                        if ((u32)r4 != 0x92A21416u) {
                            u64 m28;
                            if (t0 == 0) {
                                u32 v11 = At<u32>(G_7101A117D4, 0);
                                u64 r5 = Fn_CEntityComponent_SendState(self, (u64)v11, a1);
                                m28 = r5;
                            } else {
                                m28 = r4;
                            }
                            m70 = m28;
                        } else {
                            u64 m64;
                            if (t0 > 0x7u) {
                                m64 = r4;
                            } else {
                                u64 m58;
                                switch (t0) {
                                case 0:
                                    {
                                        u32 v12 = (u32)self->mUnk14C;
                                        u32 t5 = (u32)(v12 - 0x1u);
                                        if (t5 < 0x3u) {
                                            Fn_71006DF4E4(v3, a1);
                                            u32 v13 = At<u32>(G_7101A117CC, 0);
                                            Fn_CEntityComponent_SendState(self, (u64)v13, a1);
                                        } else {
                                            if (v12 == 0x4u) {
                                                Fn_71006DF434(v3, a1);
                                                u32 v14 = At<u32>(G_7101A117C8, 0);
                                                Fn_CEntityComponent_SendState(self, (u64)v14, a1);
                                            }
                                        }
                                        u32 v15 = At<u32>(G_7101A117D4, 0);
                                        u64 r10 = Fn_CEntityComponent_SendState(self, (u64)v15, a1);
                                        m58 = r10;
                                    }
                                    break;
                                case 1:
                                    {
                                        Fn_71006DF404(v3, a1);
                                        u32 v16 = At<u32>(G_7101A117B4, 0);
                                        u64 r12 = Fn_CEntityComponent_SendState(self, (u64)v16, a1);
                                        m58 = r12;
                                    }
                                    break;
                                case 2:
                                    {
                                        u32 v17 = (u32)self->mUnk14C;
                                        u64 m46;
                                        if (v17 != 0x1u) {
                                            Fn_71006DF744(v3, a1);
                                            u32 v18 = At<u32>(G_7101A117C0, 0);
                                            u64 r14 = Fn_CEntityComponent_SendState(self, (u64)v18, a1);
                                            m46 = r14;
                                        } else {
                                            Fn_71006DF424(v3, a1);
                                            u32 v19 = At<u32>(G_7101A117B8, 0);
                                            Fn_CEntityComponent_SendState(self, (u64)v19, a1);
                                            u64 v20 = self->mUnk150;
                                            u64 v21 = self->mUnk20;
                                            u64 r17 = Fn_71006DF444(v20, a1, v21);
                                            m46 = r17;
                                        }
                                        m58 = m46;
                                    }
                                    break;
                                case 3:
                                    {
                                        Fn_71006DF414(v3, a1);
                                        u32 v22 = At<u32>(G_7101A117BC, 0);
                                        u64 r19 = Fn_CEntityComponent_SendState(self, (u64)v22, a1);
                                        m58 = r19;
                                    }
                                    break;
                                case 4:
                                    {
                                        f32 v23 = self->mUnk134;
                                        f32 v24 = At<f32>(G_71013BE6EC, 0);
                                        u32 m53;
                                        if (v23 > v24) {
                                            m53 = 0x2;
                                        } else {
                                            f32 v25 = At<f32>(G_71013BE830, 0);
                                            u32 m50;
                                            if (v23 < v25) {
                                                m50 = 0x1;
                                            } else {
                                                f32 v26 = self->mUnk138;
                                                u32 m48;
                                                if (!(v26 > v24)) {
                                                    m48 = 0xFF;
                                                } else {
                                                    m48 = 0x0;
                                                }
                                                m50 = m48;
                                            }
                                            m53 = m50;
                                        }
                                        Fn_71006DF4F4(v3, a1, (u64)m53);
                                        u32 v27 = At<u32>(G_7101A117C4, 0);
                                        u64 r21 = Fn_CEntityComponent_SendState(self, (u64)v27, a1);
                                        m58 = r21;
                                    }
                                    break;
                                case 5:
                                    {
                                        Fn_71006DF434(v3, a1);
                                        u32 v28 = At<u32>(G_7101A117C8, 0);
                                        Fn_CEntityComponent_SendState(self, (u64)v28, a1);
                                        u64 v29 = self->mUnk150;
                                        u64 r24 = Fn_710061E310(v29);
                                        m58 = r24;
                                    }
                                    break;
                                case 7:
                                    {
                                        Fn_71006DF4D4(v3, a1);
                                        u32 v30 = At<u32>(G_7101A117D0, 0);
                                        Fn_CEntityComponent_SendState(self, (u64)v30, a1);
                                        u64 v31 = self->mUnk150;
                                        u64 r27 = Fn_710061E310(v31);
                                        m58 = r27;
                                    }
                                    break;
                                case 6:
                                    {
                                        Fn_71006DF4E4(v3, a1);
                                        u32 v32 = At<u32>(G_7101A117CC, 0);
                                        Fn_CEntityComponent_SendState(self, (u64)v32, a1);
                                        u64 v33 = self->mUnk150;
                                        u64 r30 = Fn_710061E310(v33);
                                        m58 = r30;
                                    }
                                    break;
                                }
                                m64 = m58;
                            }
                            m70 = m64;
                        }
                        m76 = m70;
                    }
                    m82 = m76;
                }
                m88 = m82;
            }
            m94 = m88;
        }
        self->mUnk14C = (u8)t0;
        self->mUnk144 = 0x0;
        self->mUnk164 = 0x0;
        m100 = m94;
    }
    return m100;
}
