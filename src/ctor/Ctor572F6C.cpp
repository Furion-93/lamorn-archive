// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Fn_71002A2FEC(void*, u64, void*) __asm__("Fn_71002A2FEC");
u64 Fn_710030A5D4(void*, u64, void*) __asm__("Fn_710030A5D4");
u64 Fn_71005730EC(void*, u64, void*) __asm__("Fn_71005730EC");

struct Obj572F6C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x40];
    u8 mUnk50;  // 0x50
    u8 mPad51[0x47];
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0xB];
    u32 mUnkB0;  // 0xB0
};

u32 Get572F6C(Obj572F6C* self, u64 a1);

// 0x7100572F6C
u32 Get572F6C(Obj572F6C* self, u64 a1) {
    u32 v0 = (u32)self->mUnkA4;
    u32 m60;
    if (v0 != 0) {
        u32 v1 = (u32)self->mUnk50;
        f32 v2 = self->mUnk98;
        f32 v3 = self->mUnk9C;
        u64 t0 = (u64)((v1 == 0x0u) ? (u64)(u64)G_71013BFA7C : (u64)(u64)((u8*)self + 0x2C));
        u64 t1 = (u64)((v1 == 0x0u) ? (u64)(u64)(G_71013BFA7C + 0x4) : (u64)(u64)((u8*)self + 0x3C));
        u64 t2 = (u64)((v1 == 0x0u) ? (u64)(u64)(G_71013BFA7C + 0x8) : (u64)(u64)((u8*)self + 0x4C));
        f32 v4 = At<f32>((void*)t0, 0x0);
        f32 v5 = At<f32>((void*)t2, 0x0);
        f32 t3 = v4 - v2;
        f32 v6 = At<f32>((void*)t1, 0x0);
        u64 v7 = self->mUnk08;
        f32 t4 = v6 - v3;
        f32 v8 = self->mUnkA0;
        f32 t5 = v5 - v8;
        f32 t6 = t4 * t4;
        f32 t7 = __builtin_elementwise_fma(t3, t3, t6);
        f32 v9 = At<f32>((void*)v7, 0x6C);
        f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
        f32 t9 = v9 * v9;
        u32 m57;
        if (!(t9 <= t8)) {
            m57 = 0x0;
        } else {
            f32 v10 = At<f32>((void*)v7, 0x70);
            f32 t10 = v10 * v10;
            u32 m54;
            if (!(t8 <= t10)) {
                m54 = 0x0;
            } else {
                u64 r0 = Fn_71005730EC(self, a1, (u8*)self + 0x98);
                u32 m51;
                if ((((u32)r0 >> 0) & 1) == 0) {
                    m51 = 0x0;
                } else {
                    u64 v11 = self->mUnk08;
                    u32 v12 = (u32)At<u8>((void*)v11, 0x84);
                    u32 m47;
                    if (v12 != 0) {
                        u64 r1 = Fn_710030A5D4(self, a1, (u8*)self + 0x98);  // cold
                        u32 m23;  // cold
                        if ((((u32)r1 >> 0) & 1) != 0) {  // cold
                            u32 v13 = self->mUnkB0;  // cold
                            u64 m15;  // cold
                            u64 m11;  // cold
                            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v13, 0xD0368513u);  // cold
                            if (!ent0) {  // cold
                                m11 = 0x0;  // cold
                            } else {  // cold
                                u64 m7;  // cold
                                u64 m3;  // cold
                                u64 m0;  // cold
                                u64 v14 = (u64)ent0;  // cold
                                m0 = v14;  // cold
                                m3 = m0;  // cold
                                m7 = m3;  // cold
                                m11 = m7;  // cold
                            }
                            m15 = m11;  // cold
                            u32 v19 = (u32)At<u8>((void*)m15, 0x164);  // cold
                            u32 m19;  // cold
                            if (v19 != 0) {  // cold
                                u64 r3 = Fn_71002A2FEC((u8*)m15 + 0xB0, m15, (u8*)self + 0x98);  // cold
                                u32 t15 = (u32)((u32)r3 ^ 0x1u);  // cold
                                m19 = t15;  // cold
                            } else {  // cold
                                m19 = 0x1;  // cold
                            }
                            m23 = m19;  // cold
                        } else {  // cold
                            m23 = 0x0;  // cold
                        }
                        m47 = m23;  // cold
                    } else {
                        u32 v20 = self->mUnkB0;
                        u64 m39;
                        if ((u32)(v20 + 0x1u) == 0) {
                            m39 = 0x0;
                        } else {
                            u64 t16 = (u64)((u64)v20 & 0x1FFFFull);
                            u64 t17 = (u64)((Stride<16>*)(u64)a1 + t16);
                            u64 t18 = (u64)((u8*)t17) + 0x570160ull;
                            u64 v21 = At<u64>((void*)t18, 0x0);
                            u64 m35;
                            if (v21 == 0) {
                                m35 = 0x0;
                            } else {
                                u32 v22 = At<u32>((void*)v21, 0x18);
                                u64 m31;
                                if (v22 != v20) {
                                    m31 = 0x0;
                                } else {
                                    u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                                    u32 t19 = (u32)(v23 & 0x6u);
                                    u64 m27;
                                    if (t19 != 0x2u) {
                                        m27 = 0x0;
                                    } else {
                                        u64 v24 = At<u64>((void*)v21, 0x0);
                                        u64 v25 = At<u64>((void*)v24, 0x10);
                                        u64 r4 = ((u64 (*)(u64))v25)(v21);
                                        u64 m24;
                                        if ((u32)r4 != 0xD0368513u) {
                                            m24 = 0x0;
                                        } else {
                                            m24 = v21;
                                        }
                                        m27 = m24;
                                    }
                                    m31 = m27;
                                }
                                m35 = m31;
                            }
                            m39 = m35;
                        }
                        u32 v26 = (u32)At<u8>((void*)m39, 0x164);
                        u32 m43;
                        if (v26 != 0) {
                            u64 r5 = Fn_71002A2FEC((u8*)m39 + 0xB0, m39, (u8*)self + 0x98);  // cold
                            u32 t20 = (u32)((u32)r5 ^ 0x1u);  // cold
                            m43 = t20;  // cold
                        } else {
                            m43 = 0x1;
                        }
                        m47 = m43;
                    }
                    m51 = m47;
                }
                m54 = m51;
            }
            m57 = m54;
        }
        m60 = m57;
    } else {
        m60 = v0;
    }
    u32 t21 = (u32)(m60 & 0x1u);
    return t21;
}
